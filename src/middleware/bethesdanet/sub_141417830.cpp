// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (the runtime's reference count block {vtable, uses 1, weak references 1, object}, with bnet's allocator)
// Makes a new reference count for an object and stores it in a shared_ptr that has no object set yet.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

struct RefCount {
    const void* vtable;                 // 00
    int uses;                           // 08
    int weakUses;                       // 0c
    void* object;                       // 10
};

struct SharedPtr {
    void* object;
    RefCount* refCount;
};

}  // namespace

extern "C" const void* const DAT_141b11ef8[];  // vtable of the reference count
extern "C" void bnet_Delete_Subscription(void* deleter, void* object);  // 141417e70: deletes the object

extern "C" void sub_141417830(SharedPtr* self, void* object) {
    char deleter;
    try {
        RefCount* refCount = (RefCount*)g_bnet_ModDetails_dtor_pItem(sizeof(RefCount));
        refCount->uses = 1;
        refCount->weakUses = 1;
        refCount->vtable = DAT_141b11ef8;
        refCount->object = object;
        self->object = nullptr;
        self->refCount = refCount;
    } catch (...) {
        bnet_Delete_Subscription(&deleter, object);
        throw;
    }
}
