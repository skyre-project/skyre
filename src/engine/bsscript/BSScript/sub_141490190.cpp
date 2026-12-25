// name: BSScript_CopyVariantFromArray  // src: GUESS (confidence: low) (copies an 8-byte slot from base[index] into *dst, sets errno EINVAL on null, copies a tail qword int)
// sub_141490190: copy *(a2+8*a3) to *a1 (zeroing on null), set errno=EINVAL on error, return/store a2[a3+1] tail slot into a1[1].
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_141490190_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141490190_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141490190_dst) == 0x10, "Struct_141490190_dst layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned long long sub_141490190(Struct_141490190_dst* dst /* src: GUESS (medium) */, unsigned long long base /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */) {
    u64* slot = (u64*)(base + 8ULL * index);  // src: GUESS (medium)
    unsigned long long tail;  // src: GUESS (medium)
    if (!dst)
        goto L5;
    if (!slot) {
        dst->unk00 = 0;
    L5:
        // errno = EINVAL, then invalid-parameter handler
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L6;
    }
    dst->unk00 = *slot;
L6:
    tail = *(unsigned long long*)(base + 8ULL * (unsigned int)(index + 1) + 0x30);
    dst->unk08 = tail;
    return tail;  // src: GUESS (low)
}
