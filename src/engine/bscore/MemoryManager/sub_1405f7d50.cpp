// name: PostRequestResponse  // src: GUESS (confidence: low) (allocates 0x48-byte refcounted block, fills request id, text and response code, then passes a ref pa)
// Builds a refcounted BNET RequestResponse block, hands a ref pair to sub_1405f7ea0, then releases the block.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405f7d50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f7d50_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f7d50_unk00) == 0x10, "Struct_1405f7d50_unk00 layout");
}

namespace {
// Struct_1405f7d50_request: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7d50_request {
    int requestCode;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* name;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f7d50_request) == 0x10, "Struct_1405f7d50_request layout");
}

namespace {
// Struct_1405f7d50_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f7d50_block {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long name;                    // 18  src: GUESS (low)
    int nameLength;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int respCode;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    long long unk38;                    // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1405f7d50_block) == 0x48, "Struct_1405f7d50_block layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BNETRequester_QueueResponse(void* self, void* pair);  // 1405f7ea0
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418ffce0[];

namespace {
struct RefPair {
    void* a;
    void* b;
};
}

extern "C" long long sub_1405f7d50(void* owner /* src: GUESS (low) */, Struct_1405f7d50_request* request /* src: GUESS (medium) */, int respCode /* src: GUESS (low) */) {
    const char* srcStr = (char*)request->name;  // src: GUESS (medium)
    const char* text = srcStr ? srcStr : str_Empty_19;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405f7d50_block* block = (Struct_1405f7d50_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    if (block) {
        block->refCount = 1;
        block->weakCount = 1;
        block->vtbl = std_Ref_count_obj_BNETRequester_RequestResponse_vftable;
        block->requestCode = request->requestCode;
        block->name = 0;
        block->nameLength = 0;
        BSString_Set_0d710(&block->name, text, 0);
        block->respCode = respCode;
        block->unk38 = 0;
        block->unk40 = 0;
    } else {
        block = 0;
    }
    RefPair pair;  // src: GUESS (medium)
    pair.a = 0;
    pair.b = 0;
    if (block)
        _InterlockedIncrement((volatile long*)&block->refCount);
    pair.a = &block->requestCode;
    pair.b = block;
    BNETRequester_QueueResponse(owner, &pair);
    long long ret;  // src: GUESS (medium)
    if (block) {
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&block->refCount, -1);
        if ((int)ret == 1) {
            ret = (*(long long (**)(void*))(block->vtbl))(block);
            if (_InterlockedExchangeAdd((volatile long*)&block->weakCount, -1) == 1)
                return (*(long long (**)(void*))((Struct_1405f7d50_unk00*)block->vtbl)->unk08)(block);
        }
    }
    return ret;  // src: GUESS (low)
}
