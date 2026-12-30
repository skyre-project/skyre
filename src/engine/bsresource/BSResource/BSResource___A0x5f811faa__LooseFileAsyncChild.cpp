// BSResource___A0x5f811faa__LooseFileAsyncChild: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileAsyncChild.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSResource___A0x5f811faa__LooseFileAsyncChild.h"
#include <stddef.h>
#include <intrin.h>
#include <new>
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ed5730_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5730_parent {
    char* unk00;  // 00
    unsigned char _pad_8[0x38];
    int refCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140ed5730_parent) == 0x48, "Struct_140ed5730_parent layout");
}

namespace {
// Struct_140ed5340_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed5340_unk60 {
    unsigned char _pad_0[0x20];
    unsigned char cache[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ed5340_unk60) == 0x28, "Struct_140ed5340_unk60 layout");
}

namespace {
// Struct_140ed52d0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed52d0_parent {
    unsigned char _pad_0[0x20];
    unsigned int file;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed52d0_parent) == 0x48, "Struct_140ed52d0_parent layout");
}

namespace {
// Struct_140ed5370_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed5370_parent {
    unsigned char _pad_0[0x20];
    unsigned int file;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed5370_parent) == 0x48, "Struct_140ed5370_parent layout");
}

namespace {
// Struct_140ed53e0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed53e0_parent {
    unsigned char _pad_0[0x20];
    unsigned int file;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed53e0_parent) == 0x48, "Struct_140ed53e0_parent layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSTSmartPointer_BSResource_Stream_assign_ca3f0(void** slot /* src: GUESS (low) */, void* p /* src: GUESS (low) */);  // 140eca3f0
extern "C" char vtbl_141a42c70[];
extern "C" char vtbl_141a452a8[];
extern "C" char vtbl_141a43b90[];
extern "C" char vtbl_141a43bc0[];
extern "C" char vtbl_141a452c0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
namespace {
struct Obj {
    char d[0x68];
    Obj(const char* src /* src: GUESS (medium) source LooseFileAsyncChild being cloned */) {
        *(void**)(d + 0x20) = vtbl_141a42c70;
        *(unsigned*)(d + 0x28) = 0;
        *(void**)(d + 0x20) = vtbl_141a452a8;
        *(void**)(d + 0x50) = 0;
        *(void**)(d + 0x58) = 0;
        *(void**)d = vtbl_141a43b90;
        *(void**)(d + 8) = *(void* const*)(src + 8);
        *(unsigned*)(d + 0x10) = *(const unsigned*)(src + 0x10) & 1;
        *(void**)d = vtbl_141a43bc0;
        *(unsigned*)(d + 0x18) = *(const unsigned*)(src + 0x18);
        *(void**)d = vtbl_141a452c0;
        *(void**)(d + 0x60) = *(void* const*)(src + 0x60);
        char* parent = *(char* const*)(src + 0x60);  // src: GUESS (medium) shared parent state
        if (parent) {
            volatile long* rc = (volatile long*)(parent + 0x40);  // src: GUESS (medium) parent refcount
            long cur = *rc;  // src: GUESS (low) current refcount snapshot
            long prev;  // src: GUESS (low) value expected by the CAS loop
            do {
                prev = cur;
                cur = _InterlockedCompareExchange(rc, prev + 0x1000, prev);
            } while (cur != prev);
        }
    }
    static void* operator new(size_t n /* src: GUESS (medium) object size */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
};
struct TagScope {
    unsigned old;  // src: GUESS (medium) previous allocation tag
    __forceinline TagScope(unsigned v /* src: GUESS (medium) new allocation tag */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" int BSSystemFile_DoReadAsync(void*, void*, unsigned, long long, void*);  // 140ec0790
extern "C" long long LooseFileStream_ReadCacheBlock(void*, char*, unsigned long long, unsigned long long, void*, unsigned);  // 140ed6f70
extern "C" int BSSystemFile_DoWriteAsync(void*, const void*, unsigned, long long, void*);  // 140ec0840
extern "C" int BSSystemFile_DoTruncate(void*, long long);  // 140ebfec0
extern "C" void BSSystemFileAsyncFunctor_dtor(void*);  // 140ebff20
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

// sub_140ed5190  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there)
// sub_140ed5190 -- LooseFileAsyncChild clone: under allocation-tag scope 8 (module TLS +0x768),
// allocate a 0x68-byte LooseFileAsyncChild from the MemoryManager, copy the source stream's
// header fields (+8 pointer, +0x10 & 1, +0x18 flags) and share its parent state at +0x60 (taking a
// reference: refcount dword at parent+0x40, step 0x1000), then store the new object in the
// smart-pointer slot *out via sub_140eca3f0. Returns the slot.
void** BSResource___A0x5f811faa__LooseFileAsyncChild::Clone(void** outSlot /* src: GUESS (medium) */) {
    SKD_FN(140ed5190);
    TagScope tag(8);  // src: GUESS (medium) RAII scope for allocation tag 8
    Obj* clone = new Obj((char*)this);  // src: GUESS (medium) new LooseFileAsyncChild copy
    return BSTSmartPointer_BSResource_Stream_assign_ca3f0(outSlot, clone);
}

// sub_140ed52d0  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoStartRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there)
// sub_140ed52d0 -- LooseFileAsyncChild: issue the call (read) on the shared parent state at +0x60 (sub-object
// +0x20 of the parent), store the status code into the parent's status word (keeping only bits
// 0xA0000000), then map the returned status to the stream result: 0 -> 0, 1 -> 3, 2 -> 1, 4 -> 2,
// anything else -> 3.
int BSResource___A0x5f811faa__LooseFileAsyncChild::Read(void* buffer /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, ptrdiff_t offset /* src: GUESS (low) */) {
    SKD_FN(140ed52d0);
    Struct_140ed52d0_parent* parent = (Struct_140ed52d0_parent*)this->parentStream;  // src: GUESS (medium) parent state pointer read from +0x60
    int status = BSSystemFile_DoReadAsync(&parent->file, buffer, count, offset, &this->functor);  // src: GUESS (medium) call result
    parent->file &= 0xA0000000u;
    parent->file |= status;
    switch (status) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}

// sub_140ed5340  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoStartPacketAlignedBufferedRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140ed5340 -- LooseFileAsyncChild: forward (block, len, pos) to sub_140ed6f70 on the child's own
// sub-object (this+0x20), the shared parent sub-object (parent+0x20, parent at +0x60) and the stream
// flags dword at +0x18 (the two extra values are passed on the stack).
long long BSResource___A0x5f811faa__LooseFileAsyncChild::Read_140ed5340(char* block /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */, size_t pos /* src: GUESS (medium) */) {
    SKD_FN(140ed5340);
    return LooseFileStream_ReadCacheBlock(&this->functor, block, len, pos, ((Struct_140ed5340_unk60*)this->parentStream)->cache, this->alignment);
}

// sub_140ed5370  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoStartWrite  // src: FO4_PDB (order: between 140ed5030 and 140ed62b0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 98, here 93)
// sub_140ed5370 -- LooseFileAsyncChild: issue the call (write) on the shared parent state at +0x60 (sub-object
// +0x20 of the parent), store the status code into the parent's status word (keeping only bits
// 0xA0000000), then map the returned status to the stream result: 0 -> 0, 1 -> 3, 2 -> 1, 4 -> 2,
// anything else -> 3.
int BSResource___A0x5f811faa__LooseFileAsyncChild::Write(const void* data /* src: GUESS (low) */, unsigned length /* src: GUESS (low) */, ptrdiff_t pos /* src: GUESS (low) */) {
    SKD_FN(140ed5370);
    Struct_140ed5370_parent* parent = (Struct_140ed5370_parent*)this->parentStream;  // src: GUESS (medium) shared parent state at +0x60
    int status = BSSystemFile_DoWriteAsync(&parent->file, data, length, pos, &this->functor);  // src: GUESS (medium) status code from the call
    parent->file &= 0xA0000000u;  // keep only the flag bits of the status word
    parent->file |= status;
    switch (status) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}

// sub_140ed53e0  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoTruncate  // src: FO4_PDB (order: between 140ed5030 and 140ed62b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 84)
// sub_140ed53e0 -- LooseFileAsyncChild: issue the call on the shared parent state at +0x60 (sub-object
// +0x20 of the parent), store the status code into the parent's status word (keeping only bits
// 0xA0000000), then map the returned status to the stream result: 0 -> 0, 1 -> 3, 2 -> 1, 4 -> 2,
// anything else -> 3.
int BSResource___A0x5f811faa__LooseFileAsyncChild::ProcessAsyncResult(long long request /* src: GUESS (low) */) {
    SKD_FN(140ed53e0);
    Struct_140ed53e0_parent* parent = (Struct_140ed53e0_parent*)this->parentStream;  // src: GUESS (medium) shared parent state at +0x60
    int status = BSSystemFile_DoTruncate(&parent->file, request);  // src: GUESS (medium) call returns a status code
    parent->file &= 0xA0000000u;
    parent->file |= status;
    switch (status) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}

// sub_140ed5730  name: BSResource::`anonymous namespace'::LooseFileAsyncChild::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed5730 -- LooseFileAsyncChild scalar deleting destructor. Releases the shared parent
// state at +0x60 (refcount dword at parent+0x40, step 0x1000; the last release calls the parent's
// vtable slot 0 with 1), restores the StreamBase vtable at +0 and the FunctorType vtable at +0x20,
// destroys the embedded functor (sub_140ebff20) and frees the 0x68-byte object when flags bit0 is set.
BSResource___A0x5f811faa__LooseFileAsyncChild* BSResource___A0x5f811faa__LooseFileAsyncChild::Destruct_140ed5730(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140ed5730);
    *(void**)this = vtbl_141a452c0;
    Struct_140ed5730_parent* parent = (Struct_140ed5730_parent*)this->parentStream;  // src: GUESS (medium)
    if (parent) {
        // Drop one reference on the shared parent state; the last release runs its vtable slot 0.
        volatile long* refCount = (volatile long*)&parent->refCount;  // src: GUESS (high)
        unsigned observed = *refCount;  // src: GUESS (medium)
        unsigned expected, newValue;  // src: GUESS (medium)
        do {
            expected = observed;
            newValue = expected - 0x1000;
            observed = _InterlockedCompareExchange(refCount, newValue, expected);
        } while (observed != expected);
        if ((newValue & 0xfffff000u) == 0) ((PolymorphicObject*)parent)->DeletingDtor(1);
    }
    *(void**)this = vtbl_141a43b90;
    *(void**)&this->functor = vtbl_141a452a8;
    BSSystemFileAsyncFunctor_dtor(&this->functor);
    if (flags & 1) operator_delete_sized(this, 0x68);
    return this;
}
