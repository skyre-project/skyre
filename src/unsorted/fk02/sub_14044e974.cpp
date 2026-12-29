// name: BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> >,&BSFixedString const kPackageDataRefTypeName,0>::~BGSPackageDataBasicTemplate`adjustor{8}'  // src: GUESS (confidence: medium) (slot 0 of BGSPackageDataBasicTemplate<IAITarget,BSPointerHandle<TESObj's vtable for its +0x8 subobject (RTTI); adjustor thunk: this-0x8 then jmp sub_14044f040 = IAIWorldLocationHandle::~IAIWorldLocationHandle)
// sub_14044e974: adjustor thunk (-8) to sub_14044f040
#include "types/BGSPackageDataBasicTemplate.h"
struct BGSPackageDataBasicTemplate;
struct Opaque_14044e974_a1;
extern "C" BGSPackageDataBasicTemplate* BGSPackageDataBasicTemplate_delete(void* self, char freeMemory);  // 14044f040

extern "C" BGSPackageDataBasicTemplate* sub_14044e974(Opaque_14044e974_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSPackageDataBasicTemplate_delete((char*)subobject - 8, deleteFlags);
}
