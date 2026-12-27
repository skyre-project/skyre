// ExtraSavedHavokData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSavedHavokData.h
#include "types/MemoryManager.h"
#include "types/ExtraSavedHavokData.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
struct Opaque_140185080_savedBuffer;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea118[];
extern "C" char DAT_1417e5f20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_14017da70  name: ExtraSavedHavokData::~ExtraSavedHavokData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraSavedHavokData())
void* ExtraSavedHavokData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017da70);
    ExtraSavedHavokData* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140185080  name: ExtraSavedHavokData::~ExtraSavedHavokData  // src: FO4_PDB (??1ExtraSavedHavokData@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 19.0, gap 12.1)
void** ExtraSavedHavokData::Destruct() {
    SKD_FN(140185080);
    ExtraSavedHavokData* self /* src: GUESS (high) */ = this;
    ((void**)self)[0] = ExtraSavedHavokData_vftable;
    Opaque_140185080_savedBuffer* savedBuffer = (Opaque_140185080_savedBuffer*)(self->havokBuffer.buffer.buffer);  // src: GUESS (high) (freed below, see comment)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(savedBuffer, false);  // MemoryManager::Deallocate
    self->havokBuffer.buffer.buffer = 0;
    ((void**)self)[0] = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}
