// name: BSTempEffectManager::CreateTempEffect  // src: GUESS (confidence: medium) (allocates 0x78 effect, constructs it with far value, appends a ref to manager list at +0x108)
// sub_1402a48a0 -- create a refcounted 0x78-byte effect (sub_1402a4720 ctor, far value
// -10001) and append a reference to the manager's list (mgr+0x108, BSSimpleList of
// NiPointers). Returns the new object (the local NiPointer is released on exit).
#include "types/ImageSpaceModifierInstanceDOF.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names
#include "types/TES.h"
extern "C" {
extern char* DAT_1432303b8;
}

namespace {
struct Ref {
    void** vtbl;
    volatile long rc;
};
struct Ptr {
    Ref* p;
    __forceinline Ptr(Ref* r) : p(r) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~Ptr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
struct RNode {
    Ref* item;
    RNode* next;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    __forceinline RNode(Ref* const& r) {
        item = r;
        _InterlockedIncrement(&r->rc);
        item = r;
        next = nullptr;
    }
};
}

extern "C" Ref* sub_1402a48a0(float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */,
                              int kind /* src: GUESS (low) */, float scale /* src: GUESS (low) */,
                              float speed /* src: GUESS (low) */) {
    AutoMemContext tag(MC_RENDER_IMAGESPACE);  // src: GUESS (medium)
    ImageSpaceModifierInstanceDOF* mem = (ImageSpaceModifierInstanceDOF*)mmAlloc(0x78);  // src: GUESS (medium)
    // -10001.0f is the far value passed to the effect ctor (retail 0x14181ee4c)
    Ptr obj(mem ? (Ref*)mem->Construct_1402a4720(scale, -10001.0f, kind, posX, posY, nullptr, speed) : nullptr);  // src: GUESS (medium)
    RNode* n = (RNode*)&((TES*)g_tes)->activeImageSpaceModifiers.item;  // src: GUESS (low)
    if (obj.p) {
        while (n->next) n = n->next;
        if (n->item) {
            n->next = new RNode(obj.p);
        } else {
            _InterlockedIncrement(&obj.p->rc);
            n->item = obj.p;
        }
    }
    return obj.p;
}
