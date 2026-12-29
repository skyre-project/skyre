// BSPathingLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLocation.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingLocation.cpp.
#include "types/BSPathingLocation.h"
#include "types/BSPathingCellManager.h"
#include "types/Struct_1411b6bf0.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/Struct_1412418c0.h"
#include <intrin.h>
#include <windows.h>
namespace {
// Struct_1411b6bf0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6bf0_src {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b6bf0_src) == 0x10, "Struct_1411b6bf0_src layout");
}
extern "C" void*** DAT_1431eccb8;
extern "C" void BSPathingLocation_SetupData(void* out /* src: GUESS (low) */, void* src /* src: GUESS (low) */, void* slot /* src: GUESS (low) */);
// 1411b83e0
namespace {
struct Tmp {
    char* p;
    __forceinline ~Tmp() { RefRelease(p); }
};
}
struct BSNavmesh;
// Opaque_1411b66b0_newRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b66b0_newRef;
// Opaque_1411b66b0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b66b0_srcPtr;
namespace {
// Struct_1411b66b0_rec: a record only this function uses, as far as it is known; src: SHAPE (used as BSNavmeshInfo by the code it comes from or goes to, field names from there)
struct Struct_1411b66b0_rec {
    unsigned char _pad_0[0x38];
    void* cell;  // 38
};
static_assert(sizeof(Struct_1411b66b0_rec) == 0x40, "Struct_1411b66b0_rec layout");
}
namespace {
// Struct_1411b66b0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b66b0_out {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    long long unk18;                    // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b66b0_out) == 0x30, "Struct_1411b66b0_out layout");
}
namespace {
// Struct_1411b66b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b66b0_src {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411b66b0_src) == 0x20, "Struct_1411b66b0_src layout");
}
extern "C" void* BSNavmesh_QNavmeshInfo(BSNavmesh* p);
namespace {
// Struct_1411b6760_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6760_newRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1411b6760_newRef) == 0xC, "Struct_1411b6760_newRef layout");
}
namespace {
// Struct_1411b6760_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6760_oldRef {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b6760_oldRef) == 0x10, "Struct_1411b6760_oldRef layout");
}
// Opaque_1411b6760_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b6760_srcPtr;
namespace {
// Struct_1411b6760_obj: a record only this function uses, as far as it is known; src: SHAPE (used as BSNavmeshInfo by the code it comes from or goes to, field names from there)
struct Struct_1411b6760_obj {
    unsigned char _pad_0[0x38];
    void* cell;  // 38
};
static_assert(sizeof(Struct_1411b6760_obj) == 0x40, "Struct_1411b6760_obj layout");
}
namespace {
// Struct_1411b6760_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6760_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411b6760_dst) == 0x30, "Struct_1411b6760_dst layout");
}
namespace {
// Struct_1411b6760_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6760_src {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0xE];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411b6760_src) == 0x28, "Struct_1411b6760_src layout");
}
// Clears a2->dword[0x18] when a2->qword[8] is set, dispatches to a1's sub-object, returns a2->dword[0x18] != 0.
namespace {
// Struct_1411b6df0_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6df0_req {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411b6df0_req) == 0x20, "Struct_1411b6df0_req layout");
}
namespace {
// Struct_1411b6df0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b6df0_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1411b6df0_self) == 0x20, "Struct_1411b6df0_self layout");
}
extern "C" char BSTArray_CopyTo_b8840(void* a1, void* a2);
extern "C" void BSTScrapArray_Push_b8a50(void* arr, void* val);
namespace {
// Struct_1411b6e50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b6e50_self {
    unsigned char _pad_0[0x10];
    void* navMesh;  // 10  // src: FO4_PDB (confidence: high) (BSPathingLocation::pNavMesh)
};
static_assert(sizeof(Struct_1411b6e50_self) == 0x18, "Struct_1411b6e50_self layout");
}
namespace {
// Struct_1411b6e50_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6e50_held {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411b6e50_held) == 0x10, "Struct_1411b6e50_held layout");
}
namespace {
// Struct_1411b6e50_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b6e50_pp {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1411b6e50_pp) == 0x8, "Struct_1411b6e50_pp layout");
}
extern "C" bool BSNavmeshInfo_GetNavMesh(void* provider /* src: GUESS (low) */, void* pp /* src: GUESS (medium) */);
// Opaque_1411b6ec0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b6ec0_other;
namespace {
// Struct_1411b6ec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSPathingLocation at the same offsets
struct Struct_1411b6ec0_self {
    unsigned char _pad_0[0x10];
    void* navMeshInfo;  // 10
    unsigned char _pad_18[0x10];
    unsigned short triangle;  // 28  // src: FO4_PDB (confidence: medium) (BSPathingLocation::usTriangle)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1411b6ec0_self) == 0x30, "Struct_1411b6ec0_self layout");
}
extern "C" bool BSPathingQueue_GetFirst(void* a, void* b);

// sub_1411b6bf0  name: BSPathingLocation::SetLocation  // src: FO4_PDB (order: between 1411b6ae0 and 1411b6cf0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 205, here 226)
// sub_1411b6bf0 -- init handle record `out` from `src` (3 dwords, +0x28 = 0xffff); tmp=0; if DAT_1431eccb8->vfn[1](g, out, out+0x20, &tmp)
// and tmp != out->+0x20: swap refcounted out->+0x20 = tmp (acquire new/release old) and call sub_1411b83e0(out, src, out+0x20); release tmp.
void BSPathingLocation::SetLocation(void* src__p) {
    SKD_FN(1411b6bf0);
    Struct_1411b6bf0* out /* src: GUESS (medium) handle record being initialised */ = (Struct_1411b6bf0*)this;
    Struct_1411b6bf0_src* src /* src: GUESS (medium) source handle record */ = (Struct_1411b6bf0_src*)src__p;
    out->unk00 = src->unk00;
    out->unk04 = src->unk04;
    out->unk08 = src->unk08;
    out->triangle = 0xFFFF;
    Tmp t;  // src: GUESS (medium) temporary holding the resolved refcounted handle
    t.p = 0;
    char found = ((BSPathingCellManager*)BSPathingCellManager_pInstance)->GetPathingCell((void*)out, (void*)&out->cell, (void*)&t.p);  // src: GUESS (medium) vfn[1] reports whether a handle was resolved
    if (found != 0) {
        char* oldRef = (char*)out->cell;  // src: GUESS (medium) previously held refcounted handle
        if (t.p != oldRef) {
            RefAcquire(t.p);
            out->cell = t.p;
            RefRelease(oldRef);
            BSPathingLocation_SetupData(out, src, &out->cell);
        }
    }
}

// sub_1411b66b0  name: BSPathingLocation::BSPathingLocation  // src: LE_MAP (matched by reading the code, confidence: high: constructor from navmesh, triangle and position; BSFastNavmeshTriLocation overload in LE map)
// sub_1411b66b0 -- construct a handle record `out` from `src`: copy 3 dwords (src+0x10..0x18), out->+0x10 = src->ptr ? sub_1411deea0(src->ptr) : 0,
// clear +0x18/+0x20, +0x28 = src->u16(+8), +0x2a = 1; then out->+0x20 = out->+0x10->+0x38 with refcount swap (acquire new, release old).
char* BSPathingLocation::ctor_b66b0(void* arLoc__p) {
    SKD_FN(1411b66b0);
    Struct_1411b66b0_out* out = (Struct_1411b66b0_out*)this;
    Struct_1411b66b0_src* arLoc /* name src: FO4_PDB */ = (Struct_1411b66b0_src*)arLoc__p;
    out->unk00 = arLoc->unk10;
    out->unk04 = arLoc->unk14;
    out->unk08 = arLoc->unk18;
    Opaque_1411b66b0_srcPtr* srcPtr = (Opaque_1411b66b0_srcPtr*)arLoc->unk00;  // src: GUESS (medium) (raw pointer read from src+0)
    out->unk10 = (srcPtr != nullptr) ? BSNavmesh_QNavmeshInfo((BSNavmesh*)srcPtr) : nullptr;
    out->unk18 = 0;
    out->unk20 = 0;
    out->unk28 = arLoc->unk08;
    out->unk2A = 1;
    _ReadWriteBarrier();
    Struct_1411b66b0_rec* rec = (Struct_1411b66b0_rec*)out->unk10;  // src: GUESS (medium) (object returned by sub_1411deea0)
    if (rec != nullptr) {
        Opaque_1411b66b0_newRef* newRef = (Opaque_1411b66b0_newRef*)rec->cell;  // src: GUESS (medium) (ref stored at +0x38)
        Opaque_1411b66b0_newRef* oldRef = (Opaque_1411b66b0_newRef*)out->unk20;  // src: GUESS (medium) (ref currently held at out+0x20)
        if (newRef != oldRef) {
            RefAcquire((char*)newRef);
            out->unk20 = newRef;
            RefRelease((char*)oldRef);
        }
    }
    return (char*)out;
}

// sub_1411b6760  name: BSPathingLocation::BSPathingLocation  // src: LE_MAP (matched by reading the code, confidence: high: constructor with the position after an edge field; BSFastNavmeshEdgeLocation overload in LE map)
// Copies header fields from a2 into a1, resolves a2's ptr via sub_1411deea0, and swaps refcounted ptr at +0x20 from obj+0x38.
char* BSPathingLocation::ctor_b6760(Struct_1412418c0* arLoc /* name src: FO4_PDB */) {
    SKD_FN(1411b6760);
    Struct_1411b6760_dst* dst /* src: GUESS (medium) */ = (Struct_1411b6760_dst*)this;
    dst->unk00 = arLoc->unk18;
    dst->unk04 = arLoc->unk1C;
    dst->unk08 = arLoc->unk20;
    unsigned long long resolved = 0;  // src: GUESS (medium)
    Opaque_1411b6760_srcPtr* srcPtr = (Opaque_1411b6760_srcPtr*)arLoc->unk00;  // src: GUESS (medium)
    if (srcPtr)
        resolved = ((unsigned long long (*)(char* a))BSNavmesh_QNavmeshInfo)((char*)srcPtr);
    *(unsigned long long*)&dst->unk10 = resolved;
    dst->unk18 = 0;
    dst->unk20 = 0;
    dst->unk28 = arLoc->unk08;
    Struct_1411b6760_obj* obj = (Struct_1411b6760_obj*)dst->unk10;  // src: GUESS (medium)
    dst->unk2A = 1;
    if (obj) {
        // Swap the refcounted pointer at dst+0x20 with obj+0x38, adjusting refcounts.
        Struct_1411b6760_newRef* newRef = (Struct_1411b6760_newRef*)obj->cell;  // src: GUESS (medium)
        Struct_1411b6760_oldRef* oldRef = (Struct_1411b6760_oldRef*)dst->unk20;  // src: GUESS (medium)
        if ((char*)newRef != (char*)oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->unk08);
            dst->unk20 = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->unk08, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
    }
    return (char*)dst;  // src: GUESS (low)
}

// sub_1411b6df0  name: BSPathingLocation::GetNavMeshInfos  // src: FO4_PDB (order: between 1411b6cf0 and 1411b6ec0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 144, here 85)
// Clears a2->dword[0x18] when a2->qword[8] is set, dispatches to a1's sub-object, returns a2->dword[0x18] != 0.
bool BSPathingLocation::GetNavMeshInfos(void* req__p) {
    SKD_FN(1411b6df0);
    Struct_1411b6df0_self* owner /* src: GUESS (low) */ = (Struct_1411b6df0_self*)this;
    Struct_1411b6df0_req* req /* src: GUESS (low) */ = (Struct_1411b6df0_req*)req__p;
    Struct_1411b6df0_self* self = owner;  // src: GUESS (medium) (object the function works on)
    Struct_1411b6df0_req* request = req;  // src: GUESS (medium) (request record)
    if (request->unk08)
        request->unk18 = 0;  // request is consumed once its flag word is set
    if (self->unk10) {
        BSTScrapArray_Push_b8a50(req, &self->unk10);
    } else {
        long long subobj = self->unk18;  // src: GUESS (low) (sub-object pointer)
        if (subobj)
            BSTArray_CopyTo_b8840((void*)subobj, req);
    }
    return request->unk18 != 0;
}

// sub_1411b6e50  name: BSPathingLocation::GetNavMesh  // src: FO4_PDB (order: between 1411b6cf0 and 1411b6ec0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 87, here 91)
// sub_1411b6e50 -- release *pp (refcounted), refill it from the +0x10 provider; return whether *pp is set
bool BSPathingLocation::GetNavMesh(void* pp__p) {
    SKD_FN(1411b6e50);
    Struct_1411b6e50_self* self = (Struct_1411b6e50_self*)this;
    Struct_1411b6e50_pp* pp /* src: GUESS (medium) */ = (Struct_1411b6e50_pp*)pp__p;
    Struct_1411b6e50_held* held = (Struct_1411b6e50_held*)pp->ptr;  // src: GUESS (medium)
    if (held != 0) {
        pp->ptr = 0;
        // refcount at +8; last reference drops through vtable slot 0
        if (_InterlockedExchangeAdd((volatile long*)&held->unk08, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
    if (self->navMesh != 0) BSNavmeshInfo_GetNavMesh(self->navMesh, pp);
    return pp->ptr != 0;
}

// sub_1411b6ec0  name: BSPathingLocation::GetNavMeshAndTriangle  // src: FO4_PDB (order: between 1411b6cf0 and 1411b6f20; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 78, here 78)
// sub_1411b6ec0: if a1->ptr10 && a1->word28 != 0xFFFF && sub_1411eaaa0(a1->ptr10, a2), store a1->word28 to *a3 and return true; else false.
bool BSPathingLocation::GetNavMeshAndTriangle(void* other__p, unsigned short* outValue /* src: GUESS (medium) */) {
    SKD_FN(1411b6ec0);
    Struct_1411b6ec0_self* self /* src: GUESS (medium) */ = (Struct_1411b6ec0_self*)this;
    Opaque_1411b6ec0_other* other /* src: GUESS (low) */ = (Opaque_1411b6ec0_other*)other__p;
    char* target = (char*)self->navMeshInfo;  // src: GUESS (medium)
    if (!target || self->triangle == 0xFFFF || !BSPathingQueue_GetFirst(target, other))
        return false;
    *outValue = self->triangle;
    return true;
}
