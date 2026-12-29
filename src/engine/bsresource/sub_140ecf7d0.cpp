// name: BSResource::RegisterPrefix  // src: LE_MAP (?RegisterPrefix@BSResource@@YAXPBD0PAVLocation@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140ecf7d0 -- build a LocationTree + RegisterPrefix traverser on the stack and run the tree's vfunc[5] over (a, traverser)

// Opaque_140ecf7d0_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecf7d0_sink;
extern "C" char* BSResource_ScopedTableAccess_ctor(void*);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" long long BSResource_EntryDB_GetSingleton();  // 140ed2f00
extern "C" long long DAT_14331b550;
extern "C" char vtbl_141a44c70[], vtbl_141a44e48[], vtbl_141a44bf8[], vtbl_1417ff5b8[];
extern "C" void (*DAT_1417ff5c8)(void*);
namespace {
struct Trav {
    void* vt;
    char in[0xc0];
    long long f0, f1;
    unsigned f2;
    long long f3, f4;
    ~Trav() {
        vt = vtbl_141a44e48;
        sub_140ec7ee0(in);
        vt = vtbl_141a44bf8;
    }
};
struct Loc {
    void* vt;
    char flag;
    long long p, g;
    ~Loc() {
        vt = vtbl_1417ff5b8;
        if (flag) BSResource_Location_vftable_slot2(this);
    }
};
}
// sink is the object handed to the tree's vfunc[5] as its first target argument
extern "C" void sub_140ecf7d0(Opaque_140ecf7d0_sink* sink /* src: GUESS (low) */, s64 rootKey /* src: GUESS (low) */, s64 treeParam /* src: GUESS (low) */) {
    Loc loc;  // src: GUESS (medium) (location tree object)
    loc.flag = 0;
    loc.vt = vtbl_141a44c70;
    loc.p = treeParam;
    loc.g = g_pBSResource_Location_6;
    Trav t;  // src: GUESS (medium) (RegisterPrefix traverser)
    t.vt = vtbl_141a44e48;
    BSResource_ScopedTableAccess_ctor(t.in);
    t.f0 = rootKey;
    t.f1 = 0;
    t.f2 = 0;
    t.f3 = 0;
    t.f4 = BSResource_EntryDB_GetSingleton();
    ((void (*)(void*, void*, void*))((void**)loc.vt)[5])(&loc, sink, &t);
}
