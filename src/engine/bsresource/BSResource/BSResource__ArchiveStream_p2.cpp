// BSResource__ArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource__ArchiveStream.cpp.
#include "types/BSResource__ArchiveStream.h"
#include "types/BSResource__Stream.h"
#include "empty_unwind_guard.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "mem_alloc_free.h"
extern "C" char vtbl_141a43c88[];
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void operator_delete_sized(void* p, unsigned long long n);
// 1415a743c: sized operator delete
namespace {
struct RCObj {
    void** vt;
    char pad[8];
    volatile long refs;
};
static __forceinline void ReleaseRef(RCObj* p) {
    if (p) {
        volatile long* rc = &p->refs;  // src: GUESS (medium) refcount word
        unsigned cur = *rc;
        unsigned prev, nw;
        do {
            prev = cur;
            nw = prev - 0x1000;
            cur = _InterlockedCompareExchange(rc, nw, prev);
        } while (cur != prev);
        if ((nw & 0xfffff000u) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}
// Member sub-objects (+0x10 destroyed first, then +8).
struct Members {
    char* self;
    explicit Members(char* s) : self(s) {}
    __forceinline ~Members() {
        ReleaseRef(*(RCObj**)(self + 0x10));
        ReleaseRef(*(RCObj**)(self + 8));
    }
};
// Object body teardown (data block via the MemoryManager, then flush through the stream).
struct Body {
    char* self;
    explicit Body(char* s) : self(s) {}
    __forceinline ~Body() {
        void* dataBlock = *(void**)(self + 0x20);  // src: GUESS (medium) MemoryManager-owned buffer
        MMFree(dataBlock);
        if (*(unsigned char*)(self + 0x58) & 2) {
            unsigned long long cursorBegin = *(unsigned long long*)(self + 0x30);  // src: GUESS (medium) stream cursor
            unsigned long long cursorEnd = *(unsigned long long*)(self + 0x40);  // src: GUESS (medium) stream cursor end
            if (cursorBegin < cursorEnd && cursorEnd <= *(unsigned long long*)(self + 0x38)) {
                unsigned long long bytesWritten = 0;  // src: GUESS (low) out-param of the flush call
                char* stream = *(char**)(self + 0x28);  // src: GUESS (medium) stream object
                if (stream[0x10] & 1)
                    ((void (*)(void*, void*, unsigned long long, void*))(*(const BSResource__Stream_vtbl**)stream)->DoWrite)(stream, *(void**)(self + 0x50), cursorEnd - cursorBegin, &bytesWritten);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}

// sub_140ec6690  name: BSResource::ArchiveStream::ArchiveStream  // src: GUESS (confidence: high) (constructor pattern: sets vtable, stores size, addrefs shared handle, inits sub-object at +0x28)
BSResource__ArchiveStream* BSResource__ArchiveStream::ArchiveStream(int** sharedHandle /* src: GUESS (medium) */, unsigned tagA /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */, void* subInit /* src: GUESS (low) */) {
    SKD_FN(140ec6690);
    Guard g;
    *(unsigned long long*)&this->totalSize = size;
    this->flags = 0;
    *(void**)this = vtbl_141a43c88;
    this->source = *sharedHandle;
    int* sharedObj = *sharedHandle;  // src: GUESS (medium)
    if (sharedObj) _InterlockedIncrement((long*)sharedObj);  // addref the shared handle
    this->startOffset = tagA;
    this->currentOffset = tagA;
    BSFixedString_ctor_b1040(&this->name, subInit);
    return this;
}

// sub_140eca520  name: BSResource::ArchiveStream::~ArchiveStream  // src: GUESS (confidence: high) (deleting dtor frees 0x68-byte object; sibling ~ArchiveStream body and caller names pin the class)
// sub_140eca520 -- scalar deleting destructor (flags bit0 = also free the 0x68-byte object).
// Object layout (partial): +8 / +0x10 intrusive ref pointers (refcount in the high 20 bits of the
// dword at [ref+0x10], step 0x1000; the last release calls vtable slot 0 with 1), +0x20 data
// block (MemoryManager-owned), +0x28 stream (vtable slot 0x38 = notify/flush when flag bit1 at +0x58
// is set and the cursor range +0x30 < +0x40 <= +0x38 is valid), +0x50 handle.
char* BSResource__ArchiveStream::Destruct_140eca520(unsigned flags) {
    SKD_FN(140eca520);
    char* self = (char*)this;
    {
        Members m(self);
        Body b(self);
    }
    if (flags & 1) operator_delete_sized(self, 0x68);
    return self;
}
