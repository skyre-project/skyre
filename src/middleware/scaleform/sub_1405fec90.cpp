// name: FileStreamRequests_AddEntry  // src: GUESS (confidence: medium) (makes the entry with its callback and shared state for sub_1405fe750)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fec90_a3_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fec90_a3_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405fec90_a3_2) == 0x8, "Struct_1405fec90_a3_2 layout");
}

namespace {
// Struct_1405fec90_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fec90_t {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fec90_t) == 0xC, "Struct_1405fec90_t layout");
}

namespace {
// Struct_1405fec90_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fec90_a2 {
    void* receiver;                        // 00  src: GUESS (low)
    void* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fec90_a2) == 0x10, "Struct_1405fec90_a2 layout");
}

namespace {
// Struct_1405fec90_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fec90_a3 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fec90_a3) == 0x40, "Struct_1405fec90_a3 layout");
}
// sub_1405fec90: lazy-init singleton, alloc 0xB8 record, fill via sub_1405ff1b0, append to global array, release refs.
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_143211b10[];
extern "C" unsigned DAT_143211b08;
extern "C" void* DAT_143211b00;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* TargetObj_ctor_ff1b0(void* obj, long long a1, void* ref, void* out, void* a4);  // 1405ff1b0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_1405fec90(long long requestId /* src: GUESS (low) */, Struct_1405fec90_a2* object /* src: GUESS (low) */, Struct_1405fec90_a3* functorSource /* src: GUESS (low) */, void* targetArg /* src: GUESS (low) */) {
    void* functorRecord[5];
    long long refPair[2];
    alignas(8) unsigned char v19_ff[0x40];  // frame_fix: retail frame object v19 (v19,v20), class 25
    typedef char v19_ff_t[56];
    v19_ff_t& functionCopy = *reinterpret_cast<v19_ff_t*>(v19_ff + 0x0);
    typedef long long v20_ff_t;
    v20_ff_t& copy = *reinterpret_cast<v20_ff_t*>(v19_ff + 0x38);
    long long targetObj;
    void* memory;
    unsigned slotIndex;
    long long result;
    volatile long* unk08;
    void** unk38;
    void* unk00;

    functorRecord[2] = (void*)0xFFFFFFFFFFFFFFFEull;
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0xB8, 0, false);
    functorRecord[3] = memory;
    if (memory) {
        functorRecord[4] = functionCopy;
        copy = 0;
        unk38 = (void**)functorSource->callbackImpl;
        if (unk38)
            copy = (long long)(*(void* (**)(void*, void*))(*unk38))(unk38, functionCopy);
        refPair[0] = 0;
        refPair[1] = 0;
        Struct_1405fec90_t* t = (Struct_1405fec90_t*)object->controlBlock;
        if (t) {
            _InterlockedIncrement((volatile long*)&t->refCount);
            t = (Struct_1405fec90_t*)object->controlBlock;
        }
        refPair[0] = (long long)object->receiver;
        refPair[1] = (long long)t;
        targetObj = (long long)TargetObj_ctor_ff1b0(memory, requestId, refPair, functionCopy, targetArg);
    } else {
        targetObj = 0;
    }
    functorRecord[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functorRecord[1] = &g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
    slotIndex = BSTArrayBase_AddUninitialized((unsigned*)g_FileStreamRequests_DestroyAll_BSTArrayBase, (IAllocatorFunctor*)functorRecord, DAT_143211b08, 8);
    result = (long long)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
    ((long long*)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator)[slotIndex] = targetObj;
    unk08 = (volatile long*)object->controlBlock;
    if (unk08) {
        result = _InterlockedExchangeAdd(unk08 + 2, -1);
        if (result == 1) {
            result = (*(long long (**)(volatile long*))(*(char**)unk08))(unk08);
            if (_InterlockedExchangeAdd(unk08 + 3, -1) == 1)
                result = (*(long long (**)(volatile long*))(*(char**)unk08 + 8))(unk08);
        }
    }
    unk00 = ((Struct_1405fec90_a3_2*)functorSource)->unk00;
    unk00 = functorSource->callbackImpl;
    if (unk00) {
        result = (*(long long (**)(void*, bool))(*(char**)unk00 + 0x20))(unk00, unk00 != (void*)functorSource);
        functorSource->callbackImpl = 0;
    }
    return result;
}
