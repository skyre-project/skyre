// name: BSResource::OpenFileAtLocation  // src: GUESS (confidence: medium) (builds a temporary LocationTree and resolves a location into a ref-counted stream; callers open file)
// sub_140eceac0 -- BSResource location lookup ("open file by name through the location tree").
//   loc   : location/manager object (may be null)
//   pout  : in/out ref-counted stream pointer slot (refcount in the high 20 bits of [obj+0x10],
//           step 0x1000; last release calls vtable slot 0)
//   flag  : when false, first try the already-registered locations under a lock guard
//           (sub_140ed3e80 builds the lookup key, sub_140ec7ef0/sub_140ec7f60 = lock-holder
//           ctor/dtor, sub_140ec8a60 = the cache probe); a hit with a non-zero result notifies the
//           stream (vtable slot 0x28) and returns 0.
//   p4    : stored in the temporary LocationTree.
// Otherwise (or on a miss) builds a temporary BSResource LocationTree on the stack and asks it
// (vtable slot 3) to resolve `loc`; null `loc` yields status 2.  The LocationTree dtor resets
// the vtable to BSResource::Location and, if its owned flag is set, calls Location slot 2.
#include "types/BSResource__Stream.h"
#include "types/BSResource__Location.h"
#include "polymorphic_object.h"
#include "types/Struct_140ec9c20.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eceac0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eceac0_vt {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eceac0_vt) == 0x30, "Struct_140eceac0_vt layout");
}
extern "C" {
extern void* vtbl_141a44c70[];  // BSResource::{anon}::LocationTree vftable
extern void* vtbl_1417ff5b8[];  // BSResource::Location vftable
extern void* DAT_14331b550;
void* BSResource_ID_ctor(void* key /* src: GUESS (low) */, void* loc /* src: GUESS (low) */);
void BSResource_ScopedGlobalRef_ctor(void* holder /* src: GUESS (low) */);  // lock-holder ctor
void sub_140ec7f60(void* holder /* src: GUESS (low) */);  // lock-holder dtor
char sub_140ec8a60(void* probe /* src: GUESS (low) */, void* key /* src: GUESS (low) */, void* pout /* src: GUESS (low) */, int* res /* src: GUESS (low) */);  // cache probe
}
namespace {
struct RCObj {
    Struct_140eceac0_vt* vt;
    char pad[8];
    volatile long refs;
};

struct StreamRef {
    RCObj* p;
    explicit StreamRef(RCObj* o) : p(o) {
        if (o) {
            volatile long* rc = &o->refs;  // src: GUESS (low)
            unsigned cur = *rc;  // src: GUESS (low)
            unsigned prev;  // src: GUESS (low)
            do {
                prev = cur;
                cur = _InterlockedCompareExchange(rc, prev + 0x1000, prev);
            } while (cur != prev);
        }
    }
    ~StreamRef() {
        volatile long* rc = &p->refs;  // src: GUESS (low)
        unsigned cur = *rc;  // src: GUESS (low)
        unsigned prev, nw;  // src: GUESS (low)
        do {
            prev = cur;
            nw = prev - 0x1000;
            cur = _InterlockedCompareExchange(rc, nw, prev);
        } while (cur != prev);
        if ((nw & 0xfffff000u) == 0) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct LockHolder {
    char body[0xc0];  // src: GUESS (low)
    LockHolder() { BSResource_ScopedGlobalRef_ctor(this); }
    ~LockHolder() { sub_140ec7f60(this); }
};

struct Tree {
    void** vptr;  // src: GUESS (medium)
    char owned;  // src: GUESS (medium)
    void* p4;  // src: GUESS (medium)
    void* g;  // src: GUESS (low)
    Tree(void* a /* src: GUESS (medium) */) : vptr(vtbl_141a44c70), owned(0), p4(a), g(g_pBSResource_Location_6) {}
    ~Tree() {
        vptr = vtbl_1417ff5b8;
        if (owned) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}

extern "C" unsigned sub_140eceac0(void* loc /* src: GUESS (high) */, RCObj** pout /* src: GUESS (high) */, bool flag /* src: GUESS (high) */, void* context /* src: GUESS (medium) */) {
    if (!flag) {
        char keybuf[24];  // src: GUESS (low)
        Struct_140ec9c20* key = (Struct_140ec9c20*)BSResource_ID_ctor(keybuf, loc);  // src: GUESS (medium)
        int res = 0;  // src: GUESS (medium)
        bool miss = true;  // src: GUESS (medium)
        {
            LockHolder lh;  // src: GUESS (low)
            if (sub_140ec8a60(lh.body + 8, key, pout, &res)) {
                miss = false;
                if (res != 0) {
                    StreamRef ref(*pout);  // src: GUESS (low)
                    ((BSResource__Stream*)ref.p)->DoClone(pout);
                }
            }
        }
        if (!miss) return 0;
    }
    unsigned long long status = 0;  // src: GUESS (medium)
    Tree tree(context);  // src: GUESS (medium)
    unsigned r;  // src: GUESS (medium)
    if (loc == 0) {
        r = 2;
    } else {
        r = ((unsigned (*)(void*, void*, void*, void*, bool))((const BSResource__Location_vtbl*)vtbl_141a44c70)->DoCreateStream)(&tree, loc, pout, &status, flag);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return r;
}
