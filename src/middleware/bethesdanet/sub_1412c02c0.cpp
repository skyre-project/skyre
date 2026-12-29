// name: BNetContentQuery::RequestFollowed  // src: GUESS (confidence: low) (passes the "Followed" tag to sub_1412c0f10 and hands one BNetResult/BSUserContent lambda to every service)
// sub_1412c02c0: copies the given std::function callback into a new request object stored in `out`, gives every
// service in the list a lambda that keeps that request alive, records each returned handle in the request, then destroys the by-value callback.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"

namespace {
// std::function<...> as MSVC lays it out: 0x38 bytes of inline storage, then the pointer to the callable; src: SHAPE
struct Struct_1412c02c0_function {
    void* storage[7];                   // 00  inline storage (the lambda lives here)
    void* impl;                         // 38  _Func_base*; null when empty
};
static_assert(sizeof(Struct_1412c02c0_function) == 0x40, "Struct_1412c02c0_function layout");
static_assert(offsetof(Struct_1412c02c0_function, impl) == 0x38, "impl offset");

// the request object the shared pointer refers to; src: SHAPE
struct Struct_1412c02c0_request {
    unsigned char _pad_0[0x58];
    uint64_t lastHandle;                // 58  src: GUESS (confidence: medium) (the handle of the last service call)
    uint64_t* handles;                  // 60  BSTArray data
    unsigned int capacity;              // 68
    unsigned int _pad_6c;
    unsigned int size;  // 70
    unsigned int _pad_74;
};
static_assert(sizeof(Struct_1412c02c0_request) == 0x78, "Struct_1412c02c0_request layout");
static_assert(offsetof(Struct_1412c02c0_request, lastHandle) == 0x58, "lastHandle offset");
static_assert(offsetof(Struct_1412c02c0_request, handles) == 0x60, "handles offset");
static_assert(offsetof(Struct_1412c02c0_request, capacity) == 0x68, "capacity offset");
static_assert(offsetof(Struct_1412c02c0_request, size) == 0x70, "size offset");

// std::shared_ptr control block, only the use count is touched; src: SHAPE
struct Struct_1412c02c0_ctrl {
    void* vtbl;                         // 00
    volatile long uses;                 // 08
};
static_assert(offsetof(Struct_1412c02c0_ctrl, uses) == 0x8, "uses offset");

// std::shared_ptr<request>; src: SHAPE
struct Struct_1412c02c0_sharedPtr {
    Struct_1412c02c0_request* ptr;      // 00
    Struct_1412c02c0_ctrl* ctrl;        // 08
};
static_assert(sizeof(Struct_1412c02c0_sharedPtr) == 0x10, "Struct_1412c02c0_sharedPtr layout");

// the std::function handed to each service, holding the lambda inline; src: SHAPE
struct Struct_1412c02c0_lambda {
    void* vtbl;                         // 00  _Func_impl_no_alloc<lambda,...>
    Struct_1412c02c0_request* ptr;      // 08  captured shared_ptr
    Struct_1412c02c0_ctrl* ctrl;        // 10
    void* _unused[4];                   // 18
    void* impl;                         // 38  points to this object
};
static_assert(sizeof(Struct_1412c02c0_lambda) == 0x40, "Struct_1412c02c0_lambda layout");
static_assert(offsetof(Struct_1412c02c0_lambda, impl) == 0x38, "lambda impl offset");

// BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>; src: SHAPE
struct Struct_1412c02c0_allocFunctor {
    void* vtbl;                         // 00
    void* array;                        // 08
};
static_assert(sizeof(Struct_1412c02c0_allocFunctor) == 0x10, "Struct_1412c02c0_allocFunctor layout");

// the object this function is called on: a BSTArray of services; src: SHAPE
struct Struct_1412c02c0_self {
    unsigned char _pad_0[0x8];
    void** services;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18
    unsigned int _pad_1c;
};
static_assert(sizeof(Struct_1412c02c0_self) == 0x20, "Struct_1412c02c0_self layout");
static_assert(offsetof(Struct_1412c02c0_self, count) == 0x18, "count offset");

typedef void* (*FuncCopyFn)(void* impl, void* dest);
typedef void (*FuncDeleteFn)(void* impl, bool notLocal);
typedef uint64_t (*ServiceRequestFn)(void* service, Struct_1412c02c0_lambda* callback);

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

extern "C" uint64_t* BSPlatform_BNet_ContentQuery_Make(Struct_1412c02c0_sharedPtr* out, Struct_1412c02c0_function* callback, int a3, ...);  // 1412c0f10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" const char DAT_141ade720[];  // "Followed"
extern "C" void* vtbl_141ade860;  // _Func_impl_no_alloc<lambda_23d32467...>
extern "C" void* vtbl_1417e16e8;  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408;  // BSTArrayBase::IAllocatorFunctor

extern "C" Struct_1412c02c0_sharedPtr* sub_1412c02c0(Struct_1412c02c0_self* self /* src: GUESS (medium) */,
                                                     Struct_1412c02c0_sharedPtr* out /* src: GUESS (medium) */,
                                                     Struct_1412c02c0_function* callback /* src: GUESS (high) */) {
    // Copy the callback by value for the request constructor (the callee destroys the copy).
    Struct_1412c02c0_function copy;
    copy.impl = nullptr;
    if (callback->impl)
        copy.impl = ((FuncCopyFn)VTable(callback->impl)[0])(callback->impl, &copy);
    BSPlatform_BNet_ContentQuery_Make(out, &copy, 1, 0, str_Followed);

    for (unsigned int i = 0; i < self->count; ++i) {
        void* service = self->services[i];
        if (out->ctrl)
            _InterlockedIncrement(&out->ctrl->uses);
        Struct_1412c02c0_ctrl* ctrl = out->ctrl;
        Struct_1412c02c0_request* request = out->ptr;

        Struct_1412c02c0_lambda lambda;
        lambda.vtbl = &vtbl_141ade860;
        lambda.ptr = request;
        lambda.ctrl = ctrl;
        lambda.impl = &lambda;
        uint64_t handle = ((ServiceRequestFn)VTable(service)[3])(service, &lambda);

        Struct_1412c02c0_allocFunctor alloc;
        alloc.vtbl = &vtbl_1417e16e8;
        alloc.array = &request->handles;
        unsigned index = BSTArrayBase_AddUninitialized(&request->size, &alloc, request->capacity, 8);
        alloc.vtbl = &vtbl_1417e1408;
        if (index != 0xFFFFFFFFu)
            request->handles[index] = handle;
        request->lastHandle = handle;
    }

    // Destroy the by-value callback.
    void* impl = callback->impl;
    if (impl) {
        ((FuncDeleteFn)VTable(impl)[4])(impl, impl != (void*)callback);
        callback->impl = nullptr;
    }
    return out;
}
