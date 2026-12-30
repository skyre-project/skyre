// BSResource___A0x30629cf1__AsyncArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x30629cf1__AsyncArchiveStream.h
#include "polymorphic_object.h"
#include "types/Struct_140ecb950.h"
#include "types/BSResource__AsyncStream.h"
#include "types/MemoryManager.h"
#include "types/BSResource___A0x30629cf1__AsyncArchiveStream.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" char vtbl_141a43d78[];
extern "C" char vtbl_141a43b90[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sub_140ecb830 -- BSResource archive stream clone: under allocation-tag scope 8, allocates a new
// 0x38-byte BSResource::(anonymous)::AsyncArchiveStream from the MemoryManager and copy-constructs it
// from `src`: StreamBase (total size +8, state bit 0 only +0x10), AsyncStream (+0x18), then the archive
// stream's shared inner stream pointer (+0x20, refcount +0x1000 on its state word +0x10), base offset
// (+0x28) and a cleared +0x30. The new object is published into the smart-pointer slot `out`
// (sub_140eca3f0 assigns, adding a reference). Returns `out`.
typedef unsigned long long u64;
typedef unsigned u32;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char vtbl_141a43bc0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSTSmartPointer_BSResource_Stream_assign_ca3f0(void* slot, void* obj) throw(...);  // 140eca3f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module-TLS +0x768
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct SB {
    void* vt;
    u64 total;
    u32 state;
    SB(const char* s) {
        vt = vtbl_141a43b90;
        total = *(const u64*)(s + 8);
        state = *(const u32*)(s + 0x10) & 1;
    }
};
struct AS : SB {
    u32 f18;
    AS(const char* s) : SB(s) {
        vt = vtbl_141a43bc0;
        f18 = *(const u32*)(s + 0x18);
    }
};
struct AAS : AS {
    char* inner;
    u32 base;
    u64 f30;
    AAS(const char* s) : AS(s) {
        vt = vtbl_141a43d78;
        inner = *(char* const*)(s + 0x20);
        char* h = *(char* const*)(s + 0x20);  // src: GUESS (medium) shared inner stream
        if (h) {
            volatile long* rc = (volatile long*)(h + 0x10);  // src: GUESS (medium) state word
            long cur = *rc, seen;  // src: GUESS (low) CAS loop
            do {
                seen = cur;
                cur = _InterlockedCompareExchange(rc, seen + 0x1000, seen);
            } while (cur != seen);
        }
        base = *(const u32*)(s + 0x28);
        f30 = 0;
    }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (u32)n, 0, 0);
    }
    static void operator delete(void*) {}
};
}

// sub_140eca6c0  name: BSResource::`anonymous namespace'::AsyncArchiveStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::StreamBase; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140eca6c0 -- BSResource AsyncArchiveStream scalar deleting destructor: release the ref-counted block at
// +0x20 (count in the high 20 bits of +0x10, step 0x1000; last release -> vtable slot 0 with 1), restore the
// StreamBase vtable and free 0x38 bytes on bit0.
BSResource___A0x30629cf1__AsyncArchiveStream* BSResource___A0x30629cf1__AsyncArchiveStream::Destruct_140eca6c0(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140eca6c0);
    *((void**)this) = vtbl_141a43d78;
    BSResource__AsyncStream* asyncBlock = (BSResource__AsyncStream*)this->sourceStream;  // src: GUESS (medium) block at +0x20 [retyped asyncBlock -> BSResource__AsyncStream: GUESS (confidence: medium), read off the code]
    if (asyncBlock != 0) {
        volatile long* refCount = (volatile long*)&asyncBlock->flags;  // src: GUESS (medium) count at +0x10
        unsigned observed = *refCount;  // src: GUESS (medium)
        unsigned prev, newValue;  // src: GUESS (medium)
        do {
            prev = observed;
            newValue = prev - 0x1000;
            observed = _InterlockedCompareExchange(refCount, newValue, prev);
        } while (observed != prev);
        if ((newValue & 0xfffff000u) == 0) ((PolymorphicObject*)asyncBlock)->DeletingDtor(1);
    }
    *((void**)this) = vtbl_141a43b90;
    if ((flags & 1) != 0) operator_delete_sized(this, 0x38);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140ecb830  name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there)
void* BSResource___A0x30629cf1__AsyncArchiveStream::Clone(void* out /* src: GUESS (high) smart-pointer slot */) {
    SKD_FN(140ecb830);
    TagScope tag(8);  // src: GUESS (medium) allocation-tag scope
    AAS* obj = new AAS((const char*)this);  // src: GUESS (high) new clone
    return BSTSmartPointer_BSResource_Stream_assign_ca3f0(out, obj);
}

// sub_140ecba30  name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoStartPacketAlignedBufferedRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::AsyncStream; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140ecba30 -- AsyncArchiveStream read (async) forwarder: if the wrapped stream (+0x20) has
// bit 0 of its state word set (closed/failed) return 8; otherwise call its vtable slot 7 (+0x38) with
// the same buffer/size and the offset rebased by this stream's base offset (+0x28). On success
// (result 0) remember the destination buffer at +0x30. Returns the result code.
unsigned BSResource___A0x30629cf1__AsyncArchiveStream::ReadAsync(unsigned long long buf /* src: GUESS (medium) destination buffer */, size_t size /* src: GUESS (medium) bytes to read */, size_t offset /* src: GUESS (medium) read offset before rebasing */) {
    SKD_FN(140ecba30);
    Struct_140ecb950* inner = (Struct_140ecb950*)this->sourceStream;  // src: GUESS (medium) wrapped stream object
    if (inner->stateFlags & 1) return 8;
    unsigned result = ((unsigned int (*)(void*, unsigned long long, unsigned long long, unsigned long long))(*(const BSResource__AsyncStream_vtbl**)inner)->DoStartPacketAlignedBufferedRead)(inner, buf, size, offset + this->startOffset);
    // Remember the destination buffer only when the inner read succeeded.
    if (result == 0) *(unsigned long long*)&this->pendingReadResult = buf;
    return result;
}

// sub_140ecbad0  name: BSResource::`anonymous namespace'::AsyncArchiveStream::DoWait  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSResource::AsyncStream; the LE vtable of the same class and base has the same number of slots (11) and this function there)
// sub_140ecbad0 -- release a held read window: call vfunc +0x50 on the underlying stream (+0x20); on success give back the bytes (+0x28) to the shared counter at +0x30; always clear the counter pointer.
int BSResource___A0x30629cf1__AsyncArchiveStream::Release() {
    SKD_FN(140ecbad0);
    Struct_140ecb950* stream = (Struct_140ecb950*)this->sourceStream;  // src: GUESS (medium)
    int result = ((int (*)(void*))(*(const BSResource__AsyncStream_vtbl**)stream)->DoWait)(stream);  // src: GUESS (medium) // slot 10 = +0x50
    if (result == 0) {
        // success: return the bytes this window reserved to the shared counter
        s64* counter = (s64*)this->pendingReadResult;  // src: GUESS (medium)
        if (counter) (*counter) -= this->startOffset;
    }
    this->pendingReadResult = 0;
    return result;
}
