// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "types/Struct_140ec8d00.h"
#include "types/BPlusTreeCursorState.h"
#include "field_mem_alloc_free.h"
#include <intrin.h>
#include <new>
namespace {
// Struct_140ec87d0_CompressedStream_entry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec87d0_CompressedStream_entry {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140ec87d0_CompressedStream_entry) == 0x28, "Struct_140ec87d0_CompressedStream_entry layout");
}
namespace {
// Struct_140ec87d0_PlainStream_entry: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ec87d0_PlainStream_entry {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18
    unsigned char unk20[0x8];           // 20
};
static_assert(sizeof(Struct_140ec87d0_PlainStream_entry) == 0x28, "Struct_140ec87d0_PlainStream_entry layout");
}
struct BSResource__ArchiveStream;
extern "C" char vtbl_141a43c88[];
extern "C" char vtbl_141a43cf8[];
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void* out, void* stream);
extern "C" void* BSTSmartPointer_assign_c6ab0(void* out, void* handlePtr);
extern "C" BSResource__ArchiveStream* BSResource_ArchiveStream_ctor_c6690(void* mem, void* handlePtr, unsigned int size, unsigned int packed, void* name);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* name);
extern "C" void BSResource_StreamBase_dtor(void* stream);
extern "C" int ReleaseSmartPointer_c9ef0(void* holder);
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);
// 1415a743c: src: GUESS (medium) (p, bytes)
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (medium) (saved allocation tag)
    TagScope(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct StreamBase {
    void* vtbl;  // src: GUESS (medium) (stream vtable)
    unsigned long long packed;  // src: GUESS (medium) (packed size)
    unsigned state;  // src: GUESS (medium) (state word)
    StreamBase(unsigned flags /* src: GUESS (medium) */) {
        packed = flags & 0x3fffffffu;
        state = 0;
        vtbl = vtbl_141a43c88;
    }
    ~StreamBase() { BSResource_StreamBase_dtor(this); }
};
struct HandleRef {
    int* p;  // src: GUESS (medium) (refcounted handle)
    HandleRef(int** hp /* src: GUESS (medium) */) {
        p = *hp;
        int* q = *hp;  // src: GUESS (medium) (handle copy for increment)
        if (q) _InterlockedIncrement((volatile long*)q);
    }
    ~HandleRef() { ReleaseSmartPointer_c9ef0(this); }
};
struct CompressedStream : StreamBase {
    HandleRef handle;  // src: GUESS (medium) (+0x18)
    unsigned size;  // src: GUESS (medium) (+0x20 raw size)
    unsigned size2;  // src: GUESS (medium) (+0x24 copy of raw size)
    char name[8];  // src: GUESS (medium) (+0x28 name descriptor)
    unsigned long long f30;  // src: GUESS (low) (+0x30)
    unsigned long long pad38;  // src: GUESS (low) (+0x38)
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    CompressedStream(char* entry /* src: GUESS (medium) */, unsigned raw /* src: GUESS (medium) */) : StreamBase(((Struct_140ec87d0_CompressedStream_entry*)entry)->unk0C), handle((int**)((Struct_140ec87d0_CompressedStream_entry*)entry)->unk20) {
        unsigned sz = raw & 0x7fffffffu;  // src: GUESS (medium) (raw size)
        size = sz;
        size2 = sz;
        BSFixedString_ctor_b1040(name, (char*)&((Struct_140ec87d0_PlainStream_entry*)entry)->unk18[0]);
        vtbl = vtbl_141a43cf8;
        f30 = 0;
        unsigned add = ((raw >> 31) + 1) << 4;  // src: GUESS (medium) (state bits to OR in)
        unsigned cur;  // src: GUESS (medium) (state snapshot for CAS loop)
        do {
            cur = state;
        } while (_InterlockedCompareExchange((volatile long*)&state, cur | add, cur) != (long)cur);
    }
};
struct PlainStream {
    char raw[0x30];  // src: GUESS (low) (plain archive stream storage)
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
    PlainStream(char* entryArg /* src: GUESS (medium) */) {
        Struct_140ec87d0_PlainStream_entry* entry = (Struct_140ec87d0_PlainStream_entry*)entryArg;
        BSResource_ArchiveStream_ctor_c6690(this, entry->unk20, entry->unk10 & 0x7fffffffu,
                                            entry->unk0C & 0x3fffffffu, entry->unk18);
    }
};
}

// sub_140ec87d0  name: BSResource::CreateEntryStream  // src: GUESS (confidence: medium) (builds a compressed or plain stream from an entry record, publishes it to out, sets status)
// sub_140ec87d0 -- BSResource archive: open a data stream for one archive file-record.
//   entry+0xc  : sign bit = "needs a stream object"; bit 30 = compressed; low 30 bits = packed size
//   entry+0x10 : bit 31 = (compressed-)flag carried into the stream state; low 31 bits = raw size
//   entry+0x18 : name/hash descriptor, entry+0x20 : shared archive file handle (refcounted)
// If the sign bit is clear no stream is needed: the record's handle (entry+0x20) is forwarded to
// sub_1401c6ab0(out, &handle) and *status = 1.  Otherwise, under allocation-tag scope 8, a stream is
// built from the MemoryManager: BSResource::CompressedArchiveStream (0x40 bytes, inline ctor: base
// vtable, packed size, refcounted handle copy, sizes, sub_140eb1040 name copy, final vtable, atomic
// OR of the state word (0x10/0x20 depending on entry+0x10 bit 31)) or the plain 0x30-byte archive
// stream via sub_140ec6690(obj, &handle, size, packedSize, &name).  The result is published with
// sub_140eca460(out, stream) and *status = 0.  Unwind: sized delete of the raw block, base dtor
// sub_140eca2a0, refcounted-handle dtor sub_140ec9ef0, tag-scope restore.
// static
void BSResource::CreateEntryStream(BPlusTreeCursorState* archive /* src: GUESS (low) */, Struct_140ec8d00* entry /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, int* status /* src: GUESS (medium) */) {
    SKD_FN(140ec87d0);
    if (entry->unk0C < 0) {
        TagScope tag(8);  // src: GUESS (medium) (allocation tag scope)
        void* stream;  // src: GUESS (medium) (new stream object)
        if (((unsigned int)entry->unk0C & 0x40000000u) != 0) {
            stream = new CompressedStream(((char*)entry), entry->unk10);
        } else {
            stream = new PlainStream(((char*)entry));
        }
        BSTSmartPointer_BSResource_Stream_assign_ca460(out, stream);
        *status = 0;
    } else {
        BSTSmartPointer_assign_c6ab0(out, &entry->unk20);
        *status = 1;
    }
}
