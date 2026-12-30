// BSResource__AsyncStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__AsyncStream.h
#include <intrin.h>
#include <new>
#include "types/BSResource__AsyncStream.h"
#include "types/BSResource__Stream.h"
extern "C" char vtbl_141a43bc0[];
extern "C" char vtbl_141a43d78[];
namespace {
struct Src {
    void** vt;
};
struct Arc {
    char pad[0x10];
    volatile long state;
};
struct Base {
    void* vt;
    unsigned long long totalSize;
    unsigned flags;
    unsigned pad;
    unsigned srcInfo;
    Base(unsigned size, Src* src) {
        totalSize = size;
        flags = 0;
        vt = vtbl_141a43bc0;
        typedef unsigned (*fn)(Src*);
        srcInfo = ((fn)(*(const BSResource__Stream_vtbl**)src)->DoCreateAsync)(src);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    ~Base() {}
};
struct Strm : Base {
    Arc* archive;
    unsigned offset;
    void* pending;
    Strm(Arc* const* pa, unsigned size, unsigned off, Src* src) : Base(size, src) {
        vt = vtbl_141a43d78;
        archive = *pa;
        Arc* a = *pa;
        if (a) {
            long o = a->state, n;
            do {
                n = o;
                o = _InterlockedCompareExchange(&a->state, n + 0x1000, n);
            } while (o != n);
        }
        offset = off;
        pending = 0;
    }
};
}
extern "C" char vtbl_141a43b90[];
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
namespace {
// Struct_140cdc9a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdc9a0_self {
    unsigned char _pad_0[0x10];
    int flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdc9a0_self) == 0x14, "Struct_140cdc9a0_self layout");
}

// sub_140ec9b20  name: BSResource::AsyncArchiveStream::AsyncArchiveStream  // src: GUESS (confidence: high) (placement-new constructor; sets AsyncStream then AsyncArchiveStream vtables, refcounts archive via a)
// sub_140ec9b20 -- BSResource::(anonymous)::AsyncArchiveStream constructor.
//   base AsyncStream part: +8 = total size (zero-extended), +0x10 = 0, vtable = AsyncStream (vtbl_141a43bc0),
//   +0x18 = source->vfunc[0x58]() (the source stream query).
//   then vtable := AsyncArchiveStream (vtbl_141a43d78), +0x20 = *pArchive with a counted reference
//   (+0x1000 atomic add on the archive state word at +0x10), +0x28 = offset, +0x30 = 0.
void* BSResource__AsyncStream::AsyncArchiveStream(void* pa__p, unsigned size, int off, void* src__p) {
    SKD_FN(140ec9b20);
    Strm* self = (Strm*)this;
    Arc** pa = (Arc**)pa__p;
    Src* src = (Src*)src__p;
    return new (self) Strm(pa, size, off, src);
}

// sub_140eca740  name: BSResource::AsyncStream::`scalar deleting destructor'  // src: FO4_PDB (BSResource::AsyncStream::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140eca740 -- BSResource::StreamBase scalar deleting destructor (flags bit0 -> free 0x20 bytes).
BSResource__AsyncStream* BSResource__AsyncStream::Destruct_140eca740(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140eca740);
    *((void**)this) = vtbl_141a43b90;
    if (flags & 1) operator_delete_sized(this, 0x20);
    return this;
}

// sub_140cdc9a0  name: BSResource::AsyncStream::Open  // src: FO4_PDB (order: between 140cdc860 and 140cdd2f0; same size, bytes alike, no other candidate close; FO4 size 38, here 38)
// sub_140cdc9a0: set flag 8 of +0x10 atomically and tail-call vfunc 8
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
long long BSResource__AsyncStream::Open() {
    SKD_FN(140cdc9a0);
    Struct_140cdc9a0_self* self = (Struct_140cdc9a0_self*)this;
    _InterlockedOr((volatile long*)&self->flags, 8);
    return ((long long (*)(char*))(*(const BSResource__AsyncStream_vtbl**)self)->DoOpen)((char*)self);
}
