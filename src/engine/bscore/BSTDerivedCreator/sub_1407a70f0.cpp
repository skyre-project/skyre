// name: BSTDerivedCreator<MovementMessageMovementTypeChange,MovementMessage>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<MovementMessage>; the name our header has for it from CommonLib; LE: Create)
// Allocate and default-construct a 0x90-byte MovementMessageMovementTypeChange (vtable 0x1419310a0): refcount +8 = 0,
// +0x10 = 0, two blocks of {5 qwords = 0, dword 0, 3 floats FLT_MAX} at +0x18 and +0x58. Written by cellfix4 from the
// retail asm (was a trap stub returning null).
#include "types/MovementMessageMovementTypeChange.h"
#include "types/MemoryManager.h"
struct Opaque_1407a70f0_unusedArg;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" volatile int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* vtbl_1419310a0[];

namespace {
__forceinline void InitBlock(char* b) {  // 5 qwords, a dword, 3 x FLT_MAX
    for (int i = 0; i < 5; ++i)
        ((unsigned long long*)b)[i] = 0;
    *(unsigned*)(b + 0x28) = 0;
    *(unsigned*)(b + 0x2c) = 0x7f7fffff;
    *(unsigned*)(b + 0x30) = 0x7f7fffff;
    *(unsigned*)(b + 0x34) = 0x7f7fffff;
}
}

extern "C" MovementMessageMovementTypeChange* sub_1407a70f0(Opaque_1407a70f0_unusedArg* /*creator*/) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MovementMessageMovementTypeChange* p = (MovementMessageMovementTypeChange*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);
    if (!p)
        return p;
    p->_refCount = 0;
    *(void***)p = vtbl_1419310a0;
    p->oldTypeName.data = 0;
    InitBlock((char*)&p->oldTypeData);  // +0x18..+0x3f qwords, +0x40 dword, +0x44..+0x4c FLT_MAX
    p->newTypeName.data = 0;
    InitBlock((char*)&p->newTypeData);  // +0x58..+0x7f qwords, +0x80 dword, +0x84..+0x8c FLT_MAX
    return p;
}
