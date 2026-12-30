// name: GFxMesh_BuildFromTessellator  // src: GUESS (confidence: medium) (writes the vertices, then a mesh with its triangle numbers for each style; AddTessellatedShape calls it)
// sub_140e97080 -- Scaleform tessellated-shape -> mesh emitter. Pass 1 writes every tessellator vertex
// (paged, 12 bytes: x, y, flags) to the vertex output (scaled by `scale`, colour/fill set from the fill-style
// table at +0xf8). Pass 2 walks the triangles (paged, 12 bytes: 3 vertex indices) and, whenever the edge-AA
// styles of a triangle change, opens a new 0x40-byte mesh entry in `meshes` (1..3 styles); AA-edge vertices
// whose alpha mask differs are duplicated through a remap chain (sub_140e86d50 appends a vertex). The
// triangle's three u16 indices are appended to the current mesh. Returns the number of meshes opened.
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GFxVertexArray.h"
#include "array_element.h"

namespace {
// Struct_140e97080_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e97080_ret {
    unsigned char _pad_0[0x4];
    unsigned int vertexSize;                 // 04  src: GUESS (medium)
    void* unk08;                        // 08
};
}

namespace {
// Struct_140e97080_t_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e97080_t_el {
    unsigned char vertexIndices[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e97080_tri_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e97080_tri_el {
    unsigned char vertex[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e97080_tri_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e97080_tri_el_b {
    unsigned char vertex[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e97080_tri_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e97080_tri_el_c {
    unsigned char vertex[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e97080_unkF8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e97080_unkF8_el {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x2C];
};
static_assert(sizeof(Struct_140e97080_unkF8_el) == 0x38, "Struct_140e97080_unkF8_el layout");
}

namespace {
// Struct_140e97080_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e97080_e {
    unsigned char _pad_0[0x8];
    int flags;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e97080_e) == 0xC, "Struct_140e97080_e layout");
}

namespace {
// Struct_140e97080_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e97080_out {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* vertices;                        // 08  src: GUESS (medium)
    void* format;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e97080_out) == 0x18, "Struct_140e97080_out layout");
}

namespace {
// Struct_140e97080_shape: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e97080_shape {
    unsigned int nVerts;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x14];
    void* vpages;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x98];
    unsigned int triangleCount;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x14];
    void* trianglePages;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x20];
    Struct_140e97080_unkF8_el* styles;   // F8  src: GUESS (medium)
    int nStyles;                         // 100  src: GUESS (low)
    unsigned char _pad_104[0x8];
    unsigned int factorColor;  // 10C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e97080_shape) == 0x110, "Struct_140e97080_shape layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;  // Scaleform Memory::pGlobalHeap

extern "C" long long GFxVertexArray_Resize(unsigned int* out, unsigned int count);  // 140e87340
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(void** arr, void* heapOf, unsigned long long cap);  // 140e67d70
extern "C" void* sub_140e63ac0(void* mesh);
extern "C" uint64_t* sub_140e86d50(unsigned int* out, uint64_t* tmp);
extern "C" void GFxMesh_SetEdgeAAStyles(int* mesh, int n, int s0, int s1, int s2);  // 140e68240
extern "C" void sub_140e68260(char* mesh, unsigned int n);
extern "C" void GArrayDataBase_unsigned_short_Reserve(void** arr, void* heapOf, unsigned long long cap);  // 140e67a50
extern "C" void GArrayDataBase_Reserve_982f0(void** arr, long long heapOf, unsigned long long cap);  // 140e982f0

namespace {
struct PodArr {
    char* data;
    unsigned long long size;
    unsigned long long cap;
};

struct RemapArr {
    unsigned* data;
    unsigned long long size;
    unsigned long long cap;
};

const unsigned kEdge = 0x40000000u;
const unsigned kMask = 0xc0000000u;
const unsigned kIdx = 0x00ffffffu;

// vertex-format object vtable (a2+0x10 -> +8)
typedef void (*SetXYFn)(void*, char*, float, float, unsigned);
typedef void (*GetXYFn)(void*, char*, float*, float*);
typedef void (*SetU32Fn)(void*, char*, unsigned);
typedef unsigned (*GetU32Fn)(void*, char*);

__forceinline void* Vf(void* obj, int off) { return *(void**)(*(char**)obj + off); }

__forceinline char* Fmt(char* out) { return *(char**)&((GFxVertexArray*)out)->pVertexDesc; }
__forceinline void* FmtObj(char* out) { return ((Struct_140e97080_ret*)(Fmt(out)))->unk08; }
__forceinline char* VtxPtr(char* out, unsigned v) {
    return *(char**)&((GFxVertexArray*)out)->pData + (unsigned)(*(unsigned*)&((Struct_140e97080_ret*)(Fmt(out)))->vertexSize * v);
}
__forceinline unsigned GetColor(char* out, unsigned v) {  // vfunc +0x38
    void* o = FmtObj(out);
    return ((GetU32Fn)Vf(o, 0x38))(o, VtxPtr(out, v));
}

__forceinline unsigned SwapRB(unsigned c) {
    return (c & 0xff00ff00u) | ((c >> 16) & 0xffu) | ((c & 0xffu) << 16);
}

__forceinline void PushIdx(PodArr* a, unsigned short v) {
    unsigned long long old = a->size;
    unsigned long long n = old + 1;
    if (n >= old) {
        if (n >= a->cap) GArrayDataBase_unsigned_short_Reserve((void**)a, a, n + (n >> 2));
    } else if (n < (a->cap >> 1)) {
        GArrayDataBase_unsigned_short_Reserve((void**)a, a, n);
    }
    a->size = n;
    ((unsigned short*)a->data)[n - 1] = v;
}

__forceinline PodArr* LastIdx(PodArr* meshes) {
    return (PodArr*)(meshes->data + (meshes->size << 6) - 0x28);
}

// Resolve AA vertex v so its colour equals c: first use claims it, else walk the remap chain for a copy
// with that colour, else append a duplicate (same xy + style, colour c). Returns the vertex to emit.
__forceinline unsigned Resolve(char* out, RemapArr& remap, unsigned v, unsigned c, float* xy, uint64_t* tmp) {
    void* o = FmtObj(out);
    char* p = VtxPtr(out, v);
    if (remap.data[v] == 0xffffffffu) {
        remap.data[v] = v;
        ((SetU32Fn)Vf(o, 0x28))(o, p, c);
        return v;
    }
    if (((GetU32Fn)Vf(o, 0x38))(o, p) == c) return v;
    unsigned k = v;
    while (remap.data[v] != v) {
        v = remap.data[k];
        if (GetColor(out, v) == c) return v;
        k = v;
    }
    o = FmtObj(out);
    p = VtxPtr(out, v);
    unsigned style = ((GetU32Fn)Vf(o, 0x30))(o, p);
    ((GetXYFn)Vf(o, 0x18))(o, p, &xy[1], &xy[0]);
    remap.data[v] = *(unsigned*)out;
    v = *(unsigned*)out;
    unsigned long long old = remap.size;
    unsigned long long n = old + 1;
    if (n >= old) {
        if (n >= remap.cap) GArrayDataBase_Reserve_982f0((void**)&remap, (long long)&remap, n + (n >> 2));
    } else if (n < (remap.cap >> 1)) {
        GArrayDataBase_Reserve_982f0((void**)&remap, (long long)&remap, n);
    }
    remap.size = n;
    remap.data[n - 1] = v;
    uint64_t* nv = sub_140e86d50((unsigned*)out, tmp);
    void* o2 = (void*)nv[1];
    char* p2 = (char*)nv[0];
    ((SetXYFn)Vf(o2, 0x08))(o2, p2, xy[1], xy[0], style);
    ((SetU32Fn)Vf(o2, 0x28))(o2, p2, c);
    return v;
}

// copy the style (vfunc +0x30) of vertex `from` onto vertex `to` (vfunc +0x20)
__forceinline void CopyStyle(char* out, unsigned to, unsigned from) {
    void* o = FmtObj(out);
    char* pt = VtxPtr(out, to);
    unsigned s = ((GetU32Fn)Vf(o, 0x30))(o, VtxPtr(out, from));
    ((SetU32Fn)Vf(o, 0x20))(o, pt, s);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_140e97080(Struct_140e97080_shape* shape, Struct_140e97080_out* out, PodArr* meshes, float scale) {
    unsigned nVerts = shape->nVerts;
    RemapArr remap;
    remap.data = 0;
    remap.size = 0;
    int fillType = *(int*)out->format;
    remap.cap = 0;
    GFxVertexArray_Resize((unsigned*)out, nVerts);
    GArrayDataBase_Reserve_982f0((void**)&remap, (long long)&remap, (unsigned long long)nVerts + ((unsigned long long)nVerts >> 2));
    remap.size = nVerts;
    for (unsigned i = 0; i < (unsigned long long)nVerts; ++i) remap.data[i] = 0xffffffffu;

    // pass 1: vertices
    char anyComplex = 0;
    for (unsigned i = 0; i < shape->nVerts; ++i) {
        char* page = ((char**)shape->vpages)[i >> 8];
        Struct_140e97080_e* e = &((Struct_140e97080_e*)page)[(unsigned char)i];
        void* o = FmtObj((char*)out);
        char* p = out->vertices + (unsigned)(*(unsigned*)&((Struct_140e97080_ret*)(Fmt((char*)out)))->vertexSize * i);
        ((SetXYFn)Vf(o, 0x08))(o, p, scale * ((float*)e)[0], scale * ((float*)e)[1], 0);
        int flags = e->flags;
        unsigned style = flags & kIdx;
        int nStyles = shape->nStyles;
        char solid;
        if ((int)style >= nStyles || !shape->styles[style].unk00)
            solid = 1;
        else
            solid = 0;
        if (flags < 0) {
            if (fillType == 3) {
                if ((int)style < nStyles) {
                    if (solid) {
                        unsigned c = shape->styles[style].unk08;
                        ((SetU32Fn)Vf(o, 0x20))(o, p, SwapRB(c) & kIdx);
                    }
                } else {
                    ((SetU32Fn)Vf(o, 0x20))(o, p, 0xffffff);
                }
            } else if ((int)style >= nStyles) {
                ((SetU32Fn)Vf(o, 0x20))(o, p, 0xffffffffu);
                ((SetU32Fn)Vf(o, 0x28))(o, p, shape->factorColor);
            } else if (solid) {
                unsigned c = shape->styles[style].unk08;
                ((SetU32Fn)Vf(o, 0x20))(o, p, SwapRB(c));
                ((SetU32Fn)Vf(o, 0x28))(o, p, shape->factorColor);
            } else {
                ((SetU32Fn)Vf(o, 0x28))(o, p, 0xffffff);
            }
        } else {
            if ((int)style < nStyles) {
                if (solid) {
                    unsigned c = shape->styles[style].unk08;
                    ((SetU32Fn)Vf(o, 0x20))(o, p, SwapRB(c));
                }
            } else {
                ((SetU32Fn)Vf(o, 0x20))(o, p, 0xffffffffu);
            }
            ((SetU32Fn)Vf(o, 0x28))(o, p, shape->factorColor | 0xff000000u);
        }
        anyComplex |= solid;
    }

    // pass 2: triangles
    unsigned prev0 = 0xffffffffu, prev1 = 0xffffffffu, prev2 = 0xffffffffu;
    unsigned nMeshes = 0;
    float xy0[2], xy1[2], xy2[2];
    uint64_t tmp0[2], tmp1[2], tmp2[2];
    for (unsigned t = 0; t < shape->triangleCount; ++t) {
        unsigned* tri = (unsigned*)&((Struct_140e97080_t_el*)(((char**)shape->trianglePages)[t >> 8]))[(unsigned char)t];
        char** vpages = (char**)shape->vpages;
        unsigned* e0 = (unsigned*)ARRAY_ELEMENT(Struct_140e97080_tri_el, (vpages[tri[0] >> 8]), (unsigned char)tri[0]);
        unsigned* e1 = (unsigned*)ARRAY_ELEMENT(Struct_140e97080_tri_el_b, (vpages[tri[1] >> 8]), (unsigned char)tri[1]);
        unsigned* e2 = (unsigned*)ARRAY_ELEMENT(Struct_140e97080_tri_el_c, (vpages[tri[2] >> 8]), (unsigned char)tri[2]);
        unsigned f0 = e0[2];
        unsigned m0 = f0 & kMask;
        unsigned f1 = e1[2];
        unsigned m1 = f1 & kMask;
        unsigned f2 = e2[2];
        unsigned m2 = f2 & kMask;
        char anyEdge = (m2 == kEdge) | (m1 == kEdge);
        if (m0 == kEdge) anyEdge = 1;
        unsigned i0 = f0 & kIdx;
        unsigned prevIdx = prev0 & kIdx;

        bool open = (prevIdx != i0 && m0 == kEdge) || (((f1 ^ prev1) & kIdx) != 0 && m1 == kEdge) ||
                    (((f2 ^ prev2) & kIdx) != 0 && m2 == kEdge) || t == 0;
        if (open) {
            unsigned n = 0;
            if (anyEdge) {
                n = (anyComplex != 0) + 1;
                if (m0 == kEdge && m1 == kEdge && m2 == kEdge &&
                    ((f2 & kIdx) != (f1 & kIdx) || (f2 & kIdx) != i0))
                    n = 3;
            }
            char merge = 0;
            if (n - 1 <= 2) {
                unsigned pm0 = prev0 & kMask;
                unsigned i2 = f2 & kIdx;
                if ((prev2 & kIdx) == i2) {
                    bool test = false;
                    if (prevIdx == i0 || i0 == i2) {
                        test = true;
                    } else if (n == 2) {
                        if (m0 != kEdge || pm0 != kEdge) test = true;
                    }
                    if (test) {
                        if (m1 == kEdge) {
                            unsigned i1 = f1 & kIdx;
                            if (i1 == i2 || i1 == i0) {
                                if ((prev1 & kMask) == kEdge) {
                                    unsigned q = prev1 & kIdx;
                                    if (q == i2 || q == i0 || n != 3) merge = 1;
                                } else {
                                    merge = 1;
                                }
                            }
                        } else if (pm0 != kEdge) {
                            merge = prevIdx == (prev2 & kIdx);
                        }
                    }
                }
            }
            prev0 = f0;
            prev1 = f1;
            prev2 = f2;
            if (!merge) {
                // append a mesh entry
                unsigned long long old = meshes->size;
                unsigned long long nn = old + 1;
                if (nn >= old) {
                    if (nn >= meshes->cap) GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve((void**)meshes, meshes, nn + (nn >> 2));
                } else {
                    unsigned long long cnt = old - nn;
                    if (cnt) {
                        void** slot = (void**)(meshes->data + (old << 6) - 0x10);
                        do {
                            if (*slot)
                                (*(void (**)(void*, void*, int))(*(char**)*slot + 0xe8))(*slot, slot, 2);
                            slot[0] = 0;
                            slot[1] = 0;
                            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, slot[-3]);
                            slot -= 8;
                        } while (--cnt);
                    }
                    if (nn < (meshes->cap >> 1)) GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve((void**)meshes, meshes, nn);
                }
                meshes->size = nn;
                if (nn > old) sub_140e63ac0(meshes->data + (old << 6));
                ++nMeshes;
                char* last = meshes->data + (meshes->size << 6) - 0x40;
                sub_140e68260(last, n);
                last = meshes->data + (meshes->size << 6) - 0x40;
                if (n == 0) {
                    GFxMesh_SetEdgeAAStyles((int*)last, 0, -1, -1, -1);
                } else if (n <= 2) {
                    int s0 = (int)prev2 < 0 ? -1 : (int)(prev2 & kIdx);
                    GFxMesh_SetEdgeAAStyles((int*)last, 1, s0, -1, -1);
                } else if (n == 3) {
                    unsigned s1 = prev1;
                    if ((prev2 & kIdx) == (prev1 & kIdx)) s1 = prev0;
                    int b = (int)s1 < 0 ? -1 : (int)(s1 & kIdx);
                    int a = (int)prev2 < 0 ? -1 : (int)(prev2 & kIdx);
                    GFxMesh_SetEdgeAAStyles((int*)last, 2, a, b, -1);
                } else {
                    GFxMesh_SetEdgeAAStyles((int*)last, 0, -1, -1, -1);
                }
            }
        }

        // emit the triangle into the current mesh
        if (!anyEdge) {
            unsigned short a = tri[0];
            unsigned short b = tri[1];
            unsigned short c = tri[2];
            PodArr* idx = LastIdx(meshes);
            PushIdx(idx, a);
            PushIdx(idx, b);
            PushIdx(idx, c);
            continue;
        }
        unsigned firstVertex = tri[0];
        unsigned secondVertex = tri[1];
        unsigned thirdVertex = tri[2];
        unsigned c0 = GetColor((char*)out, firstVertex) & 0xff000000u;
        unsigned c1 = GetColor((char*)out, secondVertex) & 0xff000000u;
        unsigned c2 = GetColor((char*)out, thirdVertex) & 0xff000000u;
        if (m2 == kEdge) {
            c2 |= kIdx;
            unsigned g2 = e2[2] & kIdx;
            unsigned r1 = e1[2];
            unsigned g1 = r1 & kIdx;
            unsigned r0;
            bool same;
            if (g1 == g2 || (int)r1 < 0) {
                c1 |= kIdx;
                r0 = e0[2];
                same = (r0 & kIdx) == g1;
            } else {
                r0 = e0[2];
                same = (r0 & kIdx) == g2;
            }
            if (same || (int)r0 < 0) c0 |= kIdx;
        }
        if (m0 == kEdge) {
            firstVertex = Resolve((char*)out, remap, firstVertex, c0, xy0, tmp0);
        } else {
            if (m1 == kEdge) CopyStyle((char*)out, secondVertex, firstVertex);
            if (m2 == kEdge) CopyStyle((char*)out, thirdVertex, firstVertex);
        }
        if (m1 == kEdge) {
            secondVertex = Resolve((char*)out, remap, secondVertex, c1, xy1, tmp1);
        } else {
            if (m0 == kEdge) CopyStyle((char*)out, firstVertex, secondVertex);
            if (m2 == kEdge) CopyStyle((char*)out, thirdVertex, secondVertex);
        }
        if (m2 == kEdge) {
            thirdVertex = Resolve((char*)out, remap, thirdVertex, c2, xy2, tmp2);
        } else {
            if (m0 == kEdge) CopyStyle((char*)out, firstVertex, thirdVertex);
            if (m1 == kEdge) CopyStyle((char*)out, secondVertex, thirdVertex);
        }
        PodArr* idx = LastIdx(meshes);
        PushIdx(idx, firstVertex);
        PushIdx(idx, secondVertex);
        PushIdx(idx, thirdVertex);
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, remap.data);
    return nMeshes;
}
