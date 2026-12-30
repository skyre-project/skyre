// name: BNETRequester::QueueRequestResponse  // src: GUESS (confidence: medium) (builds a refcounted 0x48-byte request block with a name string and enqueues it via sub_1405f7ea0)
// sub_1405f6f50 -- BNETRequester: build a RequestResponse (_Ref_count_obj) and
//   enqueue it. Makes a BSFixedString from p3, lazy-inits the pooled allocator
//   (DAT_14369a810 / guard DAT_14369ac98), allocates a 0x48 control block, fills
//   it (vtable, refcounts=1, code=p2, name string, p4), takes a shared reference
//   (lock inc), enqueues via sub_1405f7ea0, releases (lock xadd -1 -> destroy+free
//   via vtbl[0]/[1]). String temps destroyed on scope exit => -2 EH frame.
#include "types/Struct_1405f3c30.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1405f6f50_block_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405f6f50_block_2 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestCode;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    int nameLength;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int req;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x14];
    int unk40;  // 40
};
static_assert(sizeof(Struct_1405f6f50_block_2) == 0x44, "Struct_1405f6f50_block_2 layout");
}

namespace {
// Struct_1405f6f50_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f6f50_block {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    int requestCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long name;                    // 18  src: GUESS (low)
    int nameLength;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    int requestParam;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0xC];
    long long unk38;                    // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1405f6f50_block) == 0x48, "Struct_1405f6f50_block layout");
}
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);  // 14010d710
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BNETRequester_QueueResponse(void*, void*);  // 1405f7ea0
extern "C" unsigned char DAT_141b58020[];
extern "C" long long DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1418ffce0[];

namespace {
typedef void (*Vf)(void*);
struct Str {
    void* p;
    unsigned a;
    unsigned b;
    __forceinline ~Str() { FreeBlockAndNull(this); }
};
}

extern "C" void sub_1405f6f50(Struct_1405f3c30* queue /* src: GUESS (low) */, unsigned requestCode /* src: GUESS (medium) */, unsigned char* srcName /* src: GUESS (medium) */, unsigned reqParam /* src: GUESS (low) */) {
    Struct_1405f6f50_block* requestObj = 0;  // src: GUESS (medium)

    Str name;
    name.p = 0;
    name.a = 0;
    unsigned char* nameSrc = (srcName != 0) ? srcName : str_Empty_19;  // src: GUESS (medium)
    BSString_Set_0d710(&name, (const char*)nameSrc, 0);

    Str empty;
    empty.p = 0;
    empty.a = 0;
    unsigned char* nameStr = (name.p != 0) ? (unsigned char*)name.p : str_Empty_19;  // src: GUESS (medium)

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)&MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: pooled 0x48-byte allocation for the request block
    Struct_1405f6f50_block_2* block = (Struct_1405f6f50_block_2*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium)
    if (block != 0) {
        block->refCount = 1;
        block->weakCount = 1;
        ((long long*)block)[0] = (long long)vtbl_1418ffce0;
        block->requestCode = requestCode;
        ((long long*)block)[3] = 0;
        block->nameLength = 0;
        BSString_Set_0d710((long long*)block + 3, (const char*)nameStr, 0);
        block->req = reqParam;
        ((long long*)block)[7] = 0;
        block->unk40 = 0;
        requestObj = (Struct_1405f6f50_block*)block;
    }

    long long* refs[4];  // src: GUESS (medium)
    refs[0] = (long long*)&requestObj->requestCode;
    if (requestObj != 0)
        _InterlockedIncrement((long*)&requestObj->refCount);
    refs[1] = (long long*)requestObj;
    refs[2] = refs[0];
    refs[3] = (long long*)requestObj;
    BNETRequester_QueueResponse(&queue->responseQueue, refs);

    if (requestObj != 0) {
        int oldStrong = _InterlockedExchangeAdd((long*)&requestObj->refCount, -1);  // src: GUESS (medium)
        if (oldStrong == 1) {
            ((Vf)((void**)requestObj->unk00)[0])(requestObj);
            int oldWeak = _InterlockedExchangeAdd((long*)&requestObj->weakCount, -1);  // src: GUESS (medium)
            if (oldWeak == 1)
                ((Vf)((void**)requestObj->unk00)[1])(requestObj);
        }
    }
}
