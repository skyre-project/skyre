// name: BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle,PackageLocation,&BSFixedString const kPackageDataLocationTypeName>::~BGSPackageDataPointerTemplate`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHan's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_14044f5b0 = B::~B)
// sub_14044ea9c: adjustor{8} thunk to scalar deleting destructor sub_14044f5b0
#include "types/BGSPackageDataPointerTemplate.h"
#include "types/IPackageData.h"
struct BGSPackageDataPointerTemplate;

extern "C" BGSPackageDataPointerTemplate* BGSPackageDataPointerTemplate_delete_4f5b0(void* self, char a2);  // 14044f5b0

extern "C" BGSPackageDataPointerTemplate* sub_14044ea9c(IPackageData* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSPackageDataPointerTemplate_delete_4f5b0((char*)subobject - 8, deleteFlags);
}
