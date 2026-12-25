// bhkBlendCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkBlendCollisionObject.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkBlendCollisionObject.cpp.
#include "types/NiCloningProcess.h"
#include "types/bhkWorldM.h"
#include "types/bhkBlendCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" long long bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(void*, void*, void*);  // 14105cd50
extern "C" void bhkBlendCollisionObject_ForceUpdateWorldData(bhkNiCollisionObject* self);  // 14108d570
extern "C" void sub_14108d610(bhkBlendCollisionObject* self);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" char vtbl_141a85198[];
extern "C" int DAT_1433379e8;

// sub_14108ca00  name: bhkBlendCollisionObject::CopyFrom  // src: GUESS (confidence: medium) (copies flags/unk28/unk2C/unk38 from source to dest after base call)
bhkWorldM* bhkBlendCollisionObject::CopyFrom(bhkBlendCollisionObject* dst /* src: GUESS (medium) */, NiCloningProcess* context /* src: GUESS (low) */) {
    SKD_FN(14108ca00);
    bhkNiCollisionObject_CloneBodyReference_Thunk_5cd50(this, dst, context);
    // Copy the float fields bitwise (as 32-bit integers) that the base copy does not handle.
    dst->velGain = this->velGain;
    dst->heirGain = this->heirGain;
    bhkWorldM* result = this->storedWorld;  // this: GUESS (high)
    dst->storedWorld = result;
    return result;
}

// sub_14108d720  name: bhkBlendCollisionObject::AddRef  // src: GUESS (confidence: medium) (increments counter at +0x40 and runs setup calls only on first reference)
void bhkBlendCollisionObject::AddRef() {
    SKD_FN(14108d720);
    int prev = this->forceAddCount;  // src: GUESS (medium)
    this->forceAddCount = prev + 1;
    if (!prev) {
        // First reference: run both setup calls.
        bhkBlendCollisionObject_ForceUpdateWorldData(this);
        sub_14108d610(this);
    }
}

// sub_14108d860  name: bhkBlendCollisionObject::Create  // src: GUESS (confidence: high) (allocating create, alloc tag 0x45, sets vtable and fields)
// static
bhkBlendCollisionObject* bhkBlendCollisionObject::Create_14108d860() {
    SKD_FN(14108d860);
    TagScope tag(0x45);  // src: GUESS (medium) -- scoped allocation tag for this create
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkBlendCollisionObject* obj = (bhkBlendCollisionObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_14106add0();
        (*(const bhkBlendCollisionObject_vtbl**)(obj)) = (const bhkBlendCollisionObject_vtbl*)vtbl_141a85198;
        ++g_bhkBlendCollisionObject_count;
        *(unsigned int*)&obj->heirGain = 0;
        obj->velGain = 1.0f;
        obj->prevType = 8;
        obj->storedWorld = 0;
        obj->forceAddCount = 0;
        *(unsigned short*)&obj->flags &= 0xfeff;
        return obj;
    }
    return nullptr;
}
