// name: BSPlatform::BNet::QueryAuthoredContent  // src: GUESS (confidence: low) (passes the tag "Authored" to the request builder and starts one user-content query per entry; the callbacks take BNetResult, uint64, BSTArray<BSUserContent>)
// sub_1412c05e0: builds a request object into `out` from a copy of the callback, then starts one query per entry of the
// list in `self`; each query gets a callback holding a strong reference to the request, and each query handle is appended to the request's handle array.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"

namespace {
// the list this function walks; src: SHAPE (unk<offset>)
struct Struct_1412c05e0_self {
    unsigned char _pad_0[0x8];
    void** entries;  // 08  entries  // src: GUESS (confidence: medium) (indexed by the loop counter); name src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  entry count  // src: GUESS (confidence: medium) (loop bound); name src: GUESS (medium)
    unsigned char _pad_1c[0x4];
};
static_assert(sizeof(Struct_1412c05e0_self) == 0x20, "Struct_1412c05e0_self layout");
static_assert(offsetof(Struct_1412c05e0_self, entries) == 0x8, "unk08");
static_assert(offsetof(Struct_1412c05e0_self, count) == 0x18, "unk18");

// shared reference count block; src: SHAPE (std::_Ref_count_base: vtable, uses at +8)
struct Struct_1412c05e0_rep {
    void* vtbl;                         // 00
    long uses;                          // 08  // src: GUESS (confidence: high) (lock inc when the pointer is copied)
};
static_assert(offsetof(Struct_1412c05e0_rep, uses) == 0x8, "uses");

// the request object; src: SHAPE (unk<offset>)
struct Struct_1412c05e0_request {
    unsigned char _pad_0[0x58];
    long long lastHandle;                    // 58  last query handle  // src: GUESS (confidence: medium); name src: GUESS (medium)
    long long* handles;                   // 60  BSTArray data  // src: GUESS (confidence: high) (BSTArray push); name src: GUESS (medium)
    unsigned int capacity;                 // 68  capacity  src: GUESS (medium)
    unsigned char _pad_6c[0x4];
    unsigned int count;  // 70  size  src: GUESS (medium)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_1412c05e0_request) == 0x78, "Struct_1412c05e0_request layout");
static_assert(offsetof(Struct_1412c05e0_request, lastHandle) == 0x58, "unk58");
static_assert(offsetof(Struct_1412c05e0_request, handles) == 0x60, "unk60");
static_assert(offsetof(Struct_1412c05e0_request, capacity) == 0x68, "unk68");
static_assert(offsetof(Struct_1412c05e0_request, count) == 0x70, "unk70");

// std::shared_ptr<request>; src: SHAPE
struct Struct_1412c05e0_shared {
    Struct_1412c05e0_request* ptr;      // 00
    Struct_1412c05e0_rep* rep;          // 08
};
static_assert(sizeof(Struct_1412c05e0_shared) == 0x10, "Struct_1412c05e0_shared layout");

// std::function storage: inline buffer, impl pointer at +0x38; src: SHAPE
struct Struct_1412c05e0_impl {
    void** vtbl;  // [0] copy into buffer, [4] destroy(bool deallocate)
};
struct Struct_1412c05e0_function {
    unsigned char storage[0x38];
    Struct_1412c05e0_impl* impl;  // 38
};
static_assert(sizeof(Struct_1412c05e0_function) == 0x40, "Struct_1412c05e0_function layout");
static_assert(offsetof(Struct_1412c05e0_function, impl) == 0x38, "impl");

// std::function holding the per-query lambda (captures the shared request); src: SHAPE
struct Struct_1412c05e0_callback {
    void** vtbl;                        // 00
    Struct_1412c05e0_request* ptr;      // 08
    Struct_1412c05e0_rep* rep;          // 10
    unsigned char _pad_18[0x20];
    void* impl;  // 38
};
static_assert(sizeof(Struct_1412c05e0_callback) == 0x40, "Struct_1412c05e0_callback layout");

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>; src: SHAPE
struct Struct_1412c05e0_allocFunctor {
    void** vtbl;                        // 00
    void* array;                        // 08
};
static_assert(sizeof(Struct_1412c05e0_allocFunctor) == 0x10, "Struct_1412c05e0_allocFunctor layout");
}

extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(Struct_1412c05e0_shared* out, Struct_1412c05e0_function* fn, int a3, ...);  // 1412c0f10
extern "C" long long BSPlatform_StartAuthoredQuery(void* entry, Struct_1412c05e0_callback* callback);  // 14132b110
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" const char DAT_141ade730[];  // "Authored"
extern "C" void* vtbl_141ade940[];  // std::_Func_impl_no_alloc<lambda, void, BNetResult, uint64, BSTArray<BSUserContent> const&>
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" Struct_1412c05e0_shared* sub_1412c05e0(Struct_1412c05e0_self* self /* src: GUESS (high) */,
                                                  Struct_1412c05e0_shared* out /* src: GUESS (high) */,
                                                  Struct_1412c05e0_function* callback /* src: GUESS (high) */) {
    // copy of the by-value callback; the builder takes it over
    Struct_1412c05e0_function callbackCopy;
    callbackCopy.impl = nullptr;
    if (callback->impl)
        callbackCopy.impl = ((Struct_1412c05e0_impl * (*)(Struct_1412c05e0_impl*, Struct_1412c05e0_function*)) callback->impl->vtbl[0])(
            callback->impl, &callbackCopy);
    BSPlatform_BNet_ContentQuery_Make(out, &callbackCopy, 1, 0, str_Authored);

    for (unsigned int i = 0; i < self->count; ++i) {
        void* entry = self->entries[i];
        if (out->rep)
            _InterlockedIncrement(&out->rep->uses);
        Struct_1412c05e0_request* request = out->ptr;

        Struct_1412c05e0_callback query;
        query.vtbl = vtbl_141ade940;
        query.ptr = request;
        query.rep = out->rep;
        query.impl = &query;
        long long handle = BSPlatform_StartAuthoredQuery(entry, &query);

        Struct_1412c05e0_allocFunctor functor;
        functor.vtbl = vtbl_1417e16e8;
        functor.array = &request->handles;
        unsigned index = BSTArrayBase_AddUninitialized(&request->count, &functor, request->capacity, 8);
        functor.vtbl = vtbl_1417e1408;
        if (index != 0xFFFFFFFFu)
            request->handles[index] = handle;
        request->lastHandle = handle;
    }

    // destroy the by-value callback parameter
    Struct_1412c05e0_impl* impl = callback->impl;
    if (impl) {
        ((void (*)(Struct_1412c05e0_impl*, bool))impl->vtbl[4])(impl, (void*)impl != (void*)callback);
        callback->impl = nullptr;
    }
    return out;
}
