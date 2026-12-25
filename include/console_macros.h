// console_macros.h -- the two sorted lists that the console reads from its ini file: macros (a name for a command) and, in the
// section [Hotkeys], keys for commands. Both lists hold records of the same size that begin with the name.
// src: GUESS (confidence: medium) (sub_14090e890 reads them)
// (our file, GPL-3.0-or-later)
#pragma once
#include <string.h>
#include "bs_string_raw.h"
#include "bst_array_sort_large.h"

namespace console {

struct NamedRecord {
    BSStringRaw name;         // 00
    unsigned char unk10[32];  // 10  only moved here
};
static_assert(sizeof(NamedRecord) == 0x30, "NamedRecord layout");

__forceinline int CompareNames(const NamedRecord& a, const NamedRecord& b) {
    return _stricmp(BSStringRaw::OrEmpty(a.name.data), BSStringRaw::OrEmpty(b.name.data));
}

}  // namespace console
