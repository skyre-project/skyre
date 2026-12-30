// name: CollectNearbyRefs  // src: GUESS (confidence: medium) (scans handle array, filters by base form id and squared distance, appends refcounted refs to output )
// sub_1406b79c0 (verified against retail asm): scan handle array, filter by type/distance, append refs into scrap array (refcounted).
#include "types/NiRefObject.h"
#include "types/Character.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406b79c0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406b79c0_ref {
    unsigned char _pad_0[0x20];
    char* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406b79c0_ref) == 0x30, "Struct_1406b79c0_ref layout");
}

namespace {
// Struct_1406b79c0_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b79c0_query {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x18];          // 08
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    unsigned char unk28[0x8];           // 28
    void* outArr;                        // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned unk40;  // 40
};
static_assert(sizeof(Struct_1406b79c0_query) == 0x48, "Struct_1406b79c0_query layout");
}
namespace {
struct IAllocatorFunctor {
    void* vt;
    void* p;
};
}

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_d03f0(void* h, void* out);  // 1405d03f0: ResolveHandleRef
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* a, const void* b);  // 1402a0ef0

extern "C" long long sub_1406b79c0(clib::BSTArray<void>* handleArray /* src: GUESS (medium) */, Struct_1406b79c0_query* query /* src: GUESS (medium) */) {
    unsigned count = handleArray->size;  // src: GUESS (medium)
    if (count) {
        unsigned* begin = (unsigned*)handleArray->data;  // src: GUESS (medium)
        unsigned* end = begin + count;  // src: GUESS (medium)
        if (begin != end) {
            do {
                Character* rawRef = 0;  // src: GUESS (medium) [retyped rawRef -> Character: GUESS (confidence: medium), read off the code]
                BSPointerHandleManagerInterface_GetSmartPointer_d03f0(begin, &rawRef);
                Struct_1406b79c0_ref* ref = (Struct_1406b79c0_ref*)rawRef;  // src: GUESS (medium)
                // filter on base form id (0 = any), then on squared distance to query origin
                if (rawRef && (query->unk00 == 0 || *(unsigned*)&rawRef->editorLocCoord.x == query->unk00)) {
                    unsigned pos[6];  // src: GUESS (low)
                    rawRef->GetWorldLocation(pos);
                    float distSq = BGSWorldLocation_GetDistanceSquared(pos, &query->unk08);  // src: GUESS (medium)
                    if (distSq < query->unk20 * query->unk20) {
                        IAllocatorFunctor alloc;  // src: GUESS (medium)
                        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        alloc.p = &query->unk28;
                        unsigned idx = BSTArrayBase_AddUninitialized(&query->unk40, &alloc, query->unk38, 8);  // src: GUESS (medium)
                        alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                        if (idx != 0xFFFFFFFF) {
                            char** outArr = (char**)query->outArr;  // src: GUESS (medium)
                            outArr[idx] = (char*)ref;
                            // take a reference on the appended ref (refcount at +0x28)
                            _InterlockedIncrement((volatile long*)&ref->unk28);
                            ref = (Struct_1406b79c0_ref*)rawRef;
                            outArr[idx] = (char*)rawRef;
                        }
                    }
                }
                if (ref) {
                    // drop the temporary reference; destroy when the count reaches zero
                    long prevRefCount = _InterlockedExchangeAdd((volatile long*)&ref->unk28, -1);  // src: GUESS (medium)
                    if (((prevRefCount - 1) & 0x3FF) == 0)
                        ((NiRefObject*)&ref->unk20)->DeleteThis();
                }
                begin += 1;
            } while (begin != end);
        }
    }
    return 1;
}
