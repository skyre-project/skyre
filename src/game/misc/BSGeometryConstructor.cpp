// BSGeometryConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometryConstructor.h
#include "types/BSGeometryConstructor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/Struct_14158ed40.h"
#include "types/BSShaderResourceManager.h"
// Builds a sphere-constructor object on the stack, forwards it to sub_141572e80, then destroys it via sub_14158fb70.
struct BSShapeConstructor;
struct Opaque_141572390_ctxA;
struct Opaque_141572390_ctxB;
// Opaque_141572390_ctxC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572390_ctxC;
// Opaque_141572390_factory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572390_factory;
extern "C" char DAT_141b4c318[];
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void BSGeometryConstructor_AddShape(void* factory /* src: GUESS (low) */, void* ctorObj /* src: GUESS (low) */, void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, void* ctxC /* src: GUESS (low) */);  // 141572e80
// 141572e80
namespace {
struct SphereCtorObj {
    void** vt;     // src: GUESS (low)
    float radius;  // src: GUESS (medium)
    int i;         // src: GUESS (low)
    ~SphereCtorObj() { BSShapeConstructor_dtor((BSShapeConstructor*)this); }
};
}
// sub_1415723f0: cloned from sub_141572390 (same instruction shape; address references re-pointed by shapeclone.py)
// Builds a sphere-constructor object on the stack, forwards it to sub_141572fd0, then destroys it via sub_14158fb70.
struct BSShapeConstructor_1415723f0;
struct Opaque_1415723f0_arg3;
struct Opaque_1415723f0_arg4;
// Opaque_1415723f0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415723f0_arg5;
// Opaque_1415723f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415723f0_ctx;
extern "C" void BSGeometryConstructor_AddWireShape(void* self, void* a2, void* a3, void* a4, void* a5);  // 141572fd0
// 141572fd0
namespace {
struct SphereCtorObj_1415723f0 {
    void** vt;
    float f;
    int i;
    ~SphereCtorObj_1415723f0() { ((void (*)(BSShapeConstructor_1415723f0* a))BSShapeConstructor_dtor)((BSShapeConstructor_1415723f0*)this); }
};
}
struct BSShapeConstructor_1415724c0;
struct Opaque_1415724c0_extra1;
struct Opaque_1415724c0_extra2;
// Opaque_1415724c0_extra3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415724c0_extra3;
// Opaque_1415724c0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415724c0_target;
extern "C" char DAT_141b4c338[];
// 14158fb70
namespace {
struct CylCtor {
    void** vt;
    float x;
    float y;
    float z;
    int n;
    ~CylCtor() { ((void (*)(BSShapeConstructor_1415724c0* a))BSShapeConstructor_dtor)((BSShapeConstructor_1415724c0*)this); }
};
}
// sub_141572530: build BSCapsuleConstructor record on stack, call sub_141572e80, then release via sub_14158fb70.
struct BSShapeConstructor_141572530;
struct Opaque_141572530_a4;
struct Opaque_141572530_a5;
// Opaque_141572530_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572530_a6;
// Opaque_141572530_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572530_ctx;
extern "C" char DAT_141b4c358[];
// 14158fb70
namespace {
struct CapsuleCtorRec {
    void** vt;
    float x;
    float y;
    int n;
    ~CapsuleCtorRec() { ((void (*)(BSShapeConstructor_141572530* rec /* src: GUESS (medium) */))BSShapeConstructor_dtor)((BSShapeConstructor_141572530*)&vt); }
};
}
struct BSShapeConstructor_141572990;
// Opaque_141572990_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572990_ctx;
extern "C" char DAT_141b4c2d8[];
// 141572e80
namespace {
struct BoxTmp {
    void** vt;
    int v[3];
    ~BoxTmp() { ((void (*)(BSShapeConstructor_141572990* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572990*)this); }
};
}
// 141572fd0
namespace {
struct BoxTemp {
    void* vt;
    int x;
    int y;
    int z;
    BoxTemp(const int* s) : vt(BSBoxConstructor_vftable), x(s[0]), y(s[1]), z(s[2]) {}
    ~BoxTemp() { ((void (*)(void** a))BSShapeConstructor_dtor)(&vt); }
};
}
struct BSShapeConstructor_141572a70;
// Opaque_141572a70_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572a70_out;
extern "C" char DAT_141b4c2f8[];
extern "C" char DAT_14331c458[];
// 14158fb70
namespace {
struct BoxCtorGuard {
    void** vt;
    int p[3];
    int q[3];
    float f;
    int g;
    ~BoxCtorGuard() { ((void (*)(BSShapeConstructor_141572a70* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572a70*)this); }
};
}
struct BSShapeConstructor_141572b20;
// 141572fd0
namespace {
struct BoxObj {
    void** vt;
    int a, b, c, d, e, f;
    float g;
    int h;
    ~BoxObj() { ((void (*)(BSShapeConstructor_141572b20* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572b20*)this); }
};
}
// Builds a BSCircleConstructor-style temp (vtbl, float radius, int 10), calls sub_141572fd0 with it, then destroys it via sub_14158fb70.
struct BSShapeConstructor_141572ce0;
extern "C" char DAT_141b4c398[];
// 141572fd0
namespace {
struct CircleTmp {
    void* vt;
    float r;
    int n;
    CircleTmp(float radius /* src: GUESS (medium) */) : vt(BSCircleConstructor_vftable), r(radius), n(0xA) {}
    ~CircleTmp() { ((void (*)(BSShapeConstructor_141572ce0* a /* src: GUESS (low) */))BSShapeConstructor_dtor)((BSShapeConstructor_141572ce0*)this); }
};
}
struct BSShapeConstructor_141572d40;
struct Opaque_141572d40_a4;
struct Opaque_141572d40_a5;
// Opaque_141572d40_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572d40_a6;
// Opaque_141572d40_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572d40_owner;
extern "C" char DAT_141b4c3b8[];
// 141572e80
namespace {
struct RingCtorObj {
    void** vt;
    float f1;
    float f2;
    int n;
    // Stores the two floats in reverse order (a3 -> f1, a2 -> f2), as the original code does.
    RingCtorObj(float a2 /* src: GUESS (low) */, float a3 /* src: GUESS (low) */)
        : vt((void**)BSRingConstructor_vftable), f1(a3), f2(a2), n(10) {}
    ~RingCtorObj() { ((void (*)(BSShapeConstructor_141572d40* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572d40*)this); }
};
}
struct BSShapeConstructor_141572db0;
// Opaque_141572db0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572db0_target;
extern "C" char DAT_141b4c3d8[];
// 14158fb70
namespace {
struct Quad {
    void** vt;
    float x;
    float y;
};
}
struct BSShapeConstructor_141572e10;
extern "C" char DAT_141b4c3f8[];
extern "C" float DAT_1417ed6a0;
namespace {
struct DiskCtorObj {
    void* vt;
    float f;  // src: GUESS (medium)
    int z;    // src: GUESS (medium)
    int pi;   // src: GUESS (medium)
    int n;    // src: GUESS (medium)
    DiskCtorObj(float x) {
        vt = BSDiskConstructor_vftable;
        f = x;
        z = 0;
        pi = 0x40C90FDB;  // bit pattern of float 3.14159265f
        n = 0xA;          // default count of 10
    }
    // Destructor hands the object to a shared cleanup routine.
    ~DiskCtorObj() { ((void (*)(BSShapeConstructor_141572e10* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572e10*)this); }
};
}
// Opaque_141572e80_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572e80_arg5;
namespace {
struct ScrapArray {
    void* p0;
    void* p8;
    int i10;
    int pad14;
    int i18;
    int pad1c;
    ScrapArray() {
        p0 = 0;
        p8 = 0;
        i10 = 0;
        sub_140ce0970_(reinterpret_cast<char*>(&i18));
    }
    ~ScrapArray() {
        if (p8) {
            sub_140ce11f0_(this);
            i18 = 0;
            sub_140ce0ca0_(&i18);
        }
    }
    static void sub_140ce0970_(char* a);
    static void sub_140ce11f0_(ScrapArray* a);
    static void sub_140ce0ca0_(void* a);
};
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSGeometryConstructor_TransformVertices(void* a, void* b, void* c, void* d);  // 141573b20
extern "C" void BSTArray_NiColorA_BSScrapArrayAllocator_SetSize(void* a, void* b, int c, void* d);  // 141573c50
extern "C" void BSNiTriShapeConstructor_AddTriangles(void* a, void* b, void* c, void* d);  // 14158efe0
namespace {
inline void ScrapArray::sub_140ce0970_(char* a) { BSTArrayBase_ctor(a); }
inline void ScrapArray::sub_140ce11f0_(ScrapArray* a) { BSScrapArrayAllocator_Deallocate(a); }
inline void ScrapArray::sub_140ce0ca0_(void* a) { BSTArrayBase_dtor_e0ca0(a); }
}
// sub_141572fd0: three scrap-array temporaries; conditional sub-call chain then cleanup of each array.
struct ScrapArray_141572fd0;
extern "C" void BSNiLinesConstructor_AddLines_8f800(void* a, void* b, void* c, void* d);  // 14158f800
#define EH(x) try { x; } catch (...) { throw; }
namespace {
struct Slot { unsigned long long lo, hi; int c; int pad; int arr[4]; };
}
extern "C" __int64 sub_14158ed40(__int64 self, int count, void* a3, __int64 srcVec);
namespace {
}
extern "C" void* BSNiLinesConstructor_AddLines(unsigned int* buf, unsigned int addCount, const void* a3, const void* a4, void* Src);  // 14158f6f0
namespace {
// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) { _mm_storeu_ps(v, x); return *this; }
};
struct VertBuf5 {
    float p0x, p0y, p0z;
    M128U mid1;                         // 0C  p1, p2 and the x, y of p3
    M128U mid2;                         // 1C
    float p3z;
    float p4x, p4y, p4z;
};
static_assert(sizeof(VertBuf5) == 5 * 0xC, "VertBuf5 layout");

struct FlagBuf5 {
    int f0_3;
    char f4;
};
}
namespace {
}
extern "C" __int64 BSNiLinesConstructor_AddLine(unsigned int* table, int* rec12a, int* rec12b, __m128* entry16);  // 14158f5b0
extern "C" float DAT_141b4c410;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" float DAT_1420cee80;
extern "C" float DAT_1420cee84;
extern "C" float DAT_1420cee88;
extern "C" float DAT_1420cee90;
extern "C" float DAT_1420cee94;
extern "C" float DAT_1420cee98;
extern "C" __m128 DAT_1420cef00;
struct BSShapeConstructor_141572450;
// 141572e80
namespace {
struct CylCtorRec {
    void* vt;
    float f0;
    float f1;
    float f2;
    int n;
};
}
struct BSShapeConstructor_141572bd0;
struct Opaque_141572bd0_a5;
// Opaque_141572bd0_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572bd0_a6;
// Opaque_141572bd0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572bd0_owner;
extern "C" char DAT_141b4c378[];
namespace {
struct ArrowTmp {
    void** vt;
    float a4;
    float dx;
    float dy;
    float dz;
    ~ArrowTmp() { ((void (*)(BSShapeConstructor_141572bd0* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572bd0*)this); }
};
}
struct BSShapeConstructor_141572c60;
// Opaque_141572c60_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141572c60_ctx;
// 141572e80
namespace {
struct Arrow {
    void** vt;
    float f;
    int x, y, z;
    __forceinline ~Arrow() { ((void (*)(BSShapeConstructor_141572c60* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572c60*)this); }
};
}
namespace {
// Struct_141573640_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141573640_self {
    unsigned char _pad_0[0x20];
    void* parentNode;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x20];
    void* currentNode;                        // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_141573640_self) == 0x50, "Struct_141573640_self layout");
}
namespace {
// Struct_14158ed40_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ed40_newRef {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14158ed40_newRef) == 0xC, "Struct_14158ed40_newRef layout");
}
namespace {
// Struct_14158ed40_posOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ed40_posOut {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_14158ed40_posOut) == 0x24, "Struct_14158ed40_posOut layout");
}
namespace {
// Struct_14158ed40_srcPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14158ed40_srcPos {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
};
static_assert(sizeof(Struct_14158ed40_srcPos) == 0x24, "Struct_14158ed40_srcPos layout");
}
namespace {
// Struct_14158ed40_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14158ed40_buf {
    unsigned int vertexCount;                 // 00  src: GUESS (medium)
    unsigned int indexCount;                 // 04  src: GUESS (medium)
    char* positions;                        // 08  src: GUESS (low)
    char* vtxBuffer;                        // 10  src: GUESS (low)
    char* idxBuffer;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14158ed40_buf) == 0x20, "Struct_14158ed40_buf layout");
}
extern "C" unsigned long long BSNiTriShapeConstructor_CreateGeometry(void*);  // 14158f1e0
extern "C" void* DAT_14331d7c0;

// sub_141572390  name: BSGeometryConstructor::AddSphere  // src: FO4_PDB (?AddSphere@BSGeometryConstructor@@QEAAXMAEBVNiPoint3@@AEBVNiColorA@@AEBVNiMatrix3@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.3 above the next one)
// Builds a sphere-constructor object on the stack, forwards it to sub_141572e80, then destroys it via sub_14158fb70.
void BSGeometryConstructor::AddSphere(float radius /* src: GUESS (medium) */, void* ctxA__p, void* ctxB__p, void* ctxC__p, int extra /* src: GUESS (low) */) {
    SKD_FN(141572390);
    Opaque_141572390_factory* factory /* src: GUESS (low) */ = (Opaque_141572390_factory*)this;
    Opaque_141572390_ctxA* ctxA /* src: GUESS (low) */ = (Opaque_141572390_ctxA*)ctxA__p;
    Opaque_141572390_ctxB* ctxB /* src: GUESS (low) */ = (Opaque_141572390_ctxB*)ctxB__p;
    Opaque_141572390_ctxC* ctxC /* src: GUESS (low) */ = (Opaque_141572390_ctxC*)ctxC__p;
    SphereCtorObj ctorObj;  // src: GUESS (medium)
    ctorObj.vt = (void**)BSSphereConstructor_vftable;
    ctorObj.radius = radius;
    ctorObj.i = extra;
    BSGeometryConstructor_AddShape(factory, &ctorObj, ctxA, ctxB, ctxC);
}

// sub_1415723f0  name: BSGeometryConstructor::AddWireSphere  // src: FO4_PDB (?AddWireSphere@BSGeometryConstructor@@QEAAXMAEBVNiPoint3@@AEBVNiColorA@@AEBVNiMatrix3@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.3 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415723f0: cloned from sub_141572390 (same instruction shape; address references re-pointed by shapeclone.py)
// Builds a sphere-constructor object on the stack, forwards it to sub_141572fd0, then destroys it via sub_14158fb70.
void BSGeometryConstructor::AddWireSphere(float radius /* src: GUESS (medium) */, void* arg3__p, void* arg4__p, void* arg5__p, int flags /* src: GUESS (low) */) {
    SKD_FN(1415723f0);
    Opaque_1415723f0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1415723f0_ctx*)this;
    Opaque_1415723f0_arg3* center /* src: GUESS (low) */ = (Opaque_1415723f0_arg3*)arg3__p;
    Opaque_1415723f0_arg4* color /* src: GUESS (low) */ = (Opaque_1415723f0_arg4*)arg4__p;
    Opaque_1415723f0_arg5* rotation /* src: GUESS (low) */ = (Opaque_1415723f0_arg5*)arg5__p;
    SphereCtorObj_1415723f0 sphere;  // src: GUESS (medium) sphere-constructor object on stack
    sphere.vt = (void**)BSSphereConstructor_vftable;
    sphere.f = radius;
    sphere.i = flags;
    BSGeometryConstructor_AddWireShape(ctx, &sphere, center, color, rotation);
}

// sub_1415724c0  name: BSGeometryConstructor::AddCone  // src: LE_MAP (?AddCone@BSGeometryConstructor@@QAEXMMMABVNiPoint3@@ABVNiColorA@@ABVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a stack BSCylinderConstructor record (vtbl, 3 floats, count=10), calls sub_141572e80, then releases via sub_14158fb70.
void BSGeometryConstructor::AddCone(float radius /* src: GUESS (low) */, float height /* src: GUESS (low) */, float offset /* src: GUESS (low) */, void* extra1__p, void* extra2__p, void* extra3__p) {
    SKD_FN(1415724c0);
    Opaque_1415724c0_target* target /* src: GUESS (low) */ = (Opaque_1415724c0_target*)this;
    Opaque_1415724c0_extra1* extra1 /* src: GUESS (low) */ = (Opaque_1415724c0_extra1*)extra1__p;
    Opaque_1415724c0_extra2* extra2 /* src: GUESS (low) */ = (Opaque_1415724c0_extra2*)extra2__p;
    Opaque_1415724c0_extra3* extra3 /* src: GUESS (low) */ = (Opaque_1415724c0_extra3*)extra3__p;
    CylCtor c;
    c.vt = (void**)BSCylinderConstructor_vftable;
    c.x = radius;
    c.y = height;
    c.z = offset;
    c.n = 0xA;
    ((void (*)(void* a1, void* a2, void* a3, void* a4, void* a5))BSGeometryConstructor_AddShape)(target, &c, extra1, extra2, extra3);
}

// sub_141572530  name: BSGeometryConstructor::AddCapsule  // src: FO4_PDB (?AddCapsule@BSGeometryConstructor@@QEAAXMMAEBVNiPoint3@@AEBVNiColorA@@AEBVNiMatrix3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 3.3)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141572530: build BSCapsuleConstructor record on stack, call sub_141572e80, then release via sub_14158fb70.
void BSGeometryConstructor::AddCapsule(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, void* a4__p, void* a5__p, void* a6__p) {
    SKD_FN(141572530);
    Opaque_141572530_ctx* ctx /* src: GUESS (low) */ = (Opaque_141572530_ctx*)this;
    Opaque_141572530_a4* center = (Opaque_141572530_a4*)a4__p;
    Opaque_141572530_a5* color = (Opaque_141572530_a5*)a5__p;
    Opaque_141572530_a6* rotation = (Opaque_141572530_a6*)a6__p;
    CapsuleCtorRec r;
    r.vt = (void**)BSCapsuleConstructor_vftable;
    r.x = x;
    r.y = y;
    r.n = 0xA;
    ((void (*)(void* a1, void* a2, void* a3, void* center, void* color))BSGeometryConstructor_AddShape)(ctx, &r, center, color, rotation);
}

// sub_141572990  name: BSGeometryConstructor::AddBox  // src: FO4_PDB (order: between 141572270 and 141572a70; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 86, here 96)
// sub_141572990: build a BSBoxConstructor temp from 3 ints, forward to sub_141572e80, dtor via sub_14158fb70.
void BSGeometryConstructor::AddBox(int* extents /* src: GUESS (medium) */, void* center /* src: GUESS (low) */, void* color /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(141572990);
    Opaque_141572990_ctx* ctx /* src: GUESS (low) */ = (Opaque_141572990_ctx*)this;
    BoxTmp box;  // src: GUESS (medium) - temp copied from extents
    box.vt = (void**)&BSBoxConstructor_vftable;
    box.v[0] = extents[0];
    box.v[1] = extents[1];
    box.v[2] = extents[2];
    ((void (*)(void* a1, void* a2, void* a3, void* a4, void* a5))BSGeometryConstructor_AddShape)(ctx, &box, center, color, (void*)extra);
}

// sub_141572a00  name: BSGeometryConstructor::AddWireBox  // src: FO4_PDB (order: between 141572270 and 141572a70; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 86, here 96)
// Copies a 3-int record into a BoxConstructor temp, calls sub_141572fd0 with it, then destroys the temp.
void BSGeometryConstructor::AddWireBox(int* rec /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(141572a00);
    long long handle /* src: GUESS (low) */ = (long long)this;
    BoxTemp box(rec);  // src: GUESS (medium) copy of the 3-int record, destroyed on scope exit
    ((void (*)(long long, void* a2, long long, long long, long long a5))BSGeometryConstructor_AddWireShape)(handle, &box, flags, ctx, extra);
}

// sub_141572a70  name: BSGeometryConstructor::AddOrientedBox  // src: FO4_PDB (order: between 141572270 and 141572d40; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 157, here 167)
// sub_141572a70: builds a local oriented-box record from two vec3 inputs + float + int, calls sub_141572e80, then sub_14158fb70 via RAII dtor.
void BSGeometryConstructor::AddOrientedBox(int* vecA /* src: GUESS (low) */, int* vecB /* src: GUESS (low) */, float scale /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long ctxA /* src: GUESS (low) */, long long ctxB /* src: GUESS (low) */) {
    SKD_FN(141572a70);
    Opaque_141572a70_out* out /* src: GUESS (low) */ = (Opaque_141572a70_out*)this;
    BoxCtorGuard box;  // src: GUESS (medium)
    box.vt = (void**)&BSOrientedBoxConstructor_vftable;
    box.p[0] = vecA[0];
    box.p[1] = vecA[1];
    box.p[2] = vecA[2];
    box.q[0] = vecB[0];
    box.q[1] = vecB[1];
    box.q[2] = vecB[2];
    box.f = scale;
    box.g = flags;
    ((void (*)(void*, void*, void*, long long, long long))BSGeometryConstructor_AddShape)(out, &box, NiPoint3_ZERO, ctxA, ctxB);
}

// sub_141572b20  name: BSGeometryConstructor::AddOrientedWireBox  // src: FO4_PDB (order: between 141572a70 and 141572d40; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 157, here 167)
// Builds a stack BSOrientedBox-style object from two int triples, a float and an int, calls sub_141572fd0, then runs its dtor (sub_14158fb70).
void BSGeometryConstructor::AddOrientedWireBox(int* vecA /* src: GUESS (medium) */, int* vecB /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, int flags /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long out /* src: GUESS (low) */) {
    SKD_FN(141572b20);
    long long mode /* src: GUESS (low) */ = (long long)this;
    BoxObj o;  // src: GUESS (high) stack box, destroyed at scope end
    o.vt = (void**)BSOrientedBoxConstructor_vftable;
    o.a = vecA[0];
    o.b = vecA[1];
    o.c = vecA[2];
    o.d = vecB[0];
    o.e = vecB[1];
    o.f = vecB[2];
    o.g = scale;
    o.h = flags;
    ((void (*)(long long, void* a2, void* a3, long long a6, long long a7))BSGeometryConstructor_AddWireShape)(mode, &o, NiPoint3_ZERO, ctx, out);
}

// sub_141572ce0  name: BSGeometryConstructor::AddCircle  // src: LE_MAP (order: between 141572a70 and 141572d40, callees or strings agree)
// Builds a BSCircleConstructor-style temp (vtbl, float radius, int 10), calls sub_141572fd0 with it, then destroys it via sub_14158fb70.
void BSGeometryConstructor::AddCircle(float radius /* src: GUESS (medium) */, long long flags /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, __int64 arg5 /* src: GUESS (low) */) {
    SKD_FN(141572ce0);
    long long handle /* src: GUESS (low) */ = (long long)this;
    CircleTmp c(radius);  // src: GUESS (high) local temp holding the circle
    ((void (*)(long long, void* p /* src: GUESS (low) */, long long, long long, __int64 a5 /* src: GUESS (low) */))BSGeometryConstructor_AddWireShape)(handle, &c, flags, arg4, arg5);
}

// sub_141572d40  name: BSGeometryConstructor::AddRing  // src: FO4_PDB (BSGeometryConstructor::AddRing, vtref sim 0.71)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141572d40: builds a BSRingConstructor on the stack (vtbl, a3, a2, 10), calls sub_141572e80, then runs its dtor.
void BSGeometryConstructor::AddRing(float ringA /* src: GUESS (low) */, float ringB /* src: GUESS (low) */, void* a4__p, void* a5__p, void* a6__p) {
    SKD_FN(141572d40);
    Opaque_141572d40_owner* owner /* src: GUESS (low) */ = (Opaque_141572d40_owner*)this;
    Opaque_141572d40_a4* center = (Opaque_141572d40_a4*)a4__p;
    Opaque_141572d40_a5* color = (Opaque_141572d40_a5*)a5__p;
    Opaque_141572d40_a6* rotation = (Opaque_141572d40_a6*)a6__p;
    RingCtorObj ring(ringA, ringB);  // src: GUESS (low)
    ((void (*)(void* a1, void* a2, void* a3, void* center, void* color))BSGeometryConstructor_AddShape)(owner, &ring, center, color, rotation);  // src: GUESS (low)
}

// sub_141572db0  name: BSGeometryConstructor::AddQuad  // src: FO4_PDB (BSGeometryConstructor::AddQuad, vtref sim 0.75)
// BSFlatQuadConstructor-style init: build quad object (vtable + 2 floats), call sub_141572e80 then sub_14158fb70.
void BSGeometryConstructor::AddQuad(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, long long center /* src: GUESS (low) */, __int64 color /* src: GUESS (low) */, __int64 rotation /* src: GUESS (low) */) {
    SKD_FN(141572db0);
    Opaque_141572db0_target* target /* src: GUESS (low) */ = (Opaque_141572db0_target*)this;
    Quad q;
    try {
        q.vt = (void**)BSFlatQuadConstructor_vftable;
        q.x = x;
        q.y = y;
        ((void (*)(void* target /* src: GUESS (low) */, void* obj /* src: GUESS (low) */, void* center /* src: GUESS (low) */, __int64 color /* src: GUESS (low) */, __int64 rotation /* src: GUESS (low) */))BSGeometryConstructor_AddShape)(target, &q, (void*)center, color, rotation);
    } catch (...) {
        throw;
    }
    ((void (*)(BSShapeConstructor_141572db0* a))BSShapeConstructor_dtor)((BSShapeConstructor_141572db0*)&q);
}

// sub_141572e10  name: BSGeometryConstructor::AddDisk  // src: LE_MAP (order: between 141572db0 and 141572e80, callees or strings agree)
void BSGeometryConstructor::AddDisk(float value /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, long long extra1 /* src: GUESS (low) */, long long extra2 /* src: GUESS (low) */) {
    SKD_FN(141572e10);
    long long target /* src: GUESS (low) */ = (long long)this;
    DiskCtorObj o(value);  // src: GUESS (medium)
    ((void (*)(void* a1, void* a2, void* a3, void* a4, void* a5))BSGeometryConstructor_AddShape)((void*)target, &o, (void*)ctx, (void*)extra1, (void*)extra2);
}

// sub_141572e80  name: BSGeometryConstructor::AddShape  // src: FO4_PDB (BSGeometryConstructor::AddShape, grow rv6 G1)
// sub_141572e80: builds three scrap arrays, calls vtable+8 on a2, then conditionally runs the merge helpers and releases the arrays.
void BSGeometryConstructor::AddShape(void* arShapeConstructor /* name src: FO4_PDB */, void* arCenter /* name src: FO4_PDB */, void* arColor /* name src: FO4_PDB */, void* arOrientation__p) {
    SKD_FN(141572e80);
    void* ctx /* src: GUESS (low) */ = (void*)this;
    Opaque_141572e80_arg5* arOrientation /* name src: FO4_PDB */ = (Opaque_141572e80_arg5*)arOrientation__p;
    ScrapArray arrA;  // src: GUESS (low)
    ScrapArray arrB;  // src: GUESS (low)
    ScrapArray arrC;  // src: GUESS (low)
    // source's vtable slot +8 fills the three arrays and returns whether to merge
    if ((*(bool (**)(void*, void*, void*, void*))(*(char**)arShapeConstructor + 8))(arShapeConstructor, &arrA, &arrB, &arrC)) {
        BSGeometryConstructor_TransformVertices(ctx, &arrA, arCenter, arOrientation);
        if (arrB.i18 != arrA.i18)
            BSTArray_NiColorA_BSScrapArrayAllocator_SetSize(ctx, &arrB, arrA.i18, arColor);
        BSNiTriShapeConstructor_AddTriangles(ctx, &arrA, &arrB, &arrC);
    }
}

// sub_141572fd0  name: BSGeometryConstructor::AddWireShape  // src: FO4_PDB (order: between 141572e80 and 141573e10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 364, here 330)
// sub_141572fd0: three scrap-array temporaries; conditional sub-call chain then cleanup of each array.
void BSGeometryConstructor::AddWireShape(long long filter /* src: GUESS (low) */, long long ctx3 /* src: GUESS (low) */, long long ctx4 /* src: GUESS (low) */, long long ctx5 /* src: GUESS (low) */) {
    SKD_FN(141572fd0);
    long long self /* src: GUESS (low) */ = (long long)this;
    Slot arrA, arrB, arrC;  // src: GUESS (low) scrap arrays, order matches original temporaries
    arrA.lo = 0; arrA.hi = 0; arrA.c = 0;
    EH(BSTArrayBase_ctor((char*)arrA.arr));
    arrB.lo = 0; arrB.hi = 0; arrB.c = 0;
    EH(BSTArrayBase_ctor((char*)arrB.arr));
    arrC.lo = 0; arrC.hi = 0; arrC.c = 0;
    EH(BSTArrayBase_ctor((char*)arrC.arr));
    unsigned char ok;  // src: GUESS (medium) filter result
    // filter is an object whose vtable slot 0x10 tests the three arrays
    ok = (*(unsigned char (**)(long long, void*, void*, void*))(*(char**)filter + 0x10))(filter, &arrA, &arrB, &arrC);
    if (ok) {
        EH(((void (*)(long long a, void* b, long long c, long long d))BSGeometryConstructor_TransformVertices)(self, &arrA, ctx3, ctx5));
        if (arrB.arr[0] != arrA.arr[0])
            EH(((void (*)(long long a, void* b, unsigned int v, long long d))BSTArray_NiColorA_BSScrapArrayAllocator_SetSize)(self, &arrB, (unsigned int)arrA.arr[0], ctx4));
        EH(BSNiLinesConstructor_AddLines_8f800((void*)(self + 0x28), &arrA, &arrB, &arrC));
    }
    // release each array: clear it if it holds data, then free its buffer
    if (arrC.hi) {
        EH(BSScrapArrayAllocator_Deallocate((ScrapArray_141572fd0*)&arrC));
        arrC.arr[0] = 0;
    }
    EH(BSTArrayBase_dtor_e0ca0(arrC.arr));
    if (arrB.hi) {
        EH(BSScrapArrayAllocator_Deallocate((ScrapArray_141572fd0*)&arrB));
        arrB.arr[0] = 0;
    }
    EH(BSTArrayBase_dtor_e0ca0(arrB.arr));
    if (arrA.hi) {
        EH(BSScrapArrayAllocator_Deallocate((ScrapArray_141572fd0*)&arrA));
        arrA.arr[0] = 0;
    }
    EH(BSTArrayBase_dtor_e0ca0(arrA.arr));
}

// sub_141573140  name: BSGeometryConstructor::AddTriangle  // src: FO4_PDB (?AddTriangle@BSGeometryConstructor@@QEAAXPEBVNiPoint3@@AEBVNiColorA@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 2.1 above the next one)
__int64 BSGeometryConstructor::AddTriangle(float* srcData /* src: GUESS (medium) */, __int64 param3 /* src: GUESS (low) */) {
    SKD_FN(141573140);
    __int64 self /* src: GUESS (low) */ = (__int64)this;
    // Tag 3 is passed both times; the first call hands over the padded source as-is.
    sub_14158ed40(self, 3, srcData, param3);
    float* src = srcData;  // src: GUESS (medium)
    float dst[9];  // src: GUESS (medium)
    dst[1] = src[1];
    dst[0] = src[0];
    dst[2] = src[2];
    _mm_storeu_ps(&dst[3], _mm_loadu_ps(&src[6]));
    dst[7] = src[10];
    dst[8] = src[11];
    return sub_14158ed40(self, 3, dst, param3);
}

// sub_1415731e0  name: BSGeometryConstructor::AddWireQuad  // src: FO4_PDB (?AddWireQuad@BSGeometryConstructor@@QEAAXPEBVNiPoint3@@AEBVNiColorA@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 2.9 above the next one)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1415731e0: builds a 5-vertex closed loop on the stack and submits to sub_14158f6f0
void* BSGeometryConstructor::AddWireQuad(const float* pts /* src: GUESS (low) */, void* tint__p) {
    SKD_FN(1415731e0);
    BSGeometryConstructor* self /* src: GUESS (low) */ = this;
    const __m128* tint /* src: GUESS (medium) */ = (const __m128*)tint__p;
    VertBuf5 verts;  // src: GUESS (medium)
    __m128 colors[5];  // src: GUESS (medium)
    FlagBuf5 flags;  // src: GUESS (medium)

    float firstX = pts[0];  // src: GUESS (medium)
    float firstY = pts[1];  // src: GUESS (medium)
    float firstZ = pts[2];  // src: GUESS (medium)

    __m128 middleFirst = _mm_loadu_ps(pts + 3);  // src: GUESS (low)
    __m128 middleSecond = _mm_loadu_ps(pts + 7);  // src: GUESS (low)
    float lastZ = pts[11];  // src: GUESS (low)

    flags.f0_3 = 0x01010101;
    flags.f4 = 0;

    // p4 repeats p0 so the 5-vertex list forms a closed loop
    verts.p0x = firstX;
    verts.p0y = firstY;
    verts.p0z = firstZ;
    verts.mid1 = middleFirst;
    verts.mid2 = middleSecond;
    verts.p3z = lastZ;
    verts.p4x = firstX;
    verts.p4y = firstY;
    verts.p4z = firstZ;

    // same tint for every vertex in the loop
    __m128 c = _mm_loadu_ps((const float*)tint);  // src: GUESS (low)
    colors[0] = c;
    colors[1] = c;
    colors[2] = c;
    colors[3] = c;
    colors[4] = c;

    return BSNiLinesConstructor_AddLines(&self->linesConstructor, 5u, &verts, colors, &flags);
}

// sub_1415732a0  name: BSGeometryConstructor::AddAxisArrows  // src: LE_MAP (?AddAxisArrows@BSGeometryConstructor@@QAEXABVNiPoint3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415732a0: draws 3D coordinate axes and X/Y/Z axis labels from origin point a2 scaled by a3
__int64 BSGeometryConstructor::AddAxisArrows(float* origin /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1415732a0);
    BSGeometryConstructor* self /* src: GUESS (medium) */ = this;
    unsigned int* ctx = reinterpret_cast<unsigned int*>((char*)&self->linesConstructor);  // src: GUESS (medium) ctx sits at +0x28 of self
    float pEnd[3];  // src: GUESS (medium) line end point
    float pStart[3];  // src: GUESS (medium) line start point
    __m128 colorVec;  // src: GUESS (medium) RGBA color for the line
    float* color = reinterpret_cast<float*>(&colorVec);  // src: GUESS (medium) float view of colorVec

    float axisLen = scale * kFloat_3_copy2;  // src: GUESS (medium) axis length from scale
    float labelStep = scale * kFloat_0p50001;  // src: GUESS (medium) tick spacing from scale

    pEnd[0] = origin[0];
    pEnd[1] = origin[1];
    pEnd[2] = axisLen + origin[2];
    color[0] = g_BSGeometryConstructor_AddAxisArrows_float_4;
    color[1] = g_BSGeometryConstructor_AddAxisArrows_float_5;
    color[2] = g_BSGeometryConstructor_AddAxisArrows_float_6;
    color[3] = kFloat_1_copy10;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(origin), reinterpret_cast<int*>(pEnd), &colorVec);

    float zTipX = pEnd[0];  // src: GUESS (low)
    float zTipY = pEnd[1];  // src: GUESS (low)
    float zLabelZ = pEnd[2] + labelStep;  // src: GUESS (low)
    pStart[0] = zTipX - labelStep;
    pStart[1] = zTipY;
    pStart[2] = zLabelZ;
    pEnd[0] = zTipX + labelStep;
    pEnd[2] = zLabelZ;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    float doubleStep = labelStep + labelStep;  // src: GUESS (low)
    pEnd[2] = pEnd[2] + doubleStep;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    float zLabelEndX = pEnd[0];  // src: GUESS (low)
    float zLabelEndY = pEnd[1];  // src: GUESS (low)
    float zLabelEndZ = pEnd[2];  // src: GUESS (low)
    pStart[0] = zLabelEndX;
    pStart[1] = zLabelEndY;
    pStart[2] = zLabelEndZ;
    pEnd[0] = zLabelEndX - doubleStep;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    pEnd[0] = axisLen + origin[0];
    pEnd[1] = origin[1];
    pEnd[2] = origin[2];
    colorVec = _mm_loadu_ps(reinterpret_cast<const float*>(&g_BSGeometryConstructor_AddAxisArrows_vector));
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(origin), reinterpret_cast<int*>(pEnd), &colorVec);

    float xLabelX = pEnd[0] + labelStep;  // src: GUESS (low)
    float xLabelY = pEnd[1];  // src: GUESS (low)
    float xLabelZ = pEnd[2] - labelStep;  // src: GUESS (low)
    pEnd[0] = xLabelX;
    pEnd[2] = xLabelZ;
    pStart[0] = xLabelX + labelStep;
    pStart[1] = xLabelY;
    pStart[2] = doubleStep + xLabelZ;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    pStart[2] = pStart[2] - doubleStep;
    pEnd[2] = pEnd[2] + doubleStep;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    pEnd[0] = origin[0];
    pEnd[1] = axisLen + origin[1];
    pEnd[2] = origin[2];
    color[0] = g_BSGeometryConstructor_AddAxisArrows_float;
    color[1] = g_BSGeometryConstructor_AddAxisArrows_float_2;
    color[2] = g_BSGeometryConstructor_AddAxisArrows_float_3;
    color[3] = 0.0f;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(origin), reinterpret_cast<int*>(pEnd), &colorVec);

    float yLabelX = pEnd[0];  // src: GUESS (low)
    float yLabelY = pEnd[1] + labelStep;  // src: GUESS (low)
    float yLabelZ = pEnd[2] - labelStep;  // src: GUESS (low)
    pStart[0] = yLabelX;
    pStart[1] = yLabelY;
    pStart[2] = yLabelZ + labelStep;
    pEnd[1] = yLabelY;
    pEnd[2] = yLabelZ;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    pEnd[1] = pStart[1];
    pEnd[0] = pStart[0] - (labelStep * kFloat_0p5_copy3);
    pEnd[2] = pStart[2] + labelStep;
    BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);

    pEnd[0] = pEnd[0] + labelStep;
    return BSNiLinesConstructor_AddLine(ctx, reinterpret_cast<int*>(pStart), reinterpret_cast<int*>(pEnd), &colorVec);
}

// sub_141572450  name: BSGeometryConstructor::SetCylinderShape  // src: GUESS (confidence: low) (builds a cylinder constructor radius, radius, height, count 10, passes it to a callee with the targe)
// sub_141572450: builds a BSCylinderConstructor on the stack, runs sub_141572e80 on it, then destroys it via sub_14158fb70.
void BSGeometryConstructor::SetCylinderShape(float radius /* src: GUESS (medium) */, float height /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, __int64 extra0 /* src: GUESS (low) */, __int64 extra1 /* src: GUESS (low) */) {
    SKD_FN(141572450);
    long long target /* src: GUESS (low) */ = (long long)this;
    CylCtorRec ctor;  // src: GUESS (medium)
    ctor.vt = BSCylinderConstructor_vftable;
    ctor.f0 = radius;
    ctor.f1 = radius;
    ctor.f2 = height;
    ctor.n = 0xA;
    try {
        ((void (*)(void* dst /* src: GUESS (low) */, void* obj, void* ctxArg /* src: GUESS (low) */, __int64 a5, __int64 a6))BSGeometryConstructor_AddShape)((void*)target, &ctor, (void*)ctx, extra0, extra1);
    } catch (...) {
        throw;
    }
    ((void (*)(BSShapeConstructor_141572450* ctorRef /* src: GUESS (low) */))BSShapeConstructor_dtor)((BSShapeConstructor_141572450*)&ctor);
}

// sub_141572bd0  name: BSGeometryConstructor::CastBSArrowSweep  // src: GUESS (confidence: low) (builds a temp arrow from start point, direction and a4 radius, then forwards it to sub_141572e80)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141572bd0: builds a BSArrowConstructor temp from two points + a4, calls sub_141572e80, then destroys the temp.
void BSGeometryConstructor::CastBSArrowSweep(float* start /* src: GUESS (medium) */, float* end /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* a5__p, void* a6__p) {
    SKD_FN(141572bd0);
    Opaque_141572bd0_owner* owner /* src: GUESS (low) */ = (Opaque_141572bd0_owner*)this;
    Opaque_141572bd0_a5* color = (Opaque_141572bd0_a5*)a5__p;
    Opaque_141572bd0_a6* rotation = (Opaque_141572bd0_a6*)a6__p;
    ArrowTmp arrow;  // src: GUESS (medium) temp arrow passed to sub_141572e80
    float dz = end[2] - start[2];
    float dy = end[1] - start[1];
    float dx = end[0] - start[0];
    arrow.vt = (void**)BSArrowConstructor_vftable;
    arrow.a4 = radius;
    arrow.dx = dx;
    arrow.dy = dy;
    arrow.dz = dz;
    ((void (*)(void* a1, void* a2, void* a3, void* a4, void* color))BSGeometryConstructor_AddShape)(owner, &arrow, start, color, rotation);
}

// sub_141573640  name: BSGeometryConstructor::SetParentNode  // src: FO4_PDB (?SetParentNode@BSGeometryConstructor@@QEAAXPEAVNiNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.7 above the next one)
__int64 BSGeometryConstructor::SetParentNode(volatile long* newRef /* src: GUESS (medium) */) {
    SKD_FN(141573640);
    Struct_141573640_self* self /* src: GUESS (medium) */ = (Struct_141573640_self*)this;
    // First slot at +0x20: swap in newRef, release the old one.
    volatile long* oldRef1 = (volatile long*)self->parentNode;  // src: GUESS (medium)
    __int64 lastRelease = 0;  // src: GUESS (medium) (holds the value returned from the first release path)
    if (oldRef1 != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&self->parentNode = newRef;
        if (oldRef1) {
            lastRelease = (unsigned int)_InterlockedExchangeAdd(oldRef1 + 2, 0xFFFFFFFF);
            if ((int)lastRelease == 1)
                lastRelease = ((long long (*)(void *))(*(const NiRefObject_vtbl**)oldRef1)->DeleteThis)((void*)oldRef1);
        }
    }
    // Second slot at +0x48: same swap, returns directly when the last ref is dropped.
    volatile long* oldRef2 = (volatile long*)self->currentNode;  // src: GUESS (medium)
    if (oldRef2 != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        *(volatile long**)&self->currentNode = newRef;
        if (oldRef2) {
            if (_InterlockedExchangeAdd(oldRef2 + 2, 0xFFFFFFFF) == 1)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)oldRef2)->DeleteThis)((void*)oldRef2);
        }
    }
    return lastRelease;  // src: GUESS (low)
}

// sub_14158ed40  name: BSGeometryConstructor::AppendRecord  // src: GUESS (confidence: low) (grows capacity past 16-bit limits, copies position record, strided vertex and index fill, count adde)
// sub_14158ed40: grow-and-fill buffer update (record copy + strided vertex/index fill, refcounted swap at +0x128)
unsigned long long BSGeometryConstructor::AppendRecord(unsigned count /* src: GUESS (medium) */, void* srcPos__p, float* srcVec /* src: GUESS (medium) */) {
    SKD_FN(14158ed40);
    Struct_14158ed40_buf* buf /* src: GUESS (medium) */ = (Struct_14158ed40_buf*)this;
    Struct_14158ed40_srcPos* srcPos /* src: GUESS (medium) */ = (Struct_14158ed40_srcPos*)srcPos__p;  // src: GUESS (confidence: low) (read off the code: srcVec -> float*)
  // Grow path: when capacity would be exceeded, reallocate and swap the refcounted object at +0x128.
  if (buf->vertexCount + count > 0xFFFF || buf->indexCount + count > 0x2FFFD) {
    Struct_14158ed40* node = (Struct_14158ed40*)BSNiTriShapeConstructor_CreateGeometry(buf);  // src: GUESS (medium)
    if (node) {
      BSShaderResourceManager* manager = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (low)
      Struct_14158ed40_newRef* newRef = (Struct_14158ed40_newRef*)((void* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(manager))->vf20)(manager, true);  // src: GUESS (low)
      if (newRef)
        (*(void (**)(void*, void*))(*(char**)newRef + 0x138))(newRef, node);
      NiRefObject* oldRef = (NiRefObject*)node->shaderProperty;  // src: GUESS (medium)
      if (((char*)oldRef) != (char*)newRef) {
        if (newRef)
          _InterlockedIncrement((volatile long*)&newRef->refCount);
        node->shaderProperty = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, 0xFFFFFFFF) == 1)
          oldRef->DeleteThis();
      }
    }
  }

  unsigned long long result;  // src: GUESS (low)
  // Copy the 3-float position and trailing 32-bit field into the record.
  Struct_14158ed40_posOut* posOut = (Struct_14158ed40_posOut*)(buf->positions + 4 * (3 * (size_t)buf->vertexCount));  // src: GUESS (medium)
  _mm_storeu_ps((float*)posOut, _mm_loadu_ps((const float*)srcPos));
  _mm_storeu_ps((float*)&posOut->unk10, _mm_loadu_ps((const float*)&srcPos->unk10));
  result = srcPos->unk20;
  posOut->unk20 = result;

  if (count) {
    unsigned k = 0;  // src: GUESS (medium)
    do {
      char* vtxBuf = buf->vtxBuffer;  // src: GUESS (medium)
      _mm_storeu_ps((float*)(vtxBuf + 0x10 * (size_t)(buf->vertexCount + k)), _mm_loadu_ps(srcVec));
      unsigned idx = buf->indexCount + k;  // src: GUESS (medium)
      char* idxBuf = buf->idxBuffer;  // src: GUESS (medium)
      unsigned short idxVal = *(unsigned short*)buf + k;  // src: GUESS (medium)
      *(unsigned short*)(idxBuf + 2 * (size_t)idx) = idxVal;
      result = (unsigned long long)idxBuf;
      k++;
    } while (k < count);
  }

  buf->vertexCount += count;
  buf->indexCount += count;
  return result;
}
