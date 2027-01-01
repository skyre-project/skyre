// BSResource___A0x5f811faa__LooseFileAsyncStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0x5f811faa__LooseFileAsyncStream.h
#include <stddef.h>
#include "types/BSResource___A0x5f811faa__LooseFileAsyncStream.h"
#include "second_base.h"
#include "types/BSResource__AsyncStream.h"
#include "mem_alloc_tag_sized_delete.h"
#include <intrin.h>

namespace {
}
extern "C" void* vtbl_141a45320[];
extern "C" void* vtbl_141a43b90[];
extern "C" void* vtbl_141a452a8[];
extern "C" void BSSystemFileAsyncFunctor_dtor(void* functor);  // 140ebff20
extern "C" void LooseFileStreamBase_dtor_d5610(void* self);  // 140ed5610
extern "C" void* vtbl_141a42c70[];
extern "C" void* vtbl_141a43bc0[];
extern "C" void* vtbl_141a452c0[];
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca3f0(void* out, void* obj);  // 140eca3f0
namespace {
struct Child {
    void* vp0;
    unsigned long long f8;
    unsigned f10;
    unsigned pad14;
    unsigned f18;
    unsigned pad1c;
    void* vp20;
    unsigned f28;
    unsigned pad2c;
    char pad30[0x20];
    void* f50;
    void* f58;
    void* f60;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    Child(BSResource__AsyncStream* self) {
        volatile void** v20 = (volatile void**)&vp20;
        volatile void** v0 = (volatile void**)&vp0;
        *v20 = vtbl_141a42c70;
        f28 = 0;
        *v20 = vtbl_141a452a8;
        f50 = 0;
        f58 = 0;
        *v0 = vtbl_141a43b90;
        f8 = *(unsigned long long*)&self->totalSize;
        f10 = self->flags & 1;
        *v0 = vtbl_141a43bc0;
        f18 = self->minPacketSize;
        *v0 = vtbl_141a452c0;
        f60 = (char*)self - 0x30;
    }
};
}
extern "C" void BSSystemFile_dtor(void* tmp);  // 140ebfdc0
namespace {
struct Tmp {
    char d[16];
    Tmp() {}
    ~Tmp() { BSSystemFile_dtor(d); }
};
}
#pragma warning(disable : 4190)
extern "C" Tmp BSSystemFile_ctor_c0190() throw(...);  // 140ec0190
extern "C" void BSSystemFile_assign(void* target, const Tmp& tmp) throw(...);  // 140ec01e0
extern "C" int BSResource_LooseFileStreamBase_OpenFile(void* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */, unsigned char begin /* src: GUESS (medium) */);  // 140ed6b20
extern "C" long long LooseFileStream_ReadCacheBlock(void* sub, unsigned long long a2, unsigned long long a3,
                                                    unsigned long long a4, void* primary, int field18);
extern "C" int BSSystemFile_DoReadAsync(void* primary /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned len /* src: GUESS (medium) */, long long out /* src: GUESS (medium) */, void* subObject /* src: GUESS (medium) */);  // 140ec0790
extern "C" int BSSystemFile_DoWriteAsync(void* primary /* src: GUESS (medium) */, const void* buffer /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, long long offset /* src: GUESS (low) */, void* statusSink /* src: GUESS (low) */);  // 140ec0840
extern "C" int BSSystemFile_DoTruncate(void* primary, long long delta);  // 140ebfec0

// sub_140ed57d0  name: BSResource::LooseFileAsyncStream::~LooseFileAsyncStream  // src: GUESS (confidence: high) (resets vtables, destroys functor at +0x50 and base, conditionally frees 0x98-byte object on flag bit)
// sub_140ed57d0 -- BSResource::{anon}::LooseFileAsyncStream deleting destructor (this = full object).
// Re-points the vtables ([0] LooseFileAsyncStream, [0x30] StreamBase, [0x50] AsyncBase::FunctorType),
// destroys the functor sub-object at +0x50 (sub_140ebff20) and the base (sub_140ed5610); if bit 0 of the
// flag is set the 0x98-byte object is freed. Returns this.
BSResource___A0x5f811faa__LooseFileAsyncStream* BSResource___A0x5f811faa__LooseFileAsyncStream::Destruct_140ed57d0(char flags /* src: GUESS (medium) bit 0 = free the object */) {
    SKD_FN(140ed57d0);
    *(void***)this = vtbl_141a45320;
    this->__vftable_BSResource__AsyncStream_ = vtbl_141a43b90;
    char* functor = (char*)&this->functor;  // src: GUESS (medium) embedded functor sub-object at +0x50
    *(void***)functor = vtbl_141a452a8;
    BSSystemFileAsyncFunctor_dtor(functor);
    LooseFileStreamBase_dtor_d5610(this);
    if (flags & 1) operator_delete_sized(this, 0x98);  // bit 0 set: free the 0x98-byte object
    return this;
}

// sub_140ed5a00  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::AsyncStream; the LE vtables of the classes with this slot have it there)
// sub_140ed5a00 -- (secondary-vtable method; this = full object + 0x30) create a LooseFileAsyncChild: a 0x68-byte
// object allocated from the MemoryManager under alloc-tag 8, copying this's size/flags ([+8], [+0x10]&1,
// [+0x18]) and holding a back-reference to the parent (this-0x30, whose refcount word at this+0x10 is bumped by
// 0x1000 with a CAS loop). The new object is handed to the ref-counted out-slot via sub_140eca3f0(out, obj).
long long* BSResource___A0x5f811faa__LooseFileAsyncStream::CreateAsyncChild(void* out /* src: GUESS (medium) out-slot for the new child */) {
    SKD_FN(140ed5a00);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    AutoMemContext ts(MC_FILE_SYSTEM);  // src: GUESS (medium) alloc-tag 8 scope for the child allocation
    Child* c = new Child((BSResource__AsyncStream*)this);  // src: GUESS (medium) newly created LooseFileAsyncChild
    if (c && (char*)self != 0) {
        // atomically add 0x1000 to the parent's ref word at +0x10 (retail's CAS retry loop)
        volatile long* w = (volatile long*)&self->flags;  // src: GUESS (high) refcount word address
        long o = *w;  // src: GUESS (medium) last observed refcount value
        long p;  // src: GUESS (medium) expected value for the CAS
        do {
            p = o;
            o = _InterlockedCompareExchange(w, p + 0x1000, p);
        } while (o != p);
    }
    return BSTSmartPointer_BSResource_Stream_assign_ca3f0(out, c);
}

// sub_140ed5c80  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoClose  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of BSResource::StreamBase; 1 of 1 other functions with a known name in this slot have it)
// sub_140ed5c80 -- (secondary-vtable method; this = object base) Release: drop the intrusive refcount at +0x60
// (xadd -1); when it reaches zero, build a temporary object via sub_140ec0190 (returned by value, destroyed with
// sub_140ebfdc0 at the end of the full expression) and hand it to sub_140ec01e0(this-0x10, tmp).
// body: MUDCRAB (bssystem/LooseFileAsyncStream_ed5c80.cpp)
void BSResource___A0x5f811faa__LooseFileAsyncStream::ReleaseSecondary() {
    SKD_FN(140ed5c80);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    // Atomic decrement of the refcount at +0x60; only the thread that sees 1 -> 0 proceeds.
    if (_InterlockedExchangeAdd(&self->openCount, -1) == 1) {
        BSSystemFile_assign(&self->fileStatus, BSSystemFile_ctor_c0190());
    }
}

// sub_140ed5df0  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoOpen  // src: FO4_PDB (order: between 140ed5d70 and 140ed62b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 133, here 102)
// sub_140ed5df0 -- (secondary-vtable method; this = full object + 0x30) one-shot "begin": atomically increments the
// counter at +0x60 and, only for the caller that makes it 1, runs sub_140ed6b20(this-0x30, flags&1, true)
// (open/prepare). Result mapping (retail status enum): 0->0, 1->3, 2->1, 4->2, else 3. A later caller (counter
// != 1) returns 0 without doing anything.
unsigned BSResource___A0x5f811faa__LooseFileAsyncStream::BeginOpen() {
    SKD_FN(140ed5df0);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    unsigned status = 1;  // src: GUESS (medium) -- also the "first caller" value of the counter
    if (_InterlockedIncrement(&self->openCount) != (long)status) return 0;
    unsigned flags = self->flags;  // src: GUESS (medium) -- flags field of the object
    int prepResult = BSResource_LooseFileStreamBase_OpenFile(self, (unsigned char)flags & (unsigned char)status, status);  // src: GUESS (medium)
    if (prepResult == 0) {
        status = 0;
    } else {
        prepResult -= (int)status;
        if (prepResult == 0) {
            status = 3;
        } else {
            prepResult -= (int)status;
            if (prepResult != 0) {
                if (prepResult == 2)
                    status = prepResult;
                else
                    status = 3;  // src: GUESS (low)
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140ed6330  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoStartPacketAlignedBufferedRead  // src: FO4_PDB (order: between 140ed62b0 and 140ed7810; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 34)
// BSResource LooseFile stream thunk: forwards to the 6-arg worker with the sub-object at +0x20,
// the primary base (this-0x10) and the dword at +0x18 as trailing args.
long long BSResource___A0x5f811faa__LooseFileAsyncStream::DoStartPacketAlignedBufferedRead(size_t offset /* src: GUESS (low) */, size_t size /* src: GUESS (low) */, unsigned long long buffer /* src: GUESS (low) */) {
    SKD_FN(140ed6330);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    // Pass-through: the worker receives the same three arguments unchanged.
    return LooseFileStream_ReadCacheBlock(&self->functor, offset, size, buffer, &self->fileStatus, self->unk18_48);
}

// sub_140ed6360  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoStartRead  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::AsyncStream; the LE vtables of the classes with this slot have it there)
// BSResource LooseFile stream (secondary base): forwards (buf, len, out) to the primary-base
// worker with the sub-object at +0x20, folds status into the state word at this-0x10 and maps it.
int BSResource___A0x5f811faa__LooseFileAsyncStream::Read(void* buffer /* src: GUESS (medium) */, unsigned len /* src: GUESS (medium) */, long long out /* src: GUESS (medium) */) {
    SKD_FN(140ed6360);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    unsigned* stateWord = &self->fileStatus;  // src: GUESS (medium)
    int result = BSSystemFile_DoReadAsync(&self->fileStatus, buffer, len, out, &self->functor);  // src: GUESS (medium) worker result code
    // Keep the top flag bits of the state word, replace the low status bits with the worker result.
    *stateWord &= 0xA0000000u;
    *stateWord |= (unsigned)result;
    switch (result) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}

// sub_140ed63c0  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoStartWrite  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSResource::AsyncStream; 1 of 1 other sourced functions in this slot have the name)
// BSResource LooseFile stream (secondary base): write-side twin of sub_140ed6360 (const buffer).
int BSResource___A0x5f811faa__LooseFileAsyncStream::Write(const void* buffer /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, ptrdiff_t offset /* src: GUESS (low) */) {
    SKD_FN(140ed63c0);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    unsigned* state = &self->fileStatus;  // src: GUESS (medium) primary stream state word
    int result = BSSystemFile_DoWriteAsync(&self->fileStatus, buffer, size, offset, &self->functor);  // src: GUESS (medium) write status code
    // Keep the top flag bits of the state word and merge in the new status.
    *state &= 0xA0000000u;
    *state |= (unsigned)result;
    switch (result) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}

// sub_140ed6420  name: BSResource::`anonymous namespace'::LooseFileAsyncStream::DoTruncate  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x9 of BSResource::AsyncStream; 1 of 1 other sourced functions in this slot have the name)
// BSResource LooseFile stream (secondary base): one-arg forwarder to the primary-base worker,
// folding status into the state word at this-0x10 and mapping it to the public result code.
int BSResource___A0x5f811faa__LooseFileAsyncStream::ProcessRequest(long long request /* src: GUESS (low) */) {
    SKD_FN(140ed6420);
    const WholeObject<BSResource___A0x5f811faa__LooseFileAsyncStream, 0x30> self(this);  // called through the BSResource::AsyncStream part at 30
    unsigned* state = &self->fileStatus;  // src: GUESS (high) (state word at this-0x10 per comment)
    int status = BSSystemFile_DoTruncate(&self->fileStatus, request);  // src: GUESS (medium) (worker status code)
    *state &= 0xA0000000u;  // keep the preserved high flag bits, replace the status bits
    *state |= (unsigned)status;
    switch (status) {
    case 0: return 0;
    case 1: return 3;
    case 2: return 1;
    case 4: return 2;
    default: return 3;
    }
}
