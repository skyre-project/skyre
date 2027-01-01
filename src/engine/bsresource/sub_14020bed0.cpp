// name: BSResource::OpenResource  // src: GUESS (confidence: low) (resolves a ref-counted handle, optionally maps name via vfunc 0x50, then dispatches to sub_140fc86e0)
// sub_14020bed0 -- fetch a ref-counted handle (fast path or via ref swap) then dispatch
#include "types/BSResourceEntry.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BSResourceOpenContext.h"
#include "types/Struct_14020bed0.h"
#include <intrin.h>

extern "C" {
unsigned BSResource_ResolveQueuedRequest(void* self /* src: GUESS (low) */, void* holder /* src: GUESS (low) */, const char* name /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void** out /* src: GUESS (low) */);
void BSTSmartPointer_CompareExchange_51e20(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */, void* out /* src: GUESS (low) */);
void BSModelDB_DBTraits_Create(void* out /* src: GUESS (low) */, const char* s /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void* p28 /* src: GUESS (low) */, void* p10 /* src: GUESS (low) */);
void BSFixedString_Release(void* p /* src: GUESS (low) */);
}

namespace {
struct RC {
    void** vt;
    long long pad;
    volatile long rc;
};
__forceinline void addref(RC* handle /* src: GUESS (medium) */) {
    long observed = handle->rc, expected;  // src: GUESS (medium)
    do {
        expected = observed;
        observed = _InterlockedCompareExchange(&handle->rc, expected + 0x1000, expected);
    } while (observed != expected);
}
__forceinline void release(RC* handle /* src: GUESS (medium) */) {
    long observed = handle->rc, expected, desired;  // src: GUESS (medium)
    do {
        expected = observed;
        desired = expected - 0x1000;
        observed = _InterlockedCompareExchange(&handle->rc, desired, expected);
    } while (observed != expected);
    if ((desired & 0xFFFFF000) == 0) ((PolymorphicObject*)handle)->DeletingDtor(1);
}
struct Guard {
    RC* p;
    __forceinline Guard() : p(0) {}
    __forceinline ~Guard() {
        if (p) release(p);
    }
};
typedef bool (*VF50)(void*, void*);
}

extern "C" unsigned sub_14020bed0(Struct_14020bed0* self /* src: GUESS (medium) */,
                                  BSResourceEntry* holder /* src: GUESS (medium) */,
                                  const char* name /* src: GUESS (low) */,
                                  BSResourceOpenContext* ctx /* src: GUESS (low) */,
                                  int mode /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (medium)
    Guard out;  // src: GUESS (medium)
    if (mode == 0x10000000) {
        result = BSResource_ResolveQueuedRequest(self, holder, name, self->unk160, (void**)&out.p);
    } else {
        RC* handle = (RC*)holder->resourceStream;  // src: GUESS (medium)
        if (handle) addref(handle);
        void* handleCopy = handle;  // src: GUESS (low)
        BSTSmartPointer_CompareExchange_51e20(&holder->resourceStream, &handleCopy, &out.p);
        if (handle) release(handle);
    }
    if (out.p) {
        void* resolved = 0;  // src: GUESS (low)
        if (!name && ((bool (*)(void*, void*))(*(const BSResource__Stream_vtbl**)out.p)->DoGetName)(out.p, &resolved))  // class: RECORDED (receiver seen in the original game)
            name = (const char*)resolved;
        BSModelDB_DBTraits_Create(&out.p, name, ctx, &holder->loadedObject, &holder->loadRequest);
        result = 0;
        BSFixedString_Release(&resolved);
    }
    return result;
}
