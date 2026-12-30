// hkTrackerCachedHashMapLayoutHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerCachedHashMapLayoutHandler.h
#include "types/hkTrackerCachedHashMapLayoutHandler.h"
#include <stdint.h>
struct Opaque_140ac6640_a2;
struct Opaque_140ac6640_a3;
namespace {
// Struct_140ac6640_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6640_a4 {
    unsigned long long sizeInBytes;           // 00  src: GUESS (medium)
    unsigned int alignment;                 // 08  src: GUESS (medium)
    unsigned short layoutFlags;               // 0C  src: GUESS (low)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140ac6640_a4) == 0x10, "Struct_140ac6640_a4 layout");
}

// sub_140ac6640  name: hkTrackerCachedHashMapLayoutHandler::calcTypeInfo  // src: LE_MAP (?calcTypeInfo@hkTrackerCachedHashMapLayoutHandler@@UAE?AW4hkResult@@PBVhkTrackerTypeTreeNode@@PAVhkTrackerLayoutCalculator@@AAUhkTrackerLayoutTypeInfo@@@Z, matched by vtable slot 0x5 of hkTrackerCachedHashMapLayoutHandler)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ac6640: initializes layout/alignment fields in the out-parameter at r9 and returns 0.
uint64_t hkTrackerCachedHashMapLayoutHandler::calcTypeInfo_140ac6640(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(140ac6640);
    Opaque_140ac6640_a2* a2 = (Opaque_140ac6640_a2*)a2__p;
    Opaque_140ac6640_a3* a3 = (Opaque_140ac6640_a3*)a3__p;
    Struct_140ac6640_a4* typeInfo = (Struct_140ac6640_a4*)a4__p;
    typeInfo->sizeInBytes = 0x18;
    typeInfo->alignment = 0x8;
    typeInfo->layoutFlags = 0x101;
    return 0;
}
