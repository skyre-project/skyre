// name: BGSEntryPoint::HandleEntryPoint  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14038cff0 -- variadic event dispatch: void f(int id, Obj* obj, ...)
//   if obj && id < 0x5c && obj->vfn[0x7f8](obj,(u8)id):
//     n  = tblA[id].nargs (DAT_1420994f8, stride 0x20), kind = tblA[id].kind (+0x10), m = DAT_14209a1f0[kind*4]
//     A[0]=obj, A[1..n-1] = va_arg ; B[0..m-1] = va_arg  (all B must be non-null)
//     build HandleEntryPointVisitor{vtbl 141854780, kind, &A, &B, obj, n, m} on stack; obj->vfn[0x800](obj,(u8)id,&visitor)
// true extent 370 bytes (functions.csv truncates at first ret).
#include "types/Actor.h"
#include <stdarg.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned char DAT_1420994f8[];  // [id*32]   = nargs, [id*32+0x10] = kind
extern "C" unsigned char DAT_14209a1f0[];  // [kind*4]
extern "C" char vtbl_141854780[];
struct Obj {
    void** vt;
};
struct Visitor {
    const void* vt;
    unsigned kind;
    void** a;
    void** b;
    Obj* obj;
    unsigned char n, m;
};
extern "C" void sub_14038cff0(int id_ /* src: GUESS (high) */, Obj* obj /* src: GUESS (medium) */, ...) {
    s64 id = id_;  // src: GUESS (medium)
    if (obj && (int)id < 0x5c &&
        ((bool (*)(Obj*, unsigned char))(*(const Actor_vtbl**)obj)->HasPerkEntries)(obj, id)) {  // class: RECORDED (receiver seen in the original game)
        void* A[10];  // src: GUESS (medium)
        void* B[10];  // src: GUESS (medium)
        unsigned char kind = g_InitializeStaticDefaults_1e000_vector[id * 0x20 + 0x10];  // src: GUESS (medium)
        unsigned char n = g_InitializeStaticDefaults_1e000_vector[id * 0x20];  // src: GUESS (medium)
        unsigned char m = BGSEntryPointFunction_EntryPointFunctionTypeArgumentCount[kind * 4];  // src: GUESS (medium)
        A[0] = obj;
        va_list ap;  // src: GUESS (high)
        va_start(ap, obj);
        for (unsigned i = 1; i < n; ++i) A[i] = va_arg(ap, void*);
        bool ok = true;  // src: GUESS (high)
        for (unsigned i = 0; i < m; ++i) {
            void* v = va_arg(ap, void*);  // src: GUESS (medium)
            B[i] = v;
            ok = v ? ok : false;
        }
        if (!ok) return;
        Visitor vis;  // src: GUESS (high)
        vis.vt = vtbl_141854780;
        vis.kind = kind;
        vis.a = A;
        vis.b = B;
        vis.obj = obj;
        vis.n = n;
        vis.m = m;
        ((void (*)(Obj*, unsigned char, Visitor*))(*(const Actor_vtbl**)obj)->ForEachPerkEntry)(obj, id, &vis);
    }
}
