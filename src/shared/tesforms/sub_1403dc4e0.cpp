// name: `anonymous namespace'::GetAllGoodLocationsFunctor::operator()  // src: FO4_PDB (??RGetAllGoodLocationsFunctor@?A0xe4c011d0@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 4.3)
// sub_1403dc4e0: iterate per-index entry list, filter nodes, call helpers, push matches into scrap-array bucket.
#include "types/NiRefObject.h"
#include "types/ConditionCheckParams.h"
#include "types/BGSLocation.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403dc4e0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dc4e0_unk08 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403dc4e0_unk08) == 0x78, "Struct_1403dc4e0_unk08 layout");
}

namespace {
// Struct_1403dc4e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dc4e0_unk00 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1403dc4e0_unk00) == 0x60, "Struct_1403dc4e0_unk00 layout");
}

namespace {
// Struct_1403dc4e0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dc4e0_bucket {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dc4e0_bucket) == 0x20, "Struct_1403dc4e0_bucket layout");
}

namespace {
// Struct_1403dc4e0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dc4e0_smartPtr {
    unsigned char _pad_0[0x54];
    unsigned int posX;                 // 54  src: GUESS (low)
    unsigned int posY;                 // 58  src: GUESS (low)
    unsigned int posZ;                 // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dc4e0_smartPtr) == 0x60, "Struct_1403dc4e0_smartPtr layout");
}

namespace {
// Struct_1403dc4e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dc4e0_ctx {
    Struct_1403dc4e0_unk00* alias;      // 00  src: GUESS (low)
    Struct_1403dc4e0_unk08* conditionRef;      // 08  src: GUESS (low)
    Struct_1403dc4e0_bucket* clearedLocations;     // 10  src: GUESS (medium)
    Struct_1403dc4e0_bucket* unclearedLocations;     // 18  src: GUESS (medium)
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_1403dc4e0_ctx) == 0x28, "Struct_1403dc4e0_ctx layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1421a05d0;

extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
extern "C" unsigned Calendar_GetHoursPassed(void* g);  // 140646040
extern "C" void ExtraDataList_SetLocation(char* self, BGSLocation* p);  // 14016a220
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" ConditionCheckParams* ConditionCheckParams_ctor_a6660(char* self, void* a, void* b, char* p);  // 1404a6660
extern "C" bool TESCondition_IsTrue_a6e70(void* self, void* p);  // 1404a6e70
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct RcHold {
    char* p;
    RcHold(char* q) : p(q) {}
    ~RcHold() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((((_InterlockedExchangeAdd(rc, -1) - 1)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" long long sub_1403dc4e0(char* bucketBase /* src: GUESS (low) */,
                                   unsigned char bucketIndex /* src: GUESS (medium) */,
                                   Struct_1403dc4e0_ctx* ctx /* src: GUESS (low) */) {
    long long slot = 3LL * bucketIndex;  // src: GUESS (low) index into 0x18-byte bucket records
    long long* cursor = 0;  // src: GUESS (medium) current entry pointer
    if (*(int*)(bucketBase + 0x18LL * bucketIndex + 0x20))
        cursor = *(long long**)(bucketBase + 0x18LL * bucketIndex + 0x10);
    long long endPtr;  // src: GUESS (medium) one-past-end of the entry list
    for (;;) {
        unsigned long long count = *(unsigned*)(bucketBase + 8 * slot + 0x20);  // src: GUESS (medium) entry count
        endPtr = (unsigned)count ? *(long long*)(bucketBase + 8 * slot + 0x10) + 8 * count : 0;
        if ((long long*)endPtr == cursor)
            break;
        BGSLocation* node = (BGSLocation*)(*cursor);  // src: GUESS (high) entry is a BGSLocation
        if ((node->formFlags & 0x20) == 0) {
            unsigned flags = *(unsigned*)((char*)ctx->alias + 0x1C);
            unsigned char flag16 = (flags >> 16) & 1;  // src: GUESS (low) bit 16 of flags
            if ((flags & 0x200) != 0 || !TESQuest_IsFormReserved(node->formID)) {
                unsigned seed = 0;  // src: GUESS (low) hash seed passed to sub_14029a9c0
                if (flag16 || (seed = Calendar_GetHoursPassed(Calendar_pInstance), !node->CheckLocationCleared(seed, 0))) {
                    ExtraDataList_SetLocation((char*)(ctx->conditionRef)->unk70, node);
                    unsigned handle = node->worldLocMarker;  // src: GUESS (high) ObjectRefHandle
                    Struct_1403dc4e0_smartPtr* smartPtr = 0;  // src: GUESS (medium) resolved smart pointer
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&smartPtr);
                    Struct_1403dc4e0_smartPtr* ref = smartPtr;  // src: GUESS (medium) resolved reference
                    unsigned* dst = (unsigned*)ctx->conditionRef;  // src: GUESS (medium) output block
                    if (ref) {
                        dst[0x15] = ref->posX;
                        dst[0x16] = ref->posY;
                        dst[0x17] = ref->posZ;
                    }
                    RcHold hold(((char*)ref));
                    char buf[112];  // src: GUESS (low) scratch buffer filled by sub_1404a6660
                    ConditionCheckParams_ctor_a6660(buf, dst, 0, (char*)ctx->unk20);
                    if (TESCondition_IsTrue_a6e70(ctx->alias->unk58, buf)) {
                        unsigned bucketSlot;  // src: GUESS (medium) index returned by the allocator
                        Struct_1403dc4e0_bucket* bucket;  // src: GUESS (medium) target scrap-array bucket
                        if (*(char*)&node->cleared) {
                            bucket = ctx->clearedLocations;
                            void* allocState[2];  // src: GUESS (low)
                            allocState[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                            allocState[1] = bucket;
                            bucketSlot = BSTArrayBase_AddUninitialized((unsigned*)&bucket->count, (IAllocatorFunctor*)allocState,  // src: GUESS (low)
                                                                       bucket->capacity, 8);
                            allocState[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        } else {
                            bucket = ctx->unclearedLocations;
                            void* allocState[2];  // src: GUESS (low)
                            allocState[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                            allocState[1] = bucket;
                            bucketSlot = BSTArrayBase_AddUninitialized((unsigned*)&bucket->count, (IAllocatorFunctor*)allocState,  // src: GUESS (low)
                                                                       bucket->capacity, 8);
                            allocState[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                        }
                        if (bucketSlot != 0xFFFFFFFF)
                            *(long long*)(bucket->entries + 8LL * bucketSlot) = (long long)node;
                    }
                }
            }
        }
        ++cursor;
    }
    return endPtr;  // src: GUESS (low)
}
