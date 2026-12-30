// name: BNETManager::QueueRequest  // src: GUESS (confidence: low) (builds a 0x48-byte refcounted BNET request block from the input, then hands its ref pair to self+0x4)
// sub_1405f81a0: build BNET RequestResponse refcounted block, pass ref pair to sub_1405f7ea0, release local ref via RAII guard.
#include "types/MemoryManager.h"
#include "types/Struct_1405f81a0.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405f81a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f81a0_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f81a0_self) == 0x50, "Struct_1405f81a0_self layout");
}

namespace {
// Struct_1405f81a0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f81a0_block {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestId;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int flags;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    int unk30;                          // 30
    int unk34;                          // 34
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1405f81a0_block) == 0x48, "Struct_1405f81a0_block layout");
}

struct BSStr;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0

extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ffce0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct RefPair {
    void* p[2];
    RefPair() {
        p[0] = 0;
        p[1] = 0;
    }
    ~RefPair() {
        char* r = (char*)p[1];
        if (r && _InterlockedExchangeAdd((volatile long*)(r + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)r))(r);
            if (_InterlockedExchangeAdd((volatile long*)(r + 0xC), -1) == 1)
                ((NiRefObject*)r)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1405f81a0(Struct_1405f81a0_self* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, Struct_1405f81a0* request /* src: GUESS (low) */) {
    RefPair pairGuard;  // src: GUESS (low) RAII holder for the ref pair handed to sub_1405f7ea0
    const char* defaultName = str_Empty_19;  // src: GUESS (low) fallback string
    const char* name = request->unk08 ? (char*)request->unk08 : str_Empty_19;  // src: GUESS (low) request name or fallback
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f81a0_block* block = (Struct_1405f81a0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium) refcounted block
    if (block) {
        block->useCount = 1;
        block->weakCount = 1;
        block->vtbl = std_Ref_count_obj_BNETRequester_RequestResponse_vftable;
        block->requestId = *(int*)request;
        block->name = 0;
        block->unk20 = 0;
        BSString_Set_0d710(&block->name, name, 0);
        block->flags = flags;
        block->unk38 = 0;
        block->unk40 = 0;
    } else {
        block = 0;
    }
    block->unk30 = request->unk18;
    block->unk34 = request->unk1C;
    if (request->unk20)
        defaultName = (char*)request->unk20;
    BSString_Set_0d710(&block->unk38, defaultName, 0);
    if (block) {
        _InterlockedIncrement((volatile long*)&block->useCount);
        pairGuard.p[0] = &block->requestId;
        pairGuard.p[1] = block;
    }
    BNETRequester_QueueResponse(&self->responseQueue, pairGuard.p);
}
