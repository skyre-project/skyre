// name: CopyTableEntry24  // src: GUESS (confidence: low) (copies 16-byte table[index] to dst, then a trailing qword to dst[2]; null-dst path sets errno and ca)
#include "types/Struct_14061b270.h"
#include <intrin.h>

namespace {
// Struct_14061b270_table_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14061b270_table_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14061b270_table_el) == 0x10, "Struct_14061b270_table_el layout");
}

// Opaque_14061b270_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061b270_entry;

namespace {
// Struct_14061b270_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061b270_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long childNode;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14061b270_dst) == 0x18, "Struct_14061b270_dst layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
// Struct_14061b270_table_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14061b270_table_a {
    unsigned char _pad_0[0x40];
    unsigned long long children[1];  // 40  src: GUESS (medium)
};
}

extern "C" unsigned long long sub_14061b270(Struct_14061b270_dst* dst /* src: GUESS (medium) */, Struct_14061b270* table /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    Opaque_14061b270_entry* entry = (Opaque_14061b270_entry*)((Struct_14061b270_table_el*)table)[index].unk00;  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (low)
    if (!dst)
        goto L5;
    if (!entry) {
        dst->unk00 = 0;
        dst->unk08 = 0;
        goto L5;
    }
    _mm_storeu_ps((float*)dst, _mm_loadu_ps((float*)entry));
    goto L6;
L5:
    // invalid destination: set errno = EINVAL and raise the invalid-parameter handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L6:
    result = ((Struct_14061b270_table_a*)table)->children[(unsigned int)(index + 1)];
    dst->childNode = result;
    return result;
}
