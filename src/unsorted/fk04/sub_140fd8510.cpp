// name: BSTextureDB::`anonymous namespace'::NiTextureDBForwarded::GetTexture  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of ITextureDB; the LE vtable of the class has the same number of slots and this function there)
// sub_140fd8510: look up a resource node by name and assign its smart pointer to *out
#include "types/BSTextureDB___A0x4306a7dc__NiTextureDBForwarded.h"
#include <intrin.h>
struct NiRefObject;

namespace {
// Struct_140fd8510_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd8510_node {
    unsigned char _pad_0[0x28];
    unsigned char texture[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd8510_node) == 0x30, "Struct_140fd8510_node layout");
}

extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" bool BSTextureDB_GetCached(void* Source, void* a2);  // 140fd4010

namespace {

struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            p->vtbl[1](p);
    }

    __forceinline SmartPtr& operator=(const SmartPtr& o) {
        RefObj* old = p;
        if (old != o.p) {
            if (o.p)
                _InterlockedIncrement(&o.p->refCount);
            p = o.p;
            if (old && _InterlockedDecrement(&old->refCount) == 0)
                old->vtbl[1](old);
        }
        return *this;
    }
};

struct NodeGuard {
    long long node;
    __forceinline NodeGuard() : node(0) {}
    __forceinline ~NodeGuard() { ReleasePooledNodeRef((NiRefObject*)node); }
};

}  // namespace

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140fd8510(BSTextureDB___A0x4306a7dc__NiTextureDBForwarded* self, char* path /* src: GUESS (medium) */, SmartPtr* outPointer /* src: GUESS (medium) */) {
    (void)((void*)self);
    if (!path || !*path)
        return (unsigned int)(bool)(false);
    NodeGuard g;
    bool ok = BSTextureDB_GetCached(path, &g.node);
    *outPointer = ok ? *(SmartPtr*)((Struct_140fd8510_node*)g.node)->texture : SmartPtr();
    return (unsigned int)(bool)(ok);
}
