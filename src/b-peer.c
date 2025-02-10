/* b-peer.c --- finding the ‘execv’able name of a peer program

   Copyright 2024-2025 Free Software Foundation, Inc.
   Copyright 2010-2022 Thien-Thi Nguyen

   This file is part of GNU RCS.

   GNU RCS is free software: you can redistribute it and/or modify it
   under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   GNU RCS is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty
   of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
   See the GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/

#include "base.h"
#include "b-peer.h"
#include <stdlib.h>
#include <string.h>
#include "b-complain.h"
#include "b-divvy.h"

struct symdef peer_super = { .meaningful = "rcs", .underlying = NULL };

const char *
one_beyond_last_dir_sep (const char *name)
{
  const char *end = strrchr (name, SLASH);

  return end
    ? 1 + end
    : NULL;
}

#ifndef EXEEXT
# define EXEEXT
#endif

char const *
find_peer_prog (struct symdef *prog)
{
  if (! prog->underlying)
    {
      size_t len;
      accf (PLEXUS, "%s" EXEEXT, prog->meaningful);
      prog->underlying = finish_string (PLEXUS, &len);
    }

  return prog->underlying;
}

/* b-peer.c ends here */
