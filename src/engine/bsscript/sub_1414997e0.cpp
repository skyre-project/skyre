// name: CopyTableEntryChecked  // src: GUESS (confidence: low) (copies table[index] into *dst, sets errno=EINVAL and calls invalid-parameter handler on null, stores)
// Copies a2[a3] into *a1 (errno=EINVAL on null), stores a2[a3+1]+0x30 into a1[1] and returns it.
#include "types/ScriptBTreeEntry.h"
#include "skd_ints.h"
#include "array_element.h"
#include <windows.h>

namespace {
// Struct_1414997e0_table_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414997e0_table_h {
    unsigned char _pad_0[0x30];
    unsigned char elements[0x8];  // 30  src: GUESS (low)
};
}

namespace {
// Struct_1414997e0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414997e0_table_el {
    unsigned char unk00[0x8];  // 00
};
}

extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" __int64 sub_1414997e0(ScriptBTreeEntry* dst /* src: GUESS (medium) */, __int64 table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    s64 index64 = index;  // src: GUESS (medium)
    double* entry;  // src: GUESS (medium)
    __int64 value;  // src: GUESS (medium)
    BSFixedString_Release(dst);
    entry = (double*)&((Struct_1414997e0_table_el*)table)[index64];
    if (!dst)
        goto LABEL_5;
    if (!entry) {
        dst->key = 0;
    LABEL_5:
        // Null destination or entry: report EINVAL and invoke the invalid-parameter handler.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto LABEL_6;
    }
    *(double*)dst = *entry;
LABEL_6:
    value = *ARRAY_ELEMENT(__int64, ((Struct_1414997e0_table_h*)table)->elements, (unsigned int)(index64 + 1));
    dst->value = value;
    return value;  // src: GUESS (low)
}
