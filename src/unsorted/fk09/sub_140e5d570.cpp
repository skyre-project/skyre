// name: Node::Load  // src: GUESS (confidence: medium) (reads a stream into self, version-gated on a3 > 0xB, then recursively loads child nodes)
// sub_140e5d570: Scaleform node deserialization from stream (versioned bounds + recursive children)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct RefObj;
}

extern "C" void* vtbl_1418ef390[];
extern "C" void* vtbl_141a3fa28[];
extern "C" void* vtbl_141a3fa38[];
extern "C" void* DAT_143275ae0;

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" unsigned long long* GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void BSTArrayBase_Resize_5fbb0(void* vec, void* a2, unsigned long long newSize);  // 140e5fbb0
extern "C" void readString_621d0(void* file, void* text);  // 140e621d0
extern "C" void sub_140e5d570(void* record, void* reader, unsigned int version);

namespace {

struct Stream {
    struct Vtbl {
        char pad[0x50];
        void (*Read)(Stream*, void*, unsigned int);
    };
    Vtbl* vtbl;

    __forceinline uint8_t ReadU8() {
        uint8_t v = 0;
        vtbl->Read(this, &v, 1);
        return v;
    }

    __forceinline uint32_t ReadU32() {
        uint32_t v = 0;
        vtbl->Read(this, &v, 4);
        return v;
    }
};

struct Heap {
    struct Vtbl {
        char pad[0x70];
        void* (*AllocAutoHeap)(Heap*, const void*, size_t, const int*);
    };
    Vtbl* vtbl;
};

struct RefObj {
    void** vtbl;
    int refCount;
    int pad0C;

    __forceinline RefObj() : vtbl(vtbl_1418ef390), refCount(1) {}

    static __forceinline void* operator new(size_t sz, const void* owner) noexcept {
        int info = 2;
        Heap* h = (Heap*)GMemory_pGlobalHeap;
        return h->vtbl->AllocAutoHeap(h, owner, sz, &info);
    }
    static __forceinline void operator delete(void*, const void*) noexcept {}
};

struct SubData : RefObj {
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1C;
    uint32_t f20;
    uint32_t f24;

    __forceinline SubData() : RefObj(), f10(0), f14(0), f18(0), f1C(0), f20(0), f24(0) {
        vtbl = vtbl_141a3fa28;
    }

    __forceinline SubData(uint32_t a) : RefObj(), f10(a), f14(0), f18(0), f1C(0), f20(0), f24(0) {
        vtbl = vtbl_141a3fa28;
    }
};

struct Node : RefObj {
    uintptr_t str10;
    uint32_t f18;
    uint8_t f1C;
    uint8_t f1D;
    uint32_t f20;
    SubData* sub28;
    Node** childrenData;
    size_t childrenSize;
    size_t childrenCap;

    __forceinline Node() : RefObj() {
        vtbl = vtbl_141a3fa38;
        GStringLH_ctor_fd1b0(&str10);
        f18 = 0;
        *(uint16_t*)&f1C = 0;
        f20 = 0;
        sub28 = nullptr;
        childrenData = nullptr;
        childrenSize = 0;
        childrenCap = 0;
    }
};

__forceinline void AssignRef(RefObj** slot, RefObj* p) {
    if (*slot)
        RefCountImpl_Release(*slot);
    *slot = p;
}

}  // namespace

extern "C" void sub_140e5d570(void* record /* src: GUESS (medium) */, void* reader /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    Node* self = (Node*)record;
    Stream* s = (Stream*)reader;

    readString_621d0(s, &self->str10);
    self->f1C = s->ReadU8() != 0;
    self->f1D = s->ReadU8() != 0;
    self->f18 = s->ReadU32();
    self->f20 = s->ReadU32();

    if (version > 0xB) {
        if (s->ReadU8()) {
            SubData* d = new (self) SubData();
            AssignRef((RefObj**)&self->sub28, d);
            d->f10 = s->ReadU32();
            d->f14 = s->ReadU32();
            d->f18 = s->ReadU32();
            d->f1C = s->ReadU32();
            d->f20 = s->ReadU32();
            d->f24 = s->ReadU32();
        }
    } else {
        uint32_t v = s->ReadU32();
        if (v) {
            SubData* d = new (self) SubData(v);
            AssignRef((RefObj**)&self->sub28, d);
        }
    }

    uint32_t count = s->ReadU32();
    size_t oldSize = self->childrenSize;
    BSTArrayBase_Resize_5fbb0(&self->childrenData, &self->childrenData, count);
    if ((size_t)count > oldSize) {
        Node** p = self->childrenData + oldSize;
        for (size_t rem = (size_t)count - oldSize; rem != 0; --rem)
            *p++ = nullptr;
    }

    if (count) {
        size_t offset = 0;
        size_t n = count;
        do {
            Node* child = new (self) Node();
            Node** slot = (Node**)((char*)self->childrenData + offset);
            if (*slot)
                RefCountImpl_Release(*slot);
            *slot = child;
            sub_140e5d570(*(Node**)((char*)self->childrenData + offset), s, version);
            offset += sizeof(Node*);
            --n;
        } while (n);
    }
}
