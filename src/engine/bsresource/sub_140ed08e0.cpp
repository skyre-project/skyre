// name: BSResource::TraverseLocationTree  // src: GUESS (confidence: low) (builds a Loc and Traverser from self's fields, then dispatches a virtual call that visits the tree)
// sub_140ed08e0 -- run a Traverser over the location tree rooted at self: build a Loc and a Traverser local, dispatch Loc vtbl+0x28(a2, &trav), tear both down.
#include "types/BSResource__Location.h"
#include "types/Struct_140ecff70.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ed08e0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed08e0_vt {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed08e0_vt) == 0x30, "Struct_140ed08e0_vt layout");
}

// Opaque_140ed08e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed08e0_a2;
extern "C" void* vtbl_141a44c70[];
extern "C" void* vtbl_1417ff5b8[];
extern "C" void* vtbl_141a44e48[];
extern "C" void* vtbl_141a44bf8[];
extern "C" void* DAT_14331b550;
extern "C" char* BSResource_ScopedTableAccess_ctor(void*);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void* BSResource_EntryDB_GetSingleton();  // 140ed2f00
namespace {
struct Loc {
    void* vt;
    char flag;
    void* p;
    void* q;
    Loc(void* a /* src: GUESS (low) */) {
        flag = 0;
        vt = vtbl_141a44c70;
        p = a;
        q = g_pBSResource_Location_6;
    }
    ~Loc() {
        vt = vtbl_1417ff5b8;
        if (flag) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct Trav {
    void* vt;
    char sub[0xc0];
    void* f0;
    long long f1;
    int f2;
    long long f3;
    void* f4;
    Trav(void* root /* src: GUESS (medium) */) {
        vt = vtbl_141a44e48;
        BSResource_ScopedTableAccess_ctor(sub);
        f0 = root;
        f1 = 0;
        f2 = 0;
        f3 = 0;
        f4 = BSResource_EntryDB_GetSingleton();
    }
    ~Trav() {
        vt = vtbl_141a44e48;
        sub_140ec7ee0(sub);
        vt = vtbl_141a44bf8;
    }
};
}
extern "C" void sub_140ed08e0(Struct_140ecff70* self, Opaque_140ed08e0_a2* prefixPath /* src: GUESS (low) */) {
    Loc loc(self->unk08);  // src: GUESS (medium) -- traversal state object
    Trav t(self->unk00);  // src: GUESS (medium) -- traverser over the tree root
    ((void (*)(void*, void*, void*))(*(const BSResource__Location_vtbl**)&loc)->DoTraversePrefix)(&loc, prefixPath, &t);
}
