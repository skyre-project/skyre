// name: BSPlatform::BSBNETFile::marketplaceDownload::marketplaceModStream::marketplaceStreamRequest::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
#include "types/BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest.h"
#include "global_names.h"  // global names

namespace {
// Struct_141294730_owned: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141294730_owned {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141294730_owned) == 0x18, "Struct_141294730_owned layout");

// Callable_141294730: the function object at completionCallback; its target pointer sits after 7 storage words
struct Callable_141294730 {
    void* storage[7];  // 00
    void** target;     // 38
};
static_assert(sizeof(Callable_141294730) == 0x40, "Callable_141294730 layout");
}

// Opaque_141294730_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141294730_owned;
extern "C" char DAT_141ad3db0[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSPlatform_BSAsyncRequestBase_dtor_b2090(void* p);  // 1412b2090

// Teardown of marketplaceStreamRequest: vtable reset, release owned objects, optional free.
// body: MUDCRAB (unmapped/support/BSBNETFile_1294730.cpp)
extern "C" BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest* sub_141294730(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    Opaque_141294730_owned* owned = (Opaque_141294730_owned*)((void**)self)[0x11];  // src: GUESS (medium)
    *((void**)self) = BSPlatform_marketplaceDownload_marketplaceModStream_marketplaceStreamRequest_vftable;
    unsigned char freeSelf = flags;  // src: GUESS (medium)
    if (owned) {
        FreeBlockAndNull(&((Struct_141294730_owned*)owned)->unk10);
        operator_delete_sized(owned, 0x28);
    }
    // the function object in completionCallback: its target is released in place, then cleared
    Callable_141294730* callable = (Callable_141294730*)self->completionCallback;  // src: GUESS (medium)
    void** child = callable->target;
    if (child) {
        bool keepChild = child != (void**)callable;  // src: GUESS (low)
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, keepChild);
        callable->target = 0;
    }
    BSPlatform_BSAsyncRequestBase_dtor_b2090(self);  // base-class dtor runs last, after members are released
    if (freeSelf & 1)
        operator_delete_sized(self, 0x98);
    return self;  // src: GUESS (low)
}
