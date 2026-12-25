// BSPlatform__BSDownloadRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSDownloadRequest.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSDownloadRequest.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412b27b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b27b0_this {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
static_assert(sizeof(Struct_1412b27b0_this) == 0xC0, "Struct_1412b27b0_this layout");
}

// Opaque_1412b27b0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b27b0_block;
extern "C" char DAT_141ad9298[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" __int64 BSPlatform_BSAsyncRequestBase_dtor_b35d0(void* self);  // 1412b35d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412b27b0  name: BSPlatformObject::~BSPlatformObject  // src: GUESS (confidence: low) (resets vtable, releases members, frees +0x88 via MemoryManager, then calls base dtor sub_1412b35d0)
__int64 BSPlatform__BSDownloadRequest::Destruct_1412b27b0() {
    SKD_FN(1412b27b0);
    *(void**)this = BSPlatform_BSDownloadRequest_vftable;
    void** pendingA = (void**)this->unkA0;  // src: GUESS (medium) object released with flag 1
    if (pendingA) {
        this->unkA0 = 0;
        ((PolymorphicObject*)pendingA)->DeletingDtor(1);
    }
    FreeBlockAndNull(&((Struct_1412b27b0_this*)this)->unkB8);
    FreeBlockAndNull(&this->unkA8[0]);
    void** pendingB = (void**)this->unkA0;  // src: GUESS (low) second release of +0xa0 slot
    if (pendingB)
        ((PolymorphicObject*)pendingB)->DeletingDtor(1);
    Opaque_1412b27b0_block* block = (Opaque_1412b27b0_block*)this->unk88;  // src: GUESS (medium) heap block freed via MemoryManager
    if (block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
    }
    return BSPlatform_BSAsyncRequestBase_dtor_b35d0(this);
}

// sub_1412b38c0  name: BSPlatform::BSDownloadRequest::~BSDownloadRequest  // src: EXE (RTTI BSPlatform::BSDownloadRequest; scalar deleting destructor slot 0 of vtbl_141ad9298)
// BSPlatform::BSDownloadRequest scalar deleting dtor (sub_1412b38c0)
BSPlatform__BSDownloadRequest* BSPlatform__BSDownloadRequest::Destruct_1412b38c0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1412b38c0);
    BSPlatform__BSDownloadRequest* self /* src: GUESS (high) */ = this;
    *(void**)self = BSPlatform_BSDownloadRequest_vftable;
    char* pendingObj = (char*)self->unkA0;  // src: GUESS (medium)
    if (pendingObj) {
        self->unkA0 = 0;
        ((PolymorphicObject*)pendingObj)->DeletingDtor(1);
    }
    FreeBlockAndNull(&((Struct_1412b27b0_this*)self)->unkB8);
    FreeBlockAndNull(&self->unkA8);
    char* pendingObj2 = (char*)self->unkA0;  // src: GUESS (medium)
    if (pendingObj2)
        ((PolymorphicObject*)pendingObj2)->DeletingDtor(1);
    Opaque_1412b27b0_block* buffer = (Opaque_1412b27b0_block*)self->unk88;  // src: GUESS (medium)
    if (buffer) {
        // lazily initialise the memory manager once before freeing
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    }
    BSPlatform_BSAsyncRequestBase_dtor_b35d0(self);
    // bit 0 set: scalar deleting destructor frees the object (size 0xc8)
    if (flags & 1)
        operator_delete_sized(self, 0xc8);
    return self;
}
