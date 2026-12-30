// name: CombatBehaviorTreeNodeObjectBase::LoadGame_CombatBehaviorIdle  // src: GUESS (confidence: medium) (reads header and count from stream, grows slot array, allocates 0x198-byte objects, then loads each )
// Copies a 4-byte header, grows the slot array to the requested count, and allocates/initializes one 0x198-byte object per slot.
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_140870740_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870740_ctx {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138  src: GUESS (medium)
    unsigned char _pad_140[0x18];
    long long controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140870740_ctx) == 0x160, "Struct_140870740_ctx layout");
}

namespace {
// Struct_140870740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140870740_self {
    long long slotArray;                    // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x1];  // 18 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140870740_self) == 0x20, "Struct_140870740_self layout");
}

extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void** CombatBehaviorThread_ctor(void** self, long long owner, void* ctx);  // 140872ae0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void CombatBehaviorThread_SetCurrentNode(void* a, void* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" long long CombatBehaviorThread_Load(BGSLoadGameBuffer* a, long long b);  // 1408734d0

extern "C" long long sub_140870740(Struct_140870740_self* self /* src: GUESS (high) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    stream->LoadDataEndian(&self->unk18, 4);
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) TLS block
    Struct_140870740_ctx* ctx = (Struct_140870740_ctx*)threadBlock->currentThread;  // src: GUESS (low) passed as factory context
    long long ret = stream->ReadVarCount();  // src: GUESS (medium) read count
    unsigned count = ret;  // src: GUESS (medium) element count from stream
    // Grow the slot array only when the count actually changes capacity.
    if (!count || (count == self->count) || count <= self->capacity ||
        ((self->capacity)
             ? (BSTArrayHeapAllocator_Reallocate(self, count, self->count, 0, 0, 8))
             : (BSTArrayHeapAllocator_Allocate(self, count, self->capacity + 8)))) {
        self->count = count;
    }
    if (count) {
        long long offset = 0;  // src: GUESS (medium) byte offset into slot array
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            long long slotArray = self->slotArray;  // src: GUESS (medium) slot array base
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // Each slot holds a CombatBehaviorTreeNodeObjectBase constructed in place.
            CombatBehaviorTreeNodeObjectBase* obj = (CombatBehaviorTreeNodeObjectBase*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false);  // src: GUESS (medium) 0x198-byte object
            if (obj)
                obj = (CombatBehaviorTreeNodeObjectBase*)CombatBehaviorThread_ctor((void**)obj, ctx->controller, ctx);
            *(void**)(slotArray + offset) = obj;
            CombatBehaviorThread_SetCurrentNode(obj, ctx->currentNode);
            ret = CombatBehaviorThread_Load(stream, *(long long*)(slotArray + offset));  // src: GUESS (low)
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}
