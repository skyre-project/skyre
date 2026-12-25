// name: hkTrackerLayoutCalculator::calcTypeSize  // src: FO4_PDB (hkTrackerLayoutCalculator::calcTypeSize, grow rv6 G1)
// The size of a type in bytes, 0 if it is not known. Sizes of classes are remembered; an array takes the size of its elements.
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkTrackerTypeTreeNode.h"
#include "havok_map.h"

enum TypeKind { kClassTemplate = 3,
                kNamed = 16,
                kClass = 18,
                kArray = 19 };  // hkTrackerTypeTreeNode::Type

struct SizeAndAlignment {
    long long size;                     // 00
    int alignment;                      // 08
    unsigned short flag;                // 0C
    unsigned short pad0E;               // 0E
};
static_assert(sizeof(SizeAndAlignment) == 0x10, "SizeAndAlignment layout");

extern "C" long long hkTrackerLayoutCalculator_calcBasicSize(int kind);  // 140ac39c0: calcBasicSize
extern "C" int hkTrackerLayoutCalculator_calcTypeInfo(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type, SizeAndAlignment* result);  // 140ac3330: 0: known
extern "C" long long hkTrackerLayoutCalculator_calcTypeSizeFromMember(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type);  // 140ac3d70: _calcTypeSizeFromMember

extern "C" long long sub_140ac2cb0(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type) {
    if (long long basicSize = hkTrackerLayoutCalculator_calcBasicSize(type->type)) return basicSize;
    if (long long knownSize = (long long)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->sizeMap, (unsigned long long)type, 0)) return knownSize;

    if (type->type == kArray) return type->dimension * sub_140ac2cb0(self, type->contains);
    if (type->type != kClassTemplate && type->type != kNamed && type->type != kClass) return 0;

    SizeAndAlignment result;
    if (hkTrackerLayoutCalculator_calcTypeInfo(self, type, &result) == 0) return result.size;
    const long long size = hkTrackerLayoutCalculator_calcTypeSizeFromMember(self, type);
    if (size) havok::Insert(&self->sizeMap, type, (unsigned long long)size);
    return size;
}
