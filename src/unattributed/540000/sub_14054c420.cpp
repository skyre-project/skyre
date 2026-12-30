// name: BSTArray<CachedRaycastData,BSTArrayHeapAllocator>::DestructItems  // src: FO4_PDB (?DestructItems@?$BSTArray@VCachedRaycastData@@VBSTArrayHeapAllocator@@@@AEAAXII@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14054c420_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14054c420_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_14054c420_unk00_el) == 0x38, "Struct_14054c420_unk00_el layout");
}

namespace {
// Struct_14054c420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054c420_self {
    Struct_14054c420_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14054c420_self) == 0x8, "Struct_14054c420_self layout");
}

// Walks `count` 0x38-byte entries starting at `first`, calling vtable slot 0 on each.
extern "C" long long sub_14054c420(Struct_14054c420_self* self /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long callResult;  // src: GUESS (medium)
    if (count) {
        char* element = (char*)(self->entries)[(unsigned long long)first].unk00;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            callResult = (*(long long (**)(void*, int))(*(char**)element + 0))(element, 0);
            element += 0x38;
            --remaining;
        } while (remaining);
    }
    return callResult;  // src: GUESS (low)
}
