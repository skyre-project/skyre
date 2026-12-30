// BSResource__StreamBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__StreamBase.h
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "rc.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include "archive_stream_block_ref.h"
#include "types/BSResource__ArchiveStream.h"
#include "ref28_spin_guards.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ed5510_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed5510_unk00 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed5510_unk00) == 0x8, "Struct_140ed5510_unk00 layout");
}

namespace {
// Struct_140ed5580_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed5580_this {
    unsigned char _pad_0[0x30];
    void* streamBaseVtbl;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    void* functor;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5580_this) == 0x58, "Struct_140ed5580_this layout");
}

namespace {
// Struct_140ed55c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed55c0_this {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140ed55c0_this) == 0x38, "Struct_140ed55c0_this layout");
}

namespace {
// Struct_140ed5510_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed5510_child {
    Struct_140ed5510_unk00* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned int refCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ed5510_child) == 0x48, "Struct_140ed5510_child layout");
}
extern "C" char vtbl_141a43d78[];
extern "C" char vtbl_141a43b90[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSSystemFileAsyncFunctor_dtor(void* a);  // 140ebff20
extern "C" char DAT_141a452c0[];
extern "C" char DAT_141a43b90[];
extern "C" char DAT_141a452a8[];
extern "C" void LooseFileStreamBase_dtor_d5610(void* self);  // 140ed5610
extern "C" char DAT_141a45320[];
extern "C" void LooseFileStreamBase_dtor_d5900(void* self);  // 140ed5900
extern "C" char DAT_141a453f8[];
extern "C" char DAT_141a45408[];

// sub_140eca160  name: AsyncArchiveStream::~AsyncArchiveStream  // src: GUESS (confidence: medium) (releases ref-counted stream at +0x20, resets vtable)
// sub_140eca160 -- AsyncArchiveStream destructor: release the ref-counted data stream at +0x20,
// then fall back to the StreamBase vtable. Returns the vtable pointer (as retail does).
void* BSResource__StreamBase::Destruct_140eca160() {
    SKD_FN(140eca160);
    *((void**)this) = vtbl_141a43d78;
    RCObj* dataStream = (RCObj*)((void**)this)[4];  // src: GUESS (medium) (ref-counted stream at +0x20)
    if (dataStream) RCRelease(dataStream);
    *((void**)this) = vtbl_141a43b90;
    return vtbl_141a43b90;
}

// sub_140eca860  name: BSResource::StreamBase::`scalar deleting destructor'  // src: FO4_PDB (BSResource::StreamBase::`scalar deleting destructor', vtable sim 0.73)
// sub_140eca860 -- BSResource::StreamBase scalar deleting destructor (0x18-byte object):
// resets the vtable to StreamBase's, then frees the block when bit 0 of `flags` is set. Returns this.
BSResource__StreamBase* BSResource__StreamBase::Destruct_140eca860(char flags) {
    SKD_FN(140eca860);
    *((void**)this) = vtbl_141a43b90;
    if (flags & 1) operator_delete_sized(this, 0x18);
    return this;
}

// sub_140ed5510  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::~LooseFileAsyncChild  // src: FO4_PDB (??1LooseFileAsyncChild@?A0xaf4cad8a@BSResource@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 3.8)
void BSResource__StreamBase::Destruct_140ed5510() {
    SKD_FN(140ed5510);
    (*(void**)this) = BSResource_LooseFileAsyncChild_vftable;
    Struct_140ed5510_child* child = (Struct_140ed5510_child*)((void**)this)[0xC];  // src: GUESS (medium)
    if (child) {
        // Atomic decrement of the child's packed refcount (step 0x1000); destroy when the high bits reach zero.
        unsigned observed = child->refCount;  // src: GUESS (medium)
        unsigned expected, desired;  // src: GUESS (medium)
        do {
            expected = observed;
            desired = observed - 0x1000;
            observed = _InterlockedCompareExchange((volatile long*)&child->refCount, desired, expected);
        } while (observed != expected);
        if ((desired & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)child)->DeletingDtor(1);
    }
    (*(void**)this) = BSResource_StreamBase_vftable;
    ((void**)this)[4] = BSResource_LooseFileAsyncBase_FunctorType_vftable;
    BSSystemFileAsyncFunctor_dtor((void**)this + 4);
}

// sub_140ed5580  name: LooseFileAsyncStream::~LooseFileAsyncStream  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// LooseFileAsyncStream ctor: sets vtables at +0/+0x30/+0x50, inits functor member, tail-calls base init.
void BSResource__StreamBase::LooseFileAsyncStream() {
    SKD_FN(140ed5580);
    (*(void**)this) = BSResource_LooseFileAsyncStream_vftable;  // vtable at +0 (header union member, same offset/width)
    ((Struct_140ed5580_this*)this)->streamBaseVtbl = BSResource_StreamBase_vftable;
    void** functor = &((Struct_140ed5580_this*)this)->functor;  // src: GUESS (medium) embedded functor member at +0x50
    *functor = BSResource_LooseFileAsyncBase_FunctorType_vftable;
    BSSystemFileAsyncFunctor_dtor(functor);
    LooseFileStreamBase_dtor_d5610(this);
}

// sub_140ed55c0  name: LooseFileStream::~LooseFileStream  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// LooseFileStream ctor thunk: set vptrs, call base init, reset vptr to StreamBase, tail-call sub_140ed5610.
void BSResource__StreamBase::LooseFileStream() {
    SKD_FN(140ed55c0);
    try {
        (*(void**)this) = BSResource_LooseFileStream_vftable;
        ((Struct_140ed55c0_this*)this)->unk30 = BSResource_LooseFileStream_vftable_BSResource_Stream;
        LooseFileStreamBase_dtor_d5900(this);
        ((Struct_140ed55c0_this*)this)->unk30 = BSResource_StreamBase_vftable;
    } catch (...) {
        throw;
    }
    LooseFileStreamBase_dtor_d5610(this);
}

// sub_140ecc600  name: BSResource__StreamBase::GetTotalSize  // src: GUESS (confidence: high) (reads the field at that offset; nothing else happens)
unsigned int BSResource__StreamBase::GetTotalSize() {
    SKD_FN(140ecc600);
    BSResource__ArchiveStream* self_140ecc600 = (BSResource__ArchiveStream*)this;
    BSResource__StreamBase* self = (BSResource__StreamBase*)self_140ecc600;
    return self->totalSize;
}

// sub_140eca1c0  name: BSResource::StreamBase::StreamBase  // src: GUESS (confidence: high) (writes a vtable pointer into self; comment identifies it as the StreamBase constructor)
// sub_140eca1c0 -- BSResource::StreamBase constructor: install the StreamBase vtable.
void BSResource__StreamBase::StreamBase() {
    SKD_FN(140eca1c0);
    *((void**)this) = vtbl_141a43b90;
}
