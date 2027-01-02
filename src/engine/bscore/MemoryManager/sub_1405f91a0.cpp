// name: CreateAndRegisterRecord  // src: GUESS (confidence: low) (builds a refcounted record, sets its fields and name, then adds a ref into owner+0x48 and releases)
// Builds a refcounted record via sub_1405fb6a0, sets its fields and name, passes a ref to sub_1405f7ea0, then releases.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/BNETRequester.h"
#include "types/std__Ref_count_base.h"
#include "engine_views.h"

// Opaque_1405f91a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f91a0_ctx;

namespace {
// Struct_1405f91a0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f91a0_record {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f91a0_record) == 0x30, "Struct_1405f91a0_record layout");
}

namespace {
// Struct_1405f91a0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f91a0_src {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultName;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f91a0_src) == 0x28, "Struct_1405f91a0_src layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BNETRequester_QueueResponse(void* self, void* src);  // 1405f7ea0
extern "C" void* LegalDocumentListRequestResponse_Create(void* out, void* a3, const void* ps, void* pi, void* list);  // 1405fb6a0

extern "C" void sub_1405f91a0(BNETRequester* owner /* src: GUESS (low) */, int kind /* src: GUESS (low) */, Struct_1405f91a0_src* src /* src: GUESS (low) */, Opaque_1405f91a0_ctx* ctx /* src: GUESS (low) */) {
    int kindCopy = kind;  // src: GUESS (medium)
    const char* defaultName = str_Empty_19;  // src: GUESS (medium)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    if (src->name) name = (const char*)src->name;
    const char* namePtr = name;  // src: GUESS (medium)
    __m128i recPair;  // src: GUESS (medium)
    LegalDocumentListRequestResponse_Create(&recPair, src, &namePtr, &kindCopy, ctx);
    Struct_1405f91a0_record* record = (Struct_1405f91a0_record*)*(char**)&recPair;  // src: GUESS (medium) (new record built by sub_1405fb6a0)
    record->unk20 = src->unk18;
    record->unk24 = src->unk1C;
    if (src->defaultName) defaultName = (char*)src->defaultName;
    BSString_Set_0d710(&record->unk28, defaultName, 0);
    __m128i refPair = _mm_setzero_si128();  // src: GUESS (medium)
    CountedObject* refcounted = (CountedObject*)*(char**)((char*)&recPair + 8);  // src: GUESS (medium)
    if (refcounted) {
        _InterlockedIncrement((volatile long*)&refcounted->refCount);
        refcounted = (CountedObject*)*(char**)((char*)&recPair + 8);
    }
    refPair = recPair;
    BNETRequester_QueueResponse(&owner->responseQueue, &refPair);
    if (refcounted && _InterlockedExchangeAdd((volatile long*)&refcounted->refCount, -1) == 1) {
        std__Ref_count_base* released = (std__Ref_count_base*)*(char**)((char*)&recPair + 8);  // src: GUESS (medium)
        (*(void (**)(void*))(released->vtbl))(released);
        if (_InterlockedExchangeAdd((volatile long*)&released->weakCount, -1) == 1)
            (*(void (**)(void*))((char *)released->vtbl + 8))(released);
    }
}
