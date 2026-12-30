// name: LegalDocumentListRequestResponse::Create  // src: GUESS (confidence: medium) (allocates 0x60 refcounted object with vtable, fills ID/name/value, copies 64-byte list items, return)
// Allocates and fills a Ref_count_obj<LegalDocumentListRequestResponse>; returns {obj+0x10, ctrl} pair.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1405fb6a0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fb6a0_payload {
    unsigned char _pad_0[0x38];
    unsigned char documents[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fb6a0_payload) == 0x40, "Struct_1405fb6a0_payload layout");
}

namespace {
// Struct_1405fb6a0_innerVec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fb6a0_innerVec {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fb6a0_innerVec) == 0x18, "Struct_1405fb6a0_innerVec layout");
}

namespace {
// Struct_1405fb6a0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fb6a0_list {
    unsigned long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405fb6a0_list) == 0x18, "Struct_1405fb6a0_list layout");
}

namespace {
// Struct_1405fb6a0_outPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fb6a0_outPair {
    void* response;                        // 00  src: GUESS (medium)
    void* refCountObj;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fb6a0_outPair) == 0x10, "Struct_1405fb6a0_outPair layout");
}

namespace {
// Struct_1405fb6a0_refCountObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fb6a0_refCountObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    unsigned int requestId;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* name;                        // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    int requestKind;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0xC];
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1405fb6a0_refCountObj) == 0x48, "Struct_1405fb6a0_refCountObj layout");
}

struct BSStr;
struct IAllocatorFunctor;

namespace {
struct EhGuard {
    void* held;
    EhGuard() : held(0) {}
    ~EhGuard() {}
};
}

extern "C" char DAT_1418ffe20[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void* BSPlatform_BSLegalDocument_ctor(void* self, const void* other);  // 14125c3c0

extern "C" void* sub_1405fb6a0(Struct_1405fb6a0_outPair* outPair /* src: GUESS (medium) */,
                               unsigned* srcId /* src: GUESS (low) */,
                               const char** srcName /* src: GUESS (low) */,
                               int* srcVal /* src: GUESS (low) */,
                               Struct_1405fb6a0_list* list /* src: GUESS (medium) */) {
    EhGuard guard;  // src: GUESS (medium) (EH cleanup object, holds the allocation until return)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405fb6a0_refCountObj* refCountObj = (Struct_1405fb6a0_refCountObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
    guard.held = refCountObj;
    if (refCountObj) {
        refCountObj->useCount = 1;
        refCountObj->weakCount = 1;
        refCountObj->vtbl = std_Ref_count_obj_BNETRequester_LegalDocumentListRequestResponse_vftable;
        Struct_1405fb6a0_payload* payload = (Struct_1405fb6a0_payload*)&refCountObj->requestId;  // src: GUESS (medium)
        int val = *srcVal;  // src: GUESS (low)
        const char* name = *srcName;  // src: GUESS (low)
        refCountObj->requestId = *srcId;
        refCountObj->name = 0;
        refCountObj->unk20 = 0;
        BSString_Set_0d710(&refCountObj->name, name, 0);
        refCountObj->requestKind = val;
        refCountObj->unk38 = 0;
        refCountObj->unk40 = 0;
        Struct_1405fb6a0_innerVec* innerVec = (Struct_1405fb6a0_innerVec*)&payload->documents;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(innerVec);
        BSTArrayBase_ctor(&innerVec->count);
        void* functorA[2];  // src: GUESS (low)
        functorA[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functorA[1] = innerVec;
        BSTArrayBase_InitialReserve(&innerVec->count, functorA, list->count, 0x40);
        functorA[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        unsigned count = list->count;  // src: GUESS (medium)
        if (count) {
            char* cur = (char*)list->entries;  // src: GUESS (medium)
            char* end = (char*)list->entries + ((unsigned long long)count << 6);  // src: GUESS (medium)
            if ((char*)list->entries != end) {
                do {
                    void* functorB[2];  // src: GUESS (low)
                    functorB[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    functorB[1] = innerVec;
                    unsigned idx = BSTArrayBase_AddUninitialized(&innerVec->count, functorB, innerVec->capacity, 0x40);  // src: GUESS (low)
                    functorB[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (idx != 0xFFFFFFFF)
                        BSPlatform_BSLegalDocument_ctor(*(char**)innerVec + ((unsigned long long)idx << 6), cur);
                    cur += 0x40;
                } while (cur != end);
            }
        }
        outPair->response = &refCountObj->requestId;
        outPair->refCountObj = refCountObj;
        return outPair;  // src: GUESS (low)
    }
    refCountObj = 0;
    outPair->response = &refCountObj->requestId;
    outPair->refCountObj = refCountObj;
    return outPair;  // src: GUESS (low)
}
