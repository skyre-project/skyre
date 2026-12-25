// BSResource__ArchiveStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ArchiveStream.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSResource__ArchiveStream.cpp.
#include "polymorphic_object.h"
#include "types/BSResource__ArchiveStream.h"
#include "archive_stream_block_ref.h"
extern "C" int sub_140ecbb20(void*, void*);
extern "C" void* BSResource_AsyncArchiveStream_ctor(void*, void*, unsigned int, int, void*);  // 140ec9b20
extern "C" void* BSTSmartPointer_BSResource_Stream_assign_ca3f0(void*, void*);  // 140eca3f0
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct RCObj {
    void** vt;
    char pad[8];
    volatile long refs;
};
struct Hold {
    RCObj* p;
    ~Hold() {
        RCObj* q = p;
        if (q) {
            unsigned cur = q->refs, prev, nw;
            do {
                prev = cur;
                nw = prev - 0x1000;
                cur = _InterlockedCompareExchange(&q->refs, nw, prev);
            } while (cur != prev);
            if ((nw & 0xfffff000u) == 0) ((PolymorphicObject*)q)->DeletingDtor(1);
        }
    }
};
struct Obj {
    char d[0x38];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    Obj(void* h /* src: GUESS (medium) */, BSResource__ArchiveStream* self /* src: GUESS (medium) */) {
        long long x = *(long long*)(*(char**)((char*)self + 0x18) + 0x18);  // src: GUESS (medium) data stream field
        unsigned off = *(unsigned*)((char*)self + 0x20);  // src: GUESS (medium) start offset
        unsigned sz = self->DoGetSize();  // src: GUESS (medium) Size()
        BSResource_AsyncArchiveStream_ctor(this, h, sz, off, (void*)x);
    }
};
}

// sub_140ec6ea0  name: BSResource::ArchiveStream::DoCreateAsync  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xb of BSResource::Stream; 1 of 1 other sourced functions in this slot have the name)
// sub_140ec6ea0 -- ArchiveStream sub-object factory: fetch the shared file block (sub_140ecbb20 on
// the data stream at +0x18); on success, under allocation tag 8, allocate a 0x38-byte object from the
// MemoryManager, build it over that block with (Size(), start offset, data stream's +0x18 field) via
// sub_140ec9b20 and publish it into the smart-pointer slot *out (sub_140eca3f0). The temporary block
// reference (count in the high 20 bits of +0x10, step 0x1000) is released at the end; returns the status.
unsigned BSResource__ArchiveStream::CreateBlockStream(void* out /* src: GUESS (medium) smart-pointer slot */) {
    SKD_FN(140ec6ea0);
    Hold h;  // src: GUESS (high) holds the block reference
    h.p = 0;
    unsigned err = sub_140ecbb20(this->source, &h.p);  // src: GUESS (high) status
    if (!err) {
        TagScope ts(8);  // src: GUESS (high) allocation tag scope
        Obj* o = new Obj(&h.p, this);  // src: GUESS (medium) new sub-object
        BSTSmartPointer_BSResource_Stream_assign_ca3f0(out, o);
    }
    return err;
}
