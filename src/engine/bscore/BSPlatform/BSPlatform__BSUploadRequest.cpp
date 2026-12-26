// BSPlatform__BSUploadRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUploadRequest.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSUploadRequest.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1412b22e0_allocation: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b22e0_allocation;
extern "C" char DAT_141ad9278[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" long long BSPlatform_BSAsyncRequestBase_dtor_b3560(void* self);  // 1412b3560
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412b22e0  name: BSPlatform::BSUploadRequest::~BSUploadRequest  // src: EXE (RTTI BSPlatform::BSUploadRequest; destructor stores vtbl_141ad9278)
// BSPlatform::BSUploadRequest dtor body: reset vtable, release two owned objects, tail-call base dtor.
long long BSPlatform__BSUploadRequest::Destruct_1412b22e0() {
    SKD_FN(1412b22e0);
    *(char**)this = BSPlatform_BSUploadRequest_vftable;
    // first owned object (+0x88) is cleared before release so it is not freed twice
    char* owned = (char*)this->upSource;  // src: GUESS (medium) (object at +0x88 released via vtable slot 0)
    if (owned) {
        this->upSource = nullptr;
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    }
    // second owned allocation (+0x98) is freed through the memory manager
    Opaque_1412b22e0_allocation* allocation = (Opaque_1412b22e0_allocation*)this->upChunkBuffer;  // src: GUESS (medium) (passed to MemoryManager::Deallocate)
    if (allocation) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocation, false);
    }
    owned = (char*)this->upSource;
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    return BSPlatform_BSAsyncRequestBase_dtor_b3560(this);
}

// sub_1412b39b0  name: BSPlatform::BSUploadRequest::~BSUploadRequest  // src: EXE (RTTI BSPlatform::BSUploadRequest; destructor slot 0 of vtbl_141ad9278)
// BSPlatform::BSUploadRequest deleting-dtor body (sub_1412b39b0): vptr reset, release members, base dtor, optional free.
BSPlatform__BSUploadRequest* BSPlatform__BSUploadRequest::Destruct_1412b39b0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1412b39b0);
    BSPlatform__BSUploadRequest* self /* src: GUESS (high) */ = this;
    // Reset vptr first so the base-class dtor sees the base vtable.
    *(void**)self = BSPlatform_BSUploadRequest_vftable;
    void** ownedObj = (void**)this->upSource;  // src: GUESS (low)
    if (ownedObj) {
        // Detach the owned sub-object before releasing it.
        this->upSource = 0;
        ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
    }
    Opaque_1412b22e0_allocation* heapBlock = (Opaque_1412b22e0_allocation*)this->upChunkBuffer;  // src: GUESS (medium)
    if (heapBlock) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(heapBlock, 0);
    }
    // Re-read the owned sub-object slot; it may have been cleared above.
    void** ownedObjLate = (void**)this->upSource;  // src: GUESS (low)
    if (ownedObjLate)
        ((PolymorphicObject*)ownedObjLate)->DeletingDtor(1);
    BSPlatform_BSAsyncRequestBase_dtor_b3560(self);
    // Bit 0 of flags requests delete (free the 0xC0-byte object).
    if (flags & 1)
        operator_delete_sized(self, 0xC0);
    return self;
}
