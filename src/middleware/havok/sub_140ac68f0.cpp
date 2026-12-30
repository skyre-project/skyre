// name: hkTrackerStringMapLayoutHandler::calcTypeInfo  // src: HAVOK_SDK (vtable slot 0x5 of hkTrackerStringMapLayoutHandler, declared by hkTrackerLayoutHandler: std::int32_t calcTypeInfo(hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator* calc, hkTrackerLayoutTypeInfo* typeInfo))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerStringMapLayoutHandler.h"
#include <string.h>

namespace {
// Struct_140ac68f0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac68f0_a4 {
    unsigned long long size;           // 00  src: GUESS (low)
    unsigned int alignment;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ac68f0_a4) == 0x10, "Struct_140ac68f0_a4 layout");
}
extern "C" char* hkSubString_equals_bb490(char* a, char* out, const char* s);  // 140abb490
extern "C" long long sub_140ac68f0(hkTrackerStringMapLayoutHandler* self, hkTrackerTypeTreeNode* type /* src: LE_MAP */, hkTrackerLayoutCalculator* calc /* src: LE_MAP */, Struct_140ac68f0_a4* typeInfo) {
    char isEqual;
    typeInfo->size = 8;
    typeInfo->alignment = 8;
    ((char*)typeInfo)[0xc] = 1;
    ((char*)typeInfo)[0xd] = *hkSubString_equals_bb490((char*)&type->name, &isEqual, "hkStorageStringMap");
    return 0;
}
