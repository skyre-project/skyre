// name: BNETRequester::CreateCollectionListRequest  // src: GUESS (confidence: medium) (calls make_shared<CollectionListRequestResponse>, stores the shared pair into self+0x48, copies requ)
#include <intrin.h>
// Builds a refcounted string-ref pair from a3, stores it at self+0x48 via sub_1405f7ea0, and releases the temporary refs.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f9ac0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9ac0_holder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9ac0_holder) == 0x10, "Struct_1405f9ac0_holder layout");
}

namespace {
// Struct_1405f9ac0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9ac0_obj {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char weakCount[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9ac0_obj) == 0x10, "Struct_1405f9ac0_obj layout");
}

namespace {
// Struct_1405f9ac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9ac0_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f9ac0_self) == 0x50, "Struct_1405f9ac0_self layout");
}

// Opaque_1405f9ac0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f9ac0_ctx;

namespace {
// Struct_1405f9ac0_outBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f9ac0_outBase {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f9ac0_outBase) == 0x30, "Struct_1405f9ac0_outBase layout");
}

namespace {
// Struct_1405f9ac0_requestData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f9ac0_requestData {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* defaultStr;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f9ac0_requestData) == 0x28, "Struct_1405f9ac0_requestData layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long* std_make_shared_BNETRequester_CollectionListRequestResponse(void* out, const void* id, const void* pv, const void* pi, const void* items);  // 1405fb350
extern "C" void BNETRequester_QueueResponse(void* self, void* src);  // 1405f7ea0
extern "C" char DAT_141b58020[];

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" void sub_1405f9ac0(Struct_1405f9ac0_self* self /* src: GUESS (high) */, int index /* src: GUESS (low) */, Struct_1405f9ac0_requestData* requestData /* src: GUESS (low) */, Opaque_1405f9ac0_ctx* ctx /* src: GUESS (low) */) {
    const char* defaultStr = str_Empty_19;  // src: GUESS (medium)
    const char* str = str_Empty_19;  // src: GUESS (medium)
    if (requestData->name)
        str = (const char*)requestData->name;
    const char* strArg = str;  // src: GUESS (medium)
    int intArg = index;  // src: GUESS (medium)
    Pair pairOut;  // src: GUESS (medium)
    std_make_shared_BNETRequester_CollectionListRequestResponse(&pairOut, requestData, &strArg, &intArg, ctx);
    Struct_1405f9ac0_outBase* outBase = (Struct_1405f9ac0_outBase*)pairOut.a;  // src: GUESS (medium)
    outBase->unk20 = requestData->unk18;
    outBase->unk24 = requestData->unk1C;
    if (requestData->defaultStr)
        defaultStr = (char*)requestData->defaultStr;
    BSString_Set_0d710(&outBase->unk28, defaultStr, 0);
    Pair pairCopy;  // src: GUESS (medium)
    pairCopy.a = 0;
    pairCopy.b = 0;
    Struct_1405f9ac0_holder* holder = (Struct_1405f9ac0_holder*)pairOut.b;  // src: GUESS (medium)
    if (holder)
        _InterlockedIncrement((long volatile*)&holder->refCount);
    holder = (Struct_1405f9ac0_holder*)pairOut.b;
    pairCopy = pairOut;
    BNETRequester_QueueResponse(&self->responseQueue, &pairCopy);
    // Drop the temporary ref taken above; destroy the control block if it was the last one.
    if (holder && _InterlockedExchangeAdd((long volatile*)&holder->refCount, -1) == 1) {
        Struct_1405f9ac0_obj* obj = (Struct_1405f9ac0_obj*)pairOut.b;  // src: GUESS (medium)
        (*(void (**)(void*))(obj->vtbl))(obj);
        if (_InterlockedExchangeAdd((long volatile*)&obj->weakCount, -1) == 1)
            (*(void (**)(void*))(obj->vtbl + 8))(obj);
    }
}
