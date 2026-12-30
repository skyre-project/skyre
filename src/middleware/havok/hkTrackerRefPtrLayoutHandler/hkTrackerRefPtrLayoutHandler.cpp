// hkTrackerRefPtrLayoutHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkTrackerRefPtrLayoutHandler.h
#include "types/hkTrackerRefPtrLayoutHandler.h"
#include <stdint.h>
struct Opaque_140ac6160_a2;
struct Opaque_140ac6160_a3;
namespace {
// Struct_140ac6160_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac6160_a4 {
    unsigned long long sizeInBytes;           // 00  src: GUESS (medium)
    unsigned int alignment;                 // 08  src: GUESS (medium)
    unsigned short layoutFlags;               // 0C  src: GUESS (low)
    unsigned char _pad_E[0x2];
};
static_assert(sizeof(Struct_140ac6160_a4) == 0x10, "Struct_140ac6160_a4 layout");
}

// sub_140ac6160  name: hkTrackerRefPtrLayoutHandler::calcTypeInfo  // src: LE_MAP (?calcTypeInfo@hkTrackerRefPtrLayoutHandler@@UAE?AW4hkResult@@PBVhkTrackerTypeTreeNode@@PAVhkTrackerLayoutCalculator@@AAUhkTrackerLayoutTypeInfo@@@Z, matched by vtable slot 0x5 of hkTrackerRefPtrLayoutHandler)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ac6160: initializes fields at +0x0, +0x8, and +0xC of the 4th parameter and returns 0.
uint64_t hkTrackerRefPtrLayoutHandler::calcTypeInfo_140ac6160(void* a2__p, void* a3__p, void* a4__p) {
    SKD_FN(140ac6160);
    Opaque_140ac6160_a2* a2 = (Opaque_140ac6160_a2*)a2__p;
    Opaque_140ac6160_a3* a3 = (Opaque_140ac6160_a3*)a3__p;
    Struct_140ac6160_a4* typeInfo = (Struct_140ac6160_a4*)a4__p;
    typeInfo->sizeInBytes = 8;
    typeInfo->alignment = 8;
    typeInfo->layoutFlags = 1;
    return 0;
}
