// name: InitActorGlobalRecord  // src: GUESS (confidence: low) (allocates 0x50-byte record, inits two BSTArray members, publishes to global DAT_143250828)
// Allocates a 0x50-byte record under a TLS tag (0x59), initialises two BSTArray members, publishes it to a global.
#include "types/Struct_1407c5060.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1407c5060_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c5060_record {
    unsigned char _pad_0[0x10];
    unsigned char size[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk18;                        // 18
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c5060_record) == 0x50, "Struct_1407c5060_record layout");
}

extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143250828;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) TLS slot pointer
    int old;  // src: GUESS (medium) previous tag value
    TagScope() {
        unsigned idx = g_tls_index;  // src: GUESS (medium) TLS index
        char* tls = *(char**)(__readgsqword(0x58) + idx * 8);  // src: GUESS (medium) thread-local block
        slot = (int*)(tls + 0x768);
        old = *slot;
        *slot = 0x59;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_1407c5060() {
    TagScope tag;  // src: GUESS (medium) scoped TLS tag guard
    if (MemoryManager_Instance_uiinitFence != 2)
        try {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        } catch (...) { throw; }
    Struct_1407c5060* rawMem = (Struct_1407c5060*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) allocation result
    Struct_1407c5060_record* record = (Struct_1407c5060_record*)rawMem;  // src: GUESS (medium) 0x50-byte record
    long long ret;  // src: GUESS (medium) returned to caller
    if (record) {
        try {
            BSTArrayHeapAllocator_ctor(record);
        } catch (...) { throw; }
        try {
            BSTArrayBase_ctor(&record->size);
        } catch (...) { throw; }
        void* arrA[2];  // src: GUESS (low) BSTArray init args
        arrA[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arrA[1] = record;
        try {
            BSTArrayBase_InitialReserve(&record->size, arrA, 0, 8);
        } catch (...) { throw; }
        arrA[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        record->unk18 = 0;
        try {
            BSTArrayHeapAllocator_ctor(&record->unk20);
        } catch (...) { throw; }
        try {
            BSTArrayBase_ctor(&record->unk30);
        } catch (...) { throw; }
        try {
            BSTArrayHeapAllocator_ctor(&record->unk38);
        } catch (...) { throw; }
        try {
            BSTArrayBase_ctor(&record->unk48);
        } catch (...) { throw; }
        void* arrB[2];  // src: GUESS (low) second BSTArray init args
        arrB[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        arrB[1] = &record->unk38;
        ret = BSTArrayBase_InitialReserve(&record->unk48, arrB, 0x80, 8);  // src: GUESS (low)
    } else {
        record = 0;
        ret = (long long)rawMem;
    }
    pDetectionManager = record;
    return ret;  // src: GUESS (low)
}
