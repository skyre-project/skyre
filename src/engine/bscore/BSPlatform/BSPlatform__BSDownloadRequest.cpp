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
extern "C" int DAT_14369ac98;
extern "C" void FreeBlockAndNull(void* pp) throw(...);  // 14010d6a0
extern "C" __int64 BSPlatform_BSAsyncRequestBase_dtor_b35d0(void* self);  // 1412b35d0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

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

namespace {
// 0x10-byte member at +0xA8 and +0xB8: released by FreeBlockAndNull on its own address
struct Member16_1412b38c0 {
    unsigned char unk00[0x10];
    ~Member16_1412b38c0() { FreeBlockAndNull(this); }
};

// pointer member at +0xA0 owning a polymorphic object: Reset() clears the field and deletes the object; the destructor deletes it if it is still set
struct Child_1412b38c0 {
    PolymorphicObject* ptr00;

    void Reset() {
        PolymorphicObject* pending = ptr00;
        if (pending) {
            ptr00 = nullptr;
            pending->DeletingDtor(1);
        }
    }

    ~Child_1412b38c0() {
        PolymorphicObject* pending = ptr00;
        if (pending)
            pending->DeletingDtor(1);
    }
};

// heap block at +0x88: released through the memory manager once it is initialised
struct Buffer_1412b38c0 {
    Opaque_1412b27b0_block* ptr00;
    unsigned char unk08[0x10];

    ~Buffer_1412b38c0() {
        Opaque_1412b27b0_block* const block = ptr00;
        if (block) {
            if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(block, false);
        }
    }
};

// the members behind the base part, in declaration order; the destructor releases them in reverse
struct Tail_1412b38c0 {
    unsigned char unk00[0x88];  // the base part, released by the base destructor
    Buffer_1412b38c0 buffer88;
    Child_1412b38c0 childA0;
    Member16_1412b38c0 firstA8;
    Member16_1412b38c0 secondB8;

    ~Tail_1412b38c0() { childA0.Reset(); }
};
static_assert(sizeof(Tail_1412b38c0) == 0xC8, "Tail_1412b38c0 layout");
}

// sub_1412b38c0  name: BSPlatform::BSDownloadRequest::~BSDownloadRequest  // src: EXE (RTTI BSPlatform::BSDownloadRequest; scalar deleting destructor slot 0 of vtbl_141ad9298)
// BSPlatform::BSDownloadRequest scalar deleting dtor (sub_1412b38c0)
// body: MUDCRAB (unmapped/support/FreeFunction_12b38c0.cpp)
BSPlatform__BSDownloadRequest* BSPlatform__BSDownloadRequest::Destruct_1412b38c0(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1412b38c0);
    *(void**)this = BSPlatform_BSDownloadRequest_vftable;
    ((Tail_1412b38c0*)this)->~Tail_1412b38c0();
    BSPlatform_BSAsyncRequestBase_dtor_b35d0(this);
    // bit 0 set: scalar deleting destructor frees the object (size 0xc8)
    if (flags & 1)
        operator_delete_sized(this, 0xc8);
    return this;
}
