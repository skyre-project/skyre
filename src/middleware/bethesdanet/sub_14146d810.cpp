// name: bnet::AsyncOperationHost::StartOperation  // src: GUESS (confidence: low) (a member of a subobject whose owner, 0x160 bytes before it, takes the new operation through its slot 0)
// sub_14146d810: makes a 0x498-byte operation that shares this object's pointer, copies the 16-byte key, passes the flag and two
// extra arguments on, hands the operation to the owner, and returns the result proxy of the running operation through the result pointer.
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_14146d810_control;

// Struct_14146d810_self: the fields this function reads of its object (unk<offset>); src: SHAPE (a view, class not known)
struct Struct_14146d810_self {
    unsigned char _pad_0[0x20];
    void* socket;                        // 20  object of the shared pointer  src: GUESS (low)
    Struct_14146d810_control* control;    // 28  control block of the shared pointer  src: GUESS (low)
};
static_assert(sizeof(Struct_14146d810_self) == 0x30, "Struct_14146d810_self layout");
static_assert(offsetof(Struct_14146d810_self, socket) == 0x20, "Struct_14146d810_self unk20");
static_assert(offsetof(Struct_14146d810_self, control) == 0x28, "Struct_14146d810_self unk28");

// Struct_14146d810_control: the control block of a shared pointer, MSVC layout; src: SHAPE (matches the MSVC shared_ptr control block)
struct Struct_14146d810_control {
    void* vtbl;                         // 00
    volatile long uses;                 // 08  use count
    volatile long weaks;                // 0C
};
static_assert(sizeof(Struct_14146d810_control) == 0x10, "Struct_14146d810_control layout");
static_assert(offsetof(Struct_14146d810_control, uses) == 0x8, "Struct_14146d810_control uses");

// Struct_14146d810_sharedRef: a shared pointer as the constructor takes it, MSVC layout; src: SHAPE (docs/naming.md)
struct Struct_14146d810_sharedRef {
    void* object;                       // 00
    Struct_14146d810_control* control;  // 08
};
static_assert(sizeof(Struct_14146d810_sharedRef) == 0x10, "Struct_14146d810_sharedRef layout");

// Struct_14146d810_key: the 16-byte value the caller passes by pointer; src: SHAPE (only copied, never read by this function)
struct Struct_14146d810_key {
    unsigned char _pad_0[0x10];
};
static_assert(sizeof(Struct_14146d810_key) == 0x10, "Struct_14146d810_key layout");

// Struct_14146d810_task: an operation with its deleter, the unique-pointer shape handed to the owner; src: SHAPE (docs/naming.md)
struct Struct_14146d810_task {
    void* operation;                    // 00  the new operation; null once handed over
    void* (*deleter)(void*);            // 08  sub_14145d180 destroys the operation
};
static_assert(sizeof(Struct_14146d810_task) == 0x10, "Struct_14146d810_task layout");

// Distance from this object back to the owner that takes operations; src: SHAPE (the function reaches the owner at -0x160)
const unsigned long long kOwnerOffset = 0x160;
// Size of the operation object; src: GUESS (confidence: high) (the allocation size in the function)
const unsigned long long kOperationSize = 0x498;
// Offset of the proxy base inside the operation; src: GUESS (confidence: medium) (the proxy is built from operation + 0x18)
const unsigned long long kOperationProxyOffset = 0x18;

__forceinline void** VTable(void* object) { return *(void***)object; }
}  // namespace

// Opaque_14146d810_proxy: the result proxy, filled by sub_1412ed4b0; src: SHAPE (opaque placeholder, class not known)
struct Opaque_14146d810_proxy;

// the proxy of a running operation; the result pointer is filled from the operation's proxy base
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(Opaque_14146d810_proxy* proxy, void* proxyBase);  // 1412ed4b0
// the operation constructor; returns the constructed operation
extern "C" void* sub_141461210(void* operation, Struct_14146d810_sharedRef* shared, void* key, unsigned char flag, void* extraA, void* extraB);
// the destructor of an operation held by a task
extern "C" void* bnet_DeleteObject_5d180(void* operation);  // 14145d180
// the allocator, called through a global pointer with the operation size
extern "C" void* (*DAT_143356368)(unsigned long long size);

extern "C" Opaque_14146d810_proxy* sub_14146d810(
    Struct_14146d810_self* self /* src: GUESS (high) */,
    Opaque_14146d810_proxy* result /* src: GUESS (high) */,
    const Struct_14146d810_key* key /* src: GUESS (high) */,
    unsigned char flag /* src: GUESS (high) */,
    void* extraA /* src: GUESS (low) */,
    void* extraB /* src: GUESS (low) */) {
    void* operation = g_bnet_ModDetails_dtor_pItem(kOperationSize);

    alignas(16) Struct_14146d810_key keyCopy;
    _mm_store_si128((__m128i*)&keyCopy, _mm_loadu_si128((const __m128i*)key));

    // the operation shares the object's pointer; the control block's use count goes up
    Struct_14146d810_sharedRef shared = {nullptr, nullptr};
    Struct_14146d810_control* control = self->control;
    if (control) {
        _InterlockedIncrement(&control->uses);
        control = self->control;
    }
    shared.object = self->socket;
    shared.control = control;

    void* built = sub_141461210(operation, &shared, &keyCopy, flag, extraA, extraB);

    // until the owner takes it, the task holds the operation
    Struct_14146d810_task pending = {built, bnet_DeleteObject_5d180};
    char* proxyBase = built ? (char*)built + kOperationProxyOffset : nullptr;
    bnet_AsyncOperationProxy_ctor_ed4b0(result, proxyBase);

    Struct_14146d810_task handoff = pending;
    pending.operation = nullptr;
    pending.deleter = nullptr;

    char* owner = (char*)self - kOwnerOffset;
    ((void (*)(void*, void*))VTable(owner)[0])(owner, &handoff);
    return result;
}
