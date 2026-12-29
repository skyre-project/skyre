// name: BGSPackageDataPointerTemplate<IAITarget,PackageTarget,&BSFixedString const kPackageDataRef2TypeName>::~BGSPackageDataPointerTemplate`adjustor{8}'  // src: GUESS (confidence: low) (slot 0 of BGSPackageDataPointerTemplate<IAITarget,PackageTarget,&BSFix's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_1404539a0 = B::~B)
// Adjustor thunk (-8) to sub_1404539a0 (scalar deleting destructor).
#include "types/BGSPackageDataPointerTemplate.h"
#include "types/IPackageData.h"
struct BGSPackageDataPointerTemplate;
extern "C" BGSPackageDataPointerTemplate* BGSPackageDataPointerTemplate_delete_539a0(void* self, char flags);  // 1404539a0

extern "C" BGSPackageDataPointerTemplate* sub_1404537b4(IPackageData* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSPackageDataPointerTemplate_delete_539a0((char*)subobject - 8, deleteFlags);
}
