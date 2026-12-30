// name: BethesdaNetClientHandle::Create  // src: GUESS (confidence: low) (allocates a 0x2290-byte client object, links it to the result under its owner's lock and hands an owning pointer to a sink)
// sub_1414606c0: builds a handle object: clears its link, copies a value and clones a second object into it, allocates and constructs a
// client with a callback that points back at the handle, moves a locked reference to the client into the handle and passes ownership of the client to a sink.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_1414606c0_owner: the shared owner of a linked object (reference count + critical section); src: SHAPE (class not known)
struct Struct_1414606c0_owner {
    unsigned char _pad_0[0x8];
    volatile long refCount;  // 08  // src: GUESS (confidence: medium) (lock xadd +1 when a reference is taken)
    unsigned char _pad_c[0x4];
    unsigned char lock[0x28];  // 10  // src: GUESS (confidence: medium) (given to the Enter/LeaveCriticalSection thunks)
};
static_assert(offsetof(Struct_1414606c0_owner, refCount) == 0x8, "owner refCount");
static_assert(offsetof(Struct_1414606c0_owner, lock) == 0x10, "owner lock");

struct Struct_1414606c0_ref;

// Struct_1414606c0_linked: the part of the client that a reference links to; src: SHAPE (class not known)
struct Struct_1414606c0_linked {
    unsigned char _pad_0[0x10];
    Struct_1414606c0_ref* holder;       // 10  // src: GUESS (confidence: medium) (set to the reference that currently holds it)
    Struct_1414606c0_owner* owner;      // 18  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_1414606c0_linked) == 0x20, "Struct_1414606c0_linked layout");

// Struct_1414606c0_ref: a reference to a linked object together with its owner; src: SHAPE (class not known)
struct Struct_1414606c0_ref {
    Struct_1414606c0_linked* object;    // 00
    Struct_1414606c0_owner* owner;      // 08
    void* extra;                        // 10
};
static_assert(sizeof(Struct_1414606c0_ref) == 0x18, "Struct_1414606c0_ref layout");

// Struct_1414606c0_self: the handle this function constructs; src: SHAPE (known prefix)
struct Struct_1414606c0_self {
    Struct_1414606c0_ref ref;           // 00
    unsigned long long unk18;           // 18
    unsigned char clonedCallable[0x8];           // 20  // filled by the source object's clone slot  src: GUESS (low)
};
static_assert(sizeof(Struct_1414606c0_self) == 0x28, "Struct_1414606c0_self layout");
static_assert(offsetof(Struct_1414606c0_self, unk18) == 0x18, "self unk18");
static_assert(offsetof(Struct_1414606c0_self, clonedCallable) == 0x20, "self unk20");

// Struct_1414606c0_client: the 0x2290-byte client; only the linked part is used; src: SHAPE (known prefix)
struct Struct_1414606c0_client {
    unsigned char _pad_0[0x178];
    Struct_1414606c0_linked link;  // 178
};
static_assert(offsetof(Struct_1414606c0_client, link) == 0x178, "client link");

// Struct_1414606c0_inner: the callable stored inside the callback; src: SHAPE (no class identity)
struct Struct_1414606c0_inner {
    void* vtbl;                         // 00
    Struct_1414606c0_self* target;      // 08
    unsigned char _pad_10[0x50];
    long long unk60;  // 60
    unsigned char _pad_68[0x8];
    unsigned long long unk70;           // 70
    void* unk78;                        // 78  // src: GUESS (confidence: medium) (buffer freed through DAT_143356370)
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x1FF];
    unsigned long long unk298;          // 298
    unsigned char unk2A0;               // 2A0
    unsigned char _pad_2a1[0x7];
};
static_assert(sizeof(Struct_1414606c0_inner) == 0x2A8, "Struct_1414606c0_inner layout");
static_assert(offsetof(Struct_1414606c0_inner, unk60) == 0x60, "inner unk60");
static_assert(offsetof(Struct_1414606c0_inner, unk78) == 0x78, "inner unk78");
static_assert(offsetof(Struct_1414606c0_inner, unk98) == 0x98, "inner unk98");
static_assert(offsetof(Struct_1414606c0_inner, unk298) == 0x298, "inner unk298");

// Struct_1414606c0_callback: a callback object handed to the client constructor; src: SHAPE (no class identity)
struct Struct_1414606c0_callback {
    void* vtbl;                         // 00
    Struct_1414606c0_inner* storage;    // 08
    void (*destroy)(void*);             // 10
    Struct_1414606c0_inner inner;       // 18
};
static_assert(offsetof(Struct_1414606c0_callback, inner) == 0x18, "callback inner");

// Struct_1414606c0_owned: an owning pointer to the client with its deleter; src: SHAPE
struct Struct_1414606c0_owned {
    Struct_1414606c0_client* client;    // 00
    void* (*deleter)(void*);            // 08
};
static_assert(sizeof(Struct_1414606c0_owned) == 0x10, "Struct_1414606c0_owned layout");

struct Struct_1414606c0_source {
    void** vtbl;  // 00
};

struct Struct_1414606c0_sink {
    void** vtbl;  // 00
};

typedef void (*CloneFn)(Struct_1414606c0_source* self, void* out);
typedef void (*SinkFn)(Struct_1414606c0_sink* self, Struct_1414606c0_owned* owned);

}  // namespace

extern "C" void* (*DAT_143356368)(size_t size);
extern "C" void (*DAT_143356370)(void* p);
extern "C" void* vtbl_141ae7b00[];
extern "C" void* vtbl_141b1dbe8[];

extern "C" void* bnet_DeleteObject_5d140(void* p);  // 14145d140
extern "C" char* bnet_BethesdaNetClient_ctor(void* self, const void* a2, void** a3, void* a4);  // 141460ce0
extern "C" void DestroyObject_6b770(void* callable);  // 14146b770
extern "C" long long sub_14146c010(void* self);
extern "C" void bnet_CriticalSection_Lock(void* criticalSection);  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock(void* criticalSection);  // 1412ed4a0

extern "C" Struct_1414606c0_self* sub_1414606c0(Struct_1414606c0_self* self /* src: GUESS (high) */, void* settings /* src: GUESS (low) */,
                                                Struct_1414606c0_sink* sink /* src: GUESS (medium) */, const unsigned long long* value /* src: GUESS (low) */,
                                                Struct_1414606c0_source* source /* src: GUESS (low) */) {
    self->ref.object = nullptr;
    self->ref.owner = nullptr;
    self->ref.extra = nullptr;
    self->unk18 = *value;
    ((CloneFn)source->vtbl[3])(source, self->clonedCallable);

    void* reserved = nullptr;
    void* memory = g_bnet_ModDetails_dtor_pItem(0x2290);

    Struct_1414606c0_callback callback;
    callback.inner.target = self;
    callback.inner.vtbl = vtbl_141b1dbe8;
    callback.storage = &callback.inner;
    callback.destroy = DestroyObject_6b770;
    callback.inner.unk60 = -1;
    callback.inner.unk70 = 0;
    callback.inner.unk78 = nullptr;
    callback.inner.unk88 = 0;
    callback.inner.unk90 = 0;
    callback.inner.unk98 = 0;
    callback.inner.unk80 = 0;
    callback.inner.unk298 = 0;
    callback.inner.unk2A0 = 0;
    callback.vtbl = vtbl_141ae7b00;

    Struct_1414606c0_client* client = (Struct_1414606c0_client*)bnet_BethesdaNetClient_ctor(memory, settings, &reserved, &callback);

    // the callback is done with: free its buffer, then destroy the stored callable
    if (callback.inner.unk78) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(callback.inner.unk78);
        callback.inner.unk78 = nullptr;
        callback.inner.unk80 = 0;
        callback.inner.unk88 = 0;
    }
    if (callback.destroy)
        callback.destroy(callback.storage);
    callback.storage = nullptr;

    Struct_1414606c0_owned owned;
    owned.client = client;
    owned.deleter = bnet_DeleteObject_5d140;

    // take a reference to the client's linked part
    Struct_1414606c0_ref ref;
    ref.object = client ? &client->link : nullptr;
    ref.owner = nullptr;
    ref.extra = nullptr;
    if (ref.object) {
        ref.owner = ref.object->owner;
        ref.object->holder = &ref;
        _InterlockedExchangeAdd(&ref.owner->refCount, 1);
    }

    // move it into the handle under the owner's lock
    sub_14146c010(self);
    Struct_1414606c0_owner* lockOwner = ref.owner;
    if (lockOwner)
        bnet_CriticalSection_Lock(lockOwner->lock);
    self->ref.owner = ref.owner;
    self->ref.object = ref.object;
    self->ref.extra = ref.extra;
    if (ref.object)
        ref.object->holder = &self->ref;
    ref.extra = nullptr;
    ref.object = nullptr;
    ref.owner = nullptr;
    if (lockOwner)
        bnet_CriticalSection_Unlock(lockOwner->lock);
    sub_14146c010(&ref);

    // pass ownership of the client to the sink
    Struct_1414606c0_owned moved;
    moved.client = owned.client;
    moved.deleter = owned.deleter;
    owned.client = nullptr;
    owned.deleter = nullptr;
    ((SinkFn)sink->vtbl[0])(sink, &moved);
    return self;
}
