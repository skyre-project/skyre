// name: RecordRegistry::AddRecord  // src: GUESS (confidence: low) (builds a refcounted record with id and name fields, then passes a ref into self+0x48 and releases)
// sub_1405f8d60: cloned from sub_1405f91a0 (same instruction shape; address references re-pointed by shapeclone.py)
// Builds a refcounted record via sub_1405fba10, sets its fields and name, passes a ref to sub_1405f7ea0, then releases.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f8d60_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8d60_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8d60_refObj) == 0xC, "Struct_1405f8d60_refObj layout");
}

namespace {
// Struct_1405f8d60_released: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8d60_released {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8d60_released) == 0x10, "Struct_1405f8d60_released layout");
}

namespace {
// Struct_1405f8d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8d60_self {
    unsigned char _pad_0[0x48];
    unsigned char responseQueue[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f8d60_self) == 0x50, "Struct_1405f8d60_self layout");
}

// Opaque_1405f8d60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f8d60_ctx;

namespace {
// Struct_1405f8d60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f8d60_record {
    unsigned char _pad_0[0x20];
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405f8d60_record) == 0x30, "Struct_1405f8d60_record layout");
}

namespace {
// Struct_1405f8d60_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f8d60_info {
    unsigned char _pad_0[0x8];
    void* primaryName;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* name;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f8d60_info) == 0x28, "Struct_1405f8d60_info layout");
}

struct BSStr;

extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void BNETRequester_QueueResponse(void* self, void* src);  // 1405f7ea0: BSTaskPool::EnqueueRequest
extern "C" unsigned long long* BNETRequester_UInt32ListRequestResponse_make_shared(void* out, const void* a3, const void* ps, const void* pi, const void* srcArr);  // 1405fba10: BNETRequester::UInt32ListRequestResponse::make_shared

extern "C" void sub_1405f8d60(Struct_1405f8d60_self* self /* src: GUESS (medium) */, int id /* src: GUESS (low) */, Struct_1405f8d60_info* info /* src: GUESS (low) */, Opaque_1405f8d60_ctx* ctx /* src: GUESS (low) */) {
    int idCopy = id;  // src: GUESS (low)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    const char* primaryName = str_Empty_19;  // src: GUESS (medium)
    if (info->primaryName) primaryName = (const char*)info->primaryName;
    const char* nameRef = primaryName;  // src: GUESS (medium)
    __m128i rec;  // src: GUESS (low)
    BNETRequester_UInt32ListRequestResponse_make_shared(&rec, info, &nameRef, &idCopy, ctx);  // src: GUESS (low)
    Struct_1405f8d60_record* record = (Struct_1405f8d60_record*)*(char**)&rec;  // src: GUESS (medium)
    record->unk20 = info->unk18;
    record->unk24 = info->unk1C;
    if (info->name) name = (char*)info->name;
    BSString_Set_0d710(&record->unk28, name, 0);
    __m128i copy = _mm_setzero_si128();  // src: GUESS (medium)
    Struct_1405f8d60_refObj* refObj = (Struct_1405f8d60_refObj*)*(char**)((char*)&rec + 8);  // src: GUESS (medium)
    if (refObj) {
        _InterlockedIncrement((volatile long*)&refObj->refCount);
        refObj = (Struct_1405f8d60_refObj*)*(char**)((char*)&rec + 8);
    }
    copy = rec;
    BNETRequester_QueueResponse(&self->responseQueue, &copy);
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
        Struct_1405f8d60_released* released = (Struct_1405f8d60_released*)*(char**)((char*)&rec + 8);  // src: GUESS (low)
        (*(void (**)(void*))(released->vtbl))(released);
        if (_InterlockedExchangeAdd((volatile long*)&released->weakCount, -1) == 1)
            (*(void (**)(void*))(released->vtbl + 8))(released);
    }
}
