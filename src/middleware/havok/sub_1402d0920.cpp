// name: hkpWorldCinfo::hkpWorldCinfo(const hkpWorldCinfo&)  // src: GUESS (confidence: high) (copies all members and adds references to the three counted ones; hkpWorld's constructor uses it)
// sub_1402d0920 - hkpWorldCinfo copy constructor (three ref-counted members are add-ref'd)
#include <intrin.h>
#include <new>
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkBaseObject_dtor_b6040(void*);  // 1402b6040
extern "C" void hkRefPtr_Reset(void*);  // 1402d16a0
extern "C" void hkRefPtr_Clear_d16d0(void*);  // 1402d16d0
extern "C" char vtbl_141823fc8[];

namespace {
struct Base {
    const void* vptr;
    int flags;
    int pad0;
    Base() { flags = 0x1FFFF; }
    ~Base() { hkBaseObject_dtor_b6040(this); }
};
struct RefA {
    void* p;
    __forceinline void Copy(const RefA& o) {
        if (o.p) hkReferencedObject_AddReference(o.p);
        p = o.p;
    }
    ~RefA() { hkRefPtr_Reset(this); }
};
struct RefB {
    void* p;
    __forceinline void Copy(const RefB& o) {
        if (o.p) hkReferencedObject_AddReference(o.p);
        p = o.p;
    }
    ~RefB() { hkRefPtr_Clear_d16d0(this); }
};

struct Cinfo : Base {
    __m128 v10;
    int i20, i24;
    bool b28, b29;
    __m128 v30;
    __m128 v40;
    bool b50, b51, b52, b53;
    int i54;
    RefA r58;
    RefB r60;
    int i68, i6c, i70;
    RefB r78;
    int i80;
    bool b84, b85, b86;
    int i88, i8c, i90, i94, i98;
    bool b9c;
    int ia0, ia4;
    bool ba8, ba9;
    int iac, ib0;
    bool bb4, bb5, bb6, bb7;
    int ib8, ibc, ic0, ic4;
    bool bc8;
    int icc, id0, id4, id8, idc, ie0, ie4;
    bool be8, be9, bea;
    int iec;
    bool bf0, bf1;
    int if4;
    bool bf8;

    Cinfo(const Cinfo& o) {
        vptr = vtbl_141823fc8;
        v10 = o.v10;
        i20 = o.i20;
        i24 = o.i24;
        b28 = o.b28;
        b29 = o.b29;
        v30 = o.v30;
        v40 = o.v40;
        b50 = o.b50;
        b51 = o.b51;
        b52 = o.b52;
        b53 = o.b53;
        i54 = o.i54;
        r58.Copy(o.r58);
        r60.Copy(o.r60);
        i68 = o.i68;
        i6c = o.i6c;
        i70 = o.i70;
        r78.Copy(o.r78);
        i80 = o.i80;
        b84 = o.b84;
        b85 = o.b85;
        b86 = o.b86;
        i88 = o.i88;
        i8c = o.i8c;
        i90 = o.i90;
        i94 = o.i94;
        i98 = o.i98;
        b9c = o.b9c;
        ia0 = o.ia0;
        ia4 = o.ia4;
        ba8 = o.ba8;
        ba9 = o.ba9;
        iac = o.iac;
        ib0 = o.ib0;
        bb4 = o.bb4;
        bb5 = o.bb5;
        bb6 = o.bb6;
        bb7 = o.bb7;
        ib8 = o.ib8;
        ibc = o.ibc;
        ic0 = o.ic0;
        ic4 = o.ic4;
        bc8 = o.bc8;
        icc = o.icc;
        id0 = o.id0;
        id4 = o.id4;
        id8 = o.id8;
        idc = o.idc;
        ie0 = o.ie0;
        ie4 = o.ie4;
        be8 = o.be8;
        be9 = o.be9;
        bea = o.bea;
        iec = o.iec;
        bf0 = o.bf0;
        bf1 = o.bf1;
        if4 = o.if4;
        bf8 = o.bf8;
    }
};
}

extern "C" Cinfo* sub_1402d0920(Cinfo* self, const Cinfo* o) {
    return new (self) Cinfo(*o);
}
