// name: NavMesh::CheckNavMesh  // src: FO4_PDB (order: between 1404b9170 and 1404bdd00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 7670, here 6017)
// sub_1404bc570 -- (NavMesh* self, unused, BSTArray<NavMeshError>* errors). Record {formID (vfunc +8 of the
// BSNavmesh at +0x28), u16 a, u16 b (larger index first), u32 type, u32 detail}. Checks, in retail order:
//  vertices (+0x38, 12 bytes, count u16 +0x48): any non-finite or |x| > 1e14 component -> bad (no record);
//  triangles (+0x50, 16 bytes {u16 v[3], u16 edge[3], u32 flags}, count +0x60): vertex index >= count -> remove the
//    triangle (sub_1404b91d0), error 1/1; internal edge (flag bit clear) to a triangle index >= count -> 0xffff, 1/1;
//    negative orientation (sub_1411e2320 +8 < 0) -> flip (sub_1411e0d70), 1/3;
//  portal edges (flag bit set) -> edge-door record (+0x68, 12 bytes, count +0x78): index out of range -> 0xffff, 1/2;
//    no form, a 0xffff triangle, a target navmesh without that triangle (sub_1411eaa10 +0x38) or in another
//    worldspace -> remove the record (sub_1411df120), 1/2;
//  degenerate triangles (two equal vertices) 4/0; doubled internal edges 4/2; shared edges whose vertices, or whose
//    back links, do not match the neighbour 4/1 (both directions);
//  cover triangles (+0xb0, count +0xc0) without any cover flag (0xfbe0000) -> bad;
//  door references (+0x80, 16 bytes, count +0x90) whose ref no longer resolves -> removed (swap with the last).
// Then sub_1404bddc0(self); bad -> sub_1411e1040(self+0x28) (rebuild). The 0x200-byte name buffer filled by vfunc +0xb0
// of the parent cell is not used further (as in retail).
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSNavmesh.h"
#include "types/PathingDoor.h"
#include "types/TESForm.h"
#include "types/NavMesh.h"
#include "types/BSNavmeshInfo.h"
#include <float.h>
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404bc570_tr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_tr_2 {
    unsigned char _pad_0[0x6];
    unsigned short edgeLinks;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_tr_2) == 0x8, "Struct_1404bc570_tr_2 layout");
}

namespace {
// Struct_1404bc570_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc570_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_ref) == 0x28, "Struct_1404bc570_ref layout");
}

namespace {
// Struct_1404bc570_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc570_slot {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_slot) == 0xC, "Struct_1404bc570_slot layout");
}

namespace {
// Struct_1404bc570_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404bc570_data_el) == 0xC, "Struct_1404bc570_data_el layout");
}

namespace {
// Struct_1404bc570_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_data_el_2 {
    Struct_1404bc570_slot* door;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404bc570_data_el_2) == 0x10, "Struct_1404bc570_data_el_2 layout");
}

namespace {
// Struct_1404bc570_tr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_tr {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_tr) == 0x10, "Struct_1404bc570_tr layout");
}

namespace {
// Struct_1404bc570_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_out {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_out) == 0xC, "Struct_1404bc570_out layout");
}

namespace {
// Struct_1404bc570_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc570_f {
    unsigned char _pad_0[0x130];
    unsigned char parentCell[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_f) == 0x138, "Struct_1404bc570_f layout");
}

namespace {
// Struct_1404bc570_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc570_other {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSNavmesh)
    unsigned int triangleCount;                 // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc570_other) == 0x3C, "Struct_1404bc570_other layout");
}
struct Pathing;

// Opaque_1404bc570_errors: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bc570_errors;

// BSNavmeshInfo in sub_1404bc570: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1404bc570_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc570_rec {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404bc570_rec) == 0x10, "Struct_1404bc570_rec layout");
}

extern "C" Pathing* DAT_1431df208;  // (loaded) navmesh info map
extern "C" char DAT_1431ecc58[];  // (loaded) form lookup (vfunc +0x10: id -> form)
extern "C" void* vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" void* vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" char* Pathing_GetCell(void* map, void* key);  // 1404db6b0
extern "C" long long NavMesh_DeleteTriangle(NavMesh* nav, unsigned short tri);  // 1404b91d0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void* BSNavmesh_GetNormal(char* bsnav, void* out, unsigned short tri);  // 1411e2320
extern "C" void NavMesh_FlipTriangle(void* bsnav, unsigned short tri);  // 1411e0d70
extern "C" void BSNavmesh_DeleteExtraEdgeInfo(BSNavmesh* bsnav, unsigned short i);  // 1411df120
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* TESObjectREFR_GetTeleport(char* ref);  // 140301090
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char NavMesh_CheckNavMeshAgainstNeighbors(NavMesh* self);  // 1404bddc0
extern "C" void BSNavmesh_CreateGrid(char* bsnav);  // 1411e1040

namespace {
struct Rec {
    unsigned id;
    unsigned short a, b;
    unsigned type, detail;
};
static_assert(sizeof(Rec) == 0x10, "rec");
struct Functor {
    void* vt;
    void* arr;
};
static __forceinline unsigned FormId(char* nav) {
    char* o = nav + 0x28;
    return (*(unsigned (**)(char*))(*(char**)o + 8))(o);
}
// retail: {a = x, b = y}; swapped when y > x (CMP y, x; JBE), i.e. the larger index first
static __forceinline void Err(char* nav, char* out, unsigned short x, unsigned short y, unsigned type, unsigned detail) {
    Rec r;
    r.id = FormId(nav);
    r.a = x;
    r.b = y;
    r.type = type;
    r.detail = detail;
    if (y > x) {
        r.a = y;
        r.b = x;
    }
    if (out) {
        Functor f;
        f.vt = vtbl_1417e16e8;
        f.arr = out;
        unsigned i = BSTArrayBase_AddUninitialized((unsigned*)(out + 0x10), &f, ((Struct_1404bc570_out*)out)->z, 0x10);
        f.vt = vtbl_1417e1408;
        if (i != 0xffffffffu)
            memcpy(*(char**)out + (unsigned long long)i * 0x10, &r, 0x10);
    }
}
static __forceinline bool BadCoord(float v) {
    return !_finite(v) || fabsf(v) > 1e+14f;
}
static __forceinline char* Tri(char* nav, unsigned i) { return *(char**)(nav + 0x50) + (unsigned long long)i * 0x10; }
static __forceinline char* LookupForm(unsigned id) {
    char* l = *(char**)BSNavmeshInfoMap_pInstance;
    return (char*)((BSNavmeshInfoMap*)l)->GetNavmeshInfo(id);
}
static __forceinline char* WorldOf(char* cellInfo) {
    return (*(unsigned char*)(cellInfo + 0x40) & 1) ? 0 : *(char**)(cellInfo + 0x128);
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1404bc570(NavMesh* self, void* unused, Opaque_1404bc570_errors* errors) {
    (void)unused;
    bool bad = false;
    {
        char name[0x200];
        TESForm* ci = (TESForm*)Pathing_GetCell(Pathing_pInstance, &self->parentCell);
        if (ci)
            ci->GetFormDetailedString(name, 0x200);
        else
            name[0] = 0;
    }
    for (unsigned short v = 0; v < *(unsigned short*)&self->vertices.size; ++v) {
        float* p = (float*)((Struct_1404bc570_data_el*)self->vertices.data)[(unsigned long long)v].unk00;
        if (BadCoord(p[0]) || BadCoord(p[1]) || BadCoord(p[2])) {
            bad = true;
            break;
        }
    }
    // triangles: vertex indices, internal edges, orientation
    for (unsigned short t = 0; t < self->triangles.size; ++t) {
        Struct_1404bc570_tr* tr = (Struct_1404bc570_tr*)Tri((char*)self, t);
        bool ok = true;
        for (long long i = 0; i < 3; ++i) {
            if (!ok)
                break;
            if (((unsigned short*)tr)[i] >= self->vertices.size) {
                NavMesh_DeleteTriangle(self, t);
                ok = false;
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 1);
            }
        }
        if (!ok)
            continue;
        unsigned bit = 1;
        unsigned short* ep = &((Struct_1404bc570_tr_2*)tr)->edgeLinks;
        for (int e = 0; e < 3; ++e, ++ep) {
            unsigned fl = tr->triangleFlags;
            if (!(fl & bit) && *ep != 0xffff && *ep >= self->triangles.size) {
                tr->triangleFlags = ~bit & fl;
                *ep = 0xffff;
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 1);
            }
            bit = _rotl(bit, 1);
        }
        alignas(16) char out[0x10];
        BSNavmesh_GetNormal((char*)&self->__vftable_BSNavmesh_, out, t);
        if (!(*(float*)&((Struct_1404bc570_out*)out)->z >= 0.0f)) {
            NavMesh_FlipTriangle(&self->__vftable_BSNavmesh_, t);
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 1, 3);
        }
    }
    // portal edges -> edge-door records
    for (unsigned short t = 0; t < self->triangles.size; ++t) {
        char* tris = (char*)self->triangles.data;
        unsigned long long to = (unsigned long long)t * 0x10;
        unsigned bit = 1;
        unsigned short* ep = (unsigned short*)(tris + to + 6);
        for (unsigned e = 0; e < 3; ++e, ++ep, bit = _rotl(bit, 1)) {
            unsigned fl = *(unsigned*)(tris + to + 0xc);
            if (!(fl & bit))
                continue;
            unsigned cnt = self->extraEdgeInfo.size;
            if (*ep >= cnt) {
                *(unsigned*)(tris + to + 0xc) = ~bit & fl;
                *ep = 0xffff;
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
                continue;
            }
            BSNavmesh* bs = (BSNavmesh*)(&self->__vftable_BSNavmesh_);
            Struct_1404bc570_rec* rec = 0;
            if (e <= 2) {
                char* triData = (char*)self->triangles.data;
                if (*(unsigned*)(triData + to + 0xc) & bit) {
                    unsigned ed = *(unsigned short*)(triData + ((unsigned long long)e + (unsigned long long)t * 8) * 2 + 6);
                    if (ed < cnt)
                        rec = (Struct_1404bc570_rec*)((Struct_1404bc570_data_el*)self->extraEdgeInfo.data)[(unsigned long long)ed].unk00;
                }
            }
            if (!rec->navmeshId || !LookupForm(rec->navmeshId)) {
                BSNavmesh_DeleteExtraEdgeInfo(bs, *ep);
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
                continue;
            }
            if (rec->triangleIndex == 0xffff) {
                BSNavmesh_DeleteExtraEdgeInfo(bs, *ep);
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
                continue;
            }
            Struct_1404bc570_other* other = 0;  // NiPointer<BSNavmesh>
            BSNavmeshInfo* nm = (BSNavmeshInfo*)LookupForm(rec->navmeshId);
            if (!nm || !BSNavmeshInfo_GetNavMesh((char*)nm, (char**)&other)) {
                BSNavmesh_DeleteExtraEdgeInfo(bs, *ep);
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
            } else if (rec->triangleIndex >= other->triangleCount) {
                BSNavmesh_DeleteExtraEdgeInfo(bs, *ep);
                bad = true;
                Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
            } else {
                TESForm* f = TESForm_GetFormByNumericID(nm->navMeshID);
                char* key = f ? (char*)((Struct_1404bc570_f*)f)->parentCell : 0;
                if (f && Pathing_GetCell(Pathing_pInstance, key)) {
                    char* wa = WorldOf(Pathing_GetCell(Pathing_pInstance, &self->parentCell));
                    char* wb = WorldOf(Pathing_GetCell(Pathing_pInstance, key));
                    if (wa != wb) {
                        BSNavmesh_DeleteExtraEdgeInfo(bs, *ep);
                        bad = true;
                        Err((char*)self, (char*)errors, t, 0xffff, 1, 2);
                    }
                }
            }
            if (other && _InterlockedExchangeAdd((volatile long*)&other->_refCount, -1) == 1)
                ((PolymorphicObject*)((char*)other))->DeletingDtor(1);
        }
    }
    // degenerate triangles
    for (unsigned short t = 0; t < self->triangles.size; ++t) {
        unsigned short* w = (unsigned short*)Tri((char*)self, t);
        if (w[0] == w[1]) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 0);
        }
        if (w[0] == w[2]) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 0);
        }
        if (w[1] == w[2]) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 0);
        }
    }
    // doubled internal edges
    for (unsigned short t = 0; t < self->triangles.size; ++t) {
        Struct_1404bc570_tr* tr = (Struct_1404bc570_tr*)Tri((char*)self, t);
        unsigned short* ed = &((Struct_1404bc570_tr_2*)tr)->edgeLinks;
        unsigned fl = tr->triangleFlags;
        if (ed[0] == ed[1] && ed[0] != 0xffff && !((fl ^ (fl >> 1)) & 1)) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 2);
        }
        fl = tr->triangleFlags;
        if (ed[0] == ed[2] && ed[0] != 0xffff && !((fl ^ (fl >> 2)) & 1)) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 2);
        }
        fl = tr->triangleFlags;
        if (ed[1] == ed[2] && ed[1] != 0xffff && !(((fl >> 1) ^ (fl >> 2)) & 1)) {
            bad = true;
            Err((char*)self, (char*)errors, t, 0xffff, 4, 2);
        }
    }
    // shared edges: a neighbour holding the edge (vNext, v) must be linked both ways
    for (unsigned short a = 0; a < self->triangles.size; ++a) {
        char* ta = Tri((char*)self, a);
        unsigned short* lp = (unsigned short*)(ta + 6);
        for (unsigned e = 0; e < 3; ++e, ++lp) {
            unsigned short ve = *(unsigned short*)(ta + e * 2);
            unsigned short vn = *(unsigned short*)(ta + (e != 2 ? e + 1 : 0) * 2);
            for (unsigned short b = 0; b < self->triangles.size; ++b) {
                if (b == a)
                    continue;
                char* tb = Tri((char*)self, b);
                for (unsigned short j = 0; j < 3; ++j) {
                    if (*(unsigned short*)(tb + j * 2) != vn)
                        continue;
                    unsigned short jn = (unsigned short)(j + 1) != 3 ? (unsigned short)(j + 1) : 0;
                    for (long long k = 0; k < 3; ++k) {
                        if ((unsigned)k == j || *(unsigned short*)(tb + k * 2) != ve)
                            continue;
                        if ((unsigned)k != jn) {
                            Err((char*)self, (char*)errors, b, a, 4, 1);
                            bad = true;
                        }
                        if (*lp != b || *(unsigned short*)(tb + j * 2 + 6) != a) {
                            Err((char*)self, (char*)errors, b, a, 4, 1);
                            bad = true;
                        }
                    }
                }
            }
        }
    }
    // internal edges must be linked back with matching vertices
    for (unsigned a = 0; a < self->triangles.size; ++a) {
        Struct_1404bc570_tr* ta = (Struct_1404bc570_tr*)Tri((char*)self, a);
        unsigned bit = 1;
        unsigned short* lp = &((Struct_1404bc570_tr_2*)ta)->edgeLinks;
        for (unsigned e = 0; e < 3; ++e, bit = _rotl(bit, 1), ++lp) {
            if (ta->triangleFlags & bit)
                continue;
            unsigned short n = *lp;
            if (n == 0xffff)
                continue;
            Struct_1404bc570_tr* tb = (Struct_1404bc570_tr*)Tri((char*)self, n);
            unsigned fb = tb->triangleFlags;
            int k = 0;
            unsigned short* bp = &((Struct_1404bc570_tr_2*)tb)->edgeLinks;
            for (;;) {
                if (!((fb >> k) & 1) && *bp != 0xffff && *bp == (unsigned short)a)
                    break;
                ++k;
                ++bp;
                if (k >= 3) {
                    bad = true;
                    Err((char*)self, (char*)errors, a, n, 4, 1);
                    break;
                }
            }
            if (k < 3) {
                unsigned en = e != 2 ? e + 1 : 0;
                unsigned kn = k != 2 ? (unsigned)k + 1 : 0;
                if (*(unsigned short*)((char*)ta + e * 2) != *(unsigned short*)((char*)tb + kn * 2) ||
                    *(unsigned short*)((char*)ta + en * 2) != *(unsigned short*)((char*)tb + (unsigned)k * 2)) {
                    bad = true;
                    Err((char*)self, (char*)errors, a, *lp, 4, 1);
                }
            }
        }
    }
    // cover triangles
    if (self->coverArray.size) {
        unsigned short* cp = (unsigned short*)self->coverArray.data;
        char* tris = (char*)self->triangles.data;
        for (unsigned long long n = self->coverArray.size; n; --n, ++cp) {
            char* t = tris + (unsigned long long)*cp * 0x10;
            if (t) {
                if (!(((Struct_1404bc570_tr*)t)->triangleFlags & 0xfbe0000))
                    bad = true;
            } else {
                bad = true;
            }
        }
    }
    // door references
    for (unsigned short d = 0; d < self->doorPortals.size;) {
        PathingDoor* door = (PathingDoor*)((Struct_1404bc570_data_el_2*)self->doorPortals.data)[(unsigned long long)d].door;
        if (door)
            _InterlockedIncrement((volatile long*)&door->_refCount);
        unsigned htmp;
        unsigned* h = door->QDoor(&htmp);
        Struct_1404bc570_ref* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, (char**)&ref);
        unsigned* xd;
        if (!ref || !(xd = TESObjectREFR_GetTeleport((char*)ref)) || !*xd) {
            unsigned idx = d;
            unsigned left = self->doorPortals.size - idx - 1;
            unsigned n = (left < 1) ? left : 1;
            Struct_1404bc570_slot* slot = ((Struct_1404bc570_data_el_2*)self->doorPortals.data)[(unsigned long long)idx].door;
            if (slot && _InterlockedExchangeAdd((volatile long*)&slot->refCount, -1) == 1)
                ((PolymorphicObject*)((char*)slot))->DeletingDtor(1);
            BSTArrayBase_MoveItems(&self->doorPortals.size, (char*)self->doorPortals.data, idx, self->doorPortals.size - n, n, 0x10);
            --self->doorPortals.size;
            d = d + 0xffff;
            bad = true;
        }
        if (ref) {
            NiRefObject* s = (NiRefObject*)&ref->handleRef;
            if (((_InterlockedExchangeAdd((volatile long*)&s->_refCount, -1) - 1) & 0x3FF) == 0)
                s->DeleteThis();
        }
        if (door && _InterlockedExchangeAdd((volatile long*)&door->_refCount, -1) == 1)
            ((PolymorphicObject*)((char*)door))->DeletingDtor(1);
        ++d;
    }
    NavMesh_CheckNavMeshAgainstNeighbors(self);
    if (bad)
        BSNavmesh_CreateGrid((char*)&self->__vftable_BSNavmesh_);
    return !bad;
}
