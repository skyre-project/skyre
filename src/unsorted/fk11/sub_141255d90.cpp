// name: QueueAsyncRequest  // src: GUESS (confidence: low) (builds a request object, clones the std::function callback, dispatches to a service at self+0xC8, de)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141255d90: builds a 0x68-byte request and cloned std::function callback, dispatches via sub_1412bf900, and destroys the incoming callback.
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141255d90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141255d90_a1 {
    unsigned char _pad_0[0x9];
    unsigned char isEnabled;  // 09  src: GUESS (medium)
    unsigned char _pad_A[0xBE];
    void* queryService;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_141255d90_a1) == 0xD0, "Struct_141255d90_a1 layout");
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArray_BSString_dtor(void* self);  // 140144690
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSPlatform_ContentQueryParams_AddCategory(void* self, const char* text);  // 141261050
extern "C" unsigned long long sub_1412bf900(void* a1, void* searchText, void* callback);

extern "C" int DAT_141acdecc;

namespace {

struct FuncStorage {
    char storage[0x38];
    void* target;

    __forceinline ~FuncStorage() {
        if (target) {
            bool notSelf = (target != (void*)this);
            (*(void (**)(void*, bool))(*(uintptr_t*)target + 0x20))(target, notSelf);
            target = nullptr;
        }
    }
};

struct StrField {
    void* data;
    int len;
    int pad;

    __forceinline StrField() : data(nullptr), len(0) {}
    __forceinline ~StrField() { FreeBlockAndNull(&data); }
};

struct Sub22 {
    char buf[0x10];
    char sub23[0x8];

    __forceinline Sub22() {
        BSTArrayHeapAllocator_ctor(buf);
        BSTArrayBase_ctor(sub23);
    }
    __forceinline ~Sub22() { BSTArray_BSString_dtor(buf); }
};

struct ReqObj {
    int64_t f00;
    int64_t f08;
    int32_t f10;
    int32_t f14;
    int32_t f18;
    int32_t f1c;
    int64_t f20_unused;
    StrField s1;
    StrField s2;
    Sub22 s3;

    __forceinline ReqObj()
        : f00(1),
          f08((int64_t)kInt32_100_copy2),
          f10(-1),
          f14(-1),
          f18(-1),
          s1(),
          s2(),
          s3() {}
};

struct FuncCopy {
    char storage[0x38];
    void* target;

    __forceinline FuncCopy(FuncStorage* src) {
        target = nullptr;
        void* t = src->target;
        if (t) {
            target = (*(void* (**)(void*, char*))(*(uintptr_t*)t + 0x0))(t, storage);
        }
    }
};

}  // namespace

extern "C" unsigned long long sub_141255d90(Struct_141255d90_a1* object /* src: GUESS (low) */, char* label /* src: GUESS (low) */, s64 requestId /* src: GUESS (medium) */, s64 a4, FuncStorage* callback /* src: GUESS (low) */) {
    unsigned long long res = ~0ULL;
    if (object->isEnabled != 0 && object->queryService != nullptr) {
        s64 id = 1;
        ReqObj req;
        req.f10 = 0xD;
        req.f14 = id;
        if (requestId)
            id = requestId;
        req.f00 = id;
        req.f08 = a4;
        BSPlatform_ContentQueryParams_AddCategory(&req, label);
        FuncCopy fc(callback);
        res = sub_1412bf900(object->queryService, &req, &fc);
    }
    callback->~FuncStorage();
    return res;
}
