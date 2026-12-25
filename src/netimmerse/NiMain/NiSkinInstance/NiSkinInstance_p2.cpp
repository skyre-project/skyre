// NiSkinInstance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinInstance.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiSkinInstance.cpp.
#include "types/NiObject.h"
#include "types/NiSkinInstance.h"
#include "global_names.h"  // global names
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a495e0[];
extern "C" __declspec(dllimport) void InitializeCriticalSection(void* cs);

// sub_140f0a690  name: NiSkinInstance::Create  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f0a690: NiSkinInstance constructor (base ctor, vtable, field zeroing, InitializeCriticalSection at +0x60)
NiSkinInstance* NiSkinInstance::Create() {
    SKD_FN(140f0a690);
    NiObject_ctor(this);
    (*(void**)this) = NiSkinInstance_vftable;
    this->skinData = nullptr;  // skinData, skinPartition
    this->skinPartition = nullptr;
    this->rootParent = nullptr;  // rootParent, bones
    this->bones = nullptr;
    this->boneWorldTransforms = nullptr;
    this->frameID = -1;  // frameID starts invalid
    *(unsigned long long*)&this->numMatrices = 0;  // numMatrices, numRegisters
    this->allocatedSize = 0;  // allocatedSize
    this->boneMatrices = nullptr;
    this->prevBoneMatrices = nullptr;
    this->skinToWorldWorldToSkinMatrix = nullptr;
    InitializeCriticalSection(&this->lock);  // lock at +0x60
    return this;
}
