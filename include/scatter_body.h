// scatter_body.h -- SCATTER_BODY: the BSTScatterTableBody of a BSTScatterTable (OUR file, GPL-3.0-or-later; TY1 12-09).
// The out-of-line insert / find / grow functions of a hash map instance receive the table from its +8 on (capacity,
// free, good, sentinel, allocator, entries: types/_nested.h BSTScatterTableBody), not the table itself; a caller
// passes `&map + 8`. This names that address instead of spelling the offset. A macro, not an inline function: MSVC
// keeps an out-of-line COMDAT copy of even a static __forceinline helper here, which would change the objects.
// Name src: GUESS (confidence: medium) (after _nested.h's BSTScatterTableBody, "BSTScatterTable from its +8 on").
#pragma once
#include "types/_nested.h"

#define SCATTER_BODY(table) ((clib::BSTScatterTableBody*)&(table)->pad08)
