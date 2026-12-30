// name: hkgpConvexHullImpl::generateIndexedFaces<unsigned char,unsigned short>  // src: GUESS (confidence: medium) (matching code,  row 0x1410f7740 -> 0x1820260, callgraph_fix 0.840; the assert text names hkgpConvexHull::buildIndices)
// sub_1410f7740: writes the faces of a built convex hull as polygon sizes (bytes) and vertex indices (ushorts); for 3D hulls it walks
// the boundary of every plane, for 2D hulls it writes one polygon; optionally rotates every polygon to start at its widest corner.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_NullEdge_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NullEdge_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

namespace {
// hkArray<T>: data, size, capacity|flags; src: SHAPE (Havok hkArray layout)
template <class T>
struct HkArray {
    T* data;                            // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C  bit 31 = storage not owned
};
static_assert(sizeof(HkArray<unsigned char>) == 0x10, "HkArray layout");

// Struct_1410f7740_vertex: a hull vertex; src: SHAPE (unk<offset>)
struct Struct_1410f7740_vertex {
    Struct_1410f7740_vertex* next;  // 00  // src: GUESS (confidence: high) (list walked until null)
    unsigned char _pad_8[0x14];
    unsigned short unk1C;  // 1C  // src: GUESS (confidence: medium) (index written when the caller asks for it)
    unsigned char _pad_1E[0x2];
    int x;                              // 20  // src: GUESS (confidence: high) (integer coordinates in the cross product)
    int y;                              // 24  // src: GUESS (confidence: high)
    int z;                              // 28  // src: GUESS (confidence: high)
    unsigned char _pad_2C[0x8];
    unsigned short unk34;  // 34  // src: GUESS (confidence: medium) (the other index)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_1410f7740_vertex) == 0x38, "Struct_1410f7740_vertex layout");
static_assert(offsetof(Struct_1410f7740_vertex, x) == 0x20, "vertex x");
static_assert(offsetof(Struct_1410f7740_vertex, unk34) == 0x34, "vertex unk34");

// Struct_1410f7740_triangle: a hull triangle; src: SHAPE (unk<offset>)
struct Struct_1410f7740_triangle {
    Struct_1410f7740_triangle* next;  // 00  // src: GUESS (confidence: high)
    unsigned char _pad_8[0x8];
    Struct_1410f7740_vertex* vertices[3];  // 10  // src: GUESS (confidence: high)
    std::uintptr_t links[3];               // 28  // src: GUESS (confidence: high) (neighbour triangle | edge index in low 2 bits)
    unsigned char _pad_40[0x18];
    int planeIndex;  // 58  // src: GUESS (confidence: medium) (faces are grouped by it)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1410f7740_triangle) == 0x60, "Struct_1410f7740_triangle layout");
static_assert(offsetof(Struct_1410f7740_triangle, links) == 0x28, "triangle links");
static_assert(offsetof(Struct_1410f7740_triangle, planeIndex) == 0x58, "triangle planeIndex");

// Struct_1410f7740_hull: the parts of hkgpConvexHullImpl this function uses; src: SHAPE (unk<offset>)
struct Struct_1410f7740_hull {
    unsigned char _pad_0[0x28];
    Struct_1410f7740_vertex* vertices;  // 28  // src: GUESS (confidence: high)
    int numVertices;                    // 30  // src: GUESS (confidence: high)
    unsigned char _pad_34[0xC];
    Struct_1410f7740_triangle* triangles;  // 40  // src: GUESS (confidence: high)
    int numTriangles;                      // 48  // src: GUESS (confidence: high)
    unsigned char _pad_4C[0x1C];
    int numPlanes;  // 68  // src: GUESS (confidence: medium) (reserved for face sizes)
    unsigned char _pad_6C[0x14C];
    int dimension;  // 1B8 // src: GUESS (confidence: high) (2 or 3)
    unsigned char _pad_1BC[0x4];
    int hullId;  // 1C0  src: GUESS (low)
    unsigned char _pad_1C4[0x2];
    unsigned char indicesBuilt;  // 1C6 // src: GUESS (confidence: high) (assert text)
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_1410f7740_hull) == 0x1C8, "Struct_1410f7740_hull layout");
static_assert(offsetof(Struct_1410f7740_hull, numPlanes) == 0x68, "hull numPlanes");
static_assert(offsetof(Struct_1410f7740_hull, dimension) == 0x1B8, "hull dimension");
static_assert(offsetof(Struct_1410f7740_hull, indicesBuilt) == 0x1C6, "hull indicesBuilt");

// Struct_1410f7740_edge: triangle + edge index; src: SHAPE
struct Struct_1410f7740_edge {
    Struct_1410f7740_triangle* tri;     // 00  // src: GUESS (confidence: high)
    int index;                          // 08  // src: GUESS (confidence: high)
    int _pad_C;
};
static_assert(sizeof(Struct_1410f7740_edge) == 0x10, "Struct_1410f7740_edge layout");
}

extern "C" void** hkErrStream_ctor(void* self, char* buf, int size);  // 140aa6e90
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" void hkOstream_dtor_aeed0(void* self);  // 140aaeed0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void hkAlgorithm_quickSortRecursive_f8a80(void* data, int lo, int hi, bool flag);  // 1410f8a80
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac

extern "C" void* DAT_1420bce08;  // hkContainerHeapAllocator::s_alloc (object, vtable first)
extern "C" void* DAT_14325a898;  // hkError instance
extern "C" const char DAT_141a97698[];  // "No index available ("
extern "C" const char DAT_141a976b0[];  // ") hkgpConvexHull::buildIndices need to be called before this operation."
extern "C" const char DAT_141a97700[];  // hkgpConvexHullInternals.h path
extern "C" unsigned char DAT_14333ad00[16];  // static null edge
extern "C" int DAT_14333ad10;  // its init guard
extern "C" unsigned int DAT_14369a278;  // _tls_index

namespace {
typedef Struct_1410f7740_vertex Vertex;
typedef Struct_1410f7740_triangle Triangle;
typedef Struct_1410f7740_edge Edge;

template <class T>
__forceinline void Reserve(HkArray<T>* a, int wanted) {
    int capacity = a->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < wanted) {
        int grown = 2 * capacity;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, a, wanted < grown ? grown : wanted, (int)sizeof(T));
    }
}

template <class T>
__forceinline void PushBack(HkArray<T>* a, T value) {
    if (a->size == (a->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, a, (int)sizeof(T));
    a->data[a->size++] = value;
}

template <class T>
__forceinline void FreeArray(HkArray<T>* a) {
    a->size = 0;
    if (a->capacityAndFlags >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void (*)(void*, void*, int))vtbl[4])(&hkContainerHeapAllocator_s_alloc, a->data, (a->capacityAndFlags & 0x3FFFFFFF) * (int)sizeof(T));
    }
}

__forceinline Triangle* LinkedTriangle(Triangle* tri, int index) {
    return (Triangle*)(tri->links[index] & ~(std::uintptr_t)3);
}

__forceinline int NextEdge(int index) {
    return (9 >> (2 * index)) & 3;
}

// The function-local static null edge, thread-safe initialised.
__forceinline Edge NullEdge() {
    char* tlsBlock = ((char**)__readgsqword(0x58))[g_tls_index];
    Edge* nullEdge = (Edge*)hkgpConvexHullImpl_Edge_null_e;
    if (hkgpConvexHullImpl_Edge_null_guard > ((Struct_NullEdge_tlsBlock*)tlsBlock)->initThreadEpoch) {
        crt_Init_thread_header(&hkgpConvexHullImpl_Edge_null_guard);
        if (hkgpConvexHullImpl_Edge_null_guard == -1) {
            nullEdge->tri = nullptr;
            nullEdge->index = 0;
            crt_Init_thread_footer(&hkgpConvexHullImpl_Edge_null_guard);
        }
    }
    return *nullEdge;
}

// hkInplaceArray<unsigned short, 32>; src: SHAPE
struct InplaceU16x32 {
    HkArray<unsigned short> arr;
    unsigned short storage[32];
};
}

extern "C" int sub_1410f7740(Struct_1410f7740_hull* hull /* src: GUESS (high) */,
                             HkArray<unsigned char>* faceSizes /* src: GUESS (high) */,
                             HkArray<unsigned short>* indices /* src: GUESS (high) */,
                             bool useUnk1C /* src: GUESS (low) */,
                             bool rotateToWidestCorner /* src: GUESS (medium) */) {
    int faceCount = 0;

    if (!hull->indicesBuilt) {
        alignas(16) unsigned char errStream[0x40];
        char buffer[0x200];
        hkErrStream_ctor(errStream, buffer, 0x200);
        char* s = (char*)hkOstream_write_char_const((char*)errStream, str_NoIndexAvailable);
        s = hkOstream_write_unsigned_int(s, hull->hullId);
        hkOstream_write_char_const(s, str_hkgpConvexHullBuildIndicesNeedToBeCalled);
        void* error = hkSingleton_hkError_s_instance;
        typedef int (*MessageFn)(void*, int, int, const char*, const char*, int);
        if (((MessageFn)(*(void***)error)[3])(error, 3, 0x79f9d886, buffer, str_PP4OtherDevRelClientsBethesdaTESV20102, 0x167))
            __debugbreak();
        hkOstream_dtor_aeed0(errStream);
    }

    faceSizes->size = 0;
    Reserve(faceSizes, hull->numPlanes);
    indices->size = 0;
    Reserve(indices, 3 * hull->numVertices);

    if (hull->dimension == 3) {
        HkArray<Triangle*> tris = {nullptr, 0, (int)0x80000000};
        if (hull->numTriangles > 0)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tris, hull->numTriangles, 8);
        for (Triangle* t = hull->triangles; t; t = t->next)
            tris.data[tris.size++] = t;
        if (tris.size > 1)
            hkAlgorithm_quickSortRecursive_f8a80(tris.data, 0, tris.size - 1, rotateToWidestCorner);

        long long count = tris.size;
        for (long long i = 0; i < count; ++i) {
            Triangle* tri = tris.data[i];
            if (tri->planeIndex != faceCount)
                continue;
            // find an edge of this triangle on the boundary of the plane
            Edge edge = NullEdge();
            for (int j = 0; j < 3; ++j) {
                if (LinkedTriangle(tri, j)->planeIndex != faceCount) {
                    edge.tri = tri;
                    edge.index = j;
                    break;
                }
            }
            if (!edge.tri)
                continue;
            Vertex* start = edge.tri->vertices[edge.index];
            int corners = 0;
            do {
                Vertex* v = edge.tri->vertices[edge.index];
                ++corners;
                PushBack(indices, useUnk1C ? v->unk1C : v->unk34);
                edge.index = NextEdge(edge.index);
                while (LinkedTriangle(edge.tri, edge.index)->planeIndex == faceCount) {
                    std::uintptr_t link = edge.tri->links[edge.index];
                    edge.tri = (Triangle*)(link & ~(std::uintptr_t)3);
                    edge.index = NextEdge(link & 3);
                }
            } while (edge.tri->vertices[edge.index] != start);
            PushBack(faceSizes, (unsigned char)corners);
            ++faceCount;
        }
        FreeArray(&tris);
    } else if (hull->dimension == 2) {
        faceCount = 1;
        PushBack(faceSizes, (unsigned char)hull->numVertices);
        if (useUnk1C) {
            for (Vertex* v = hull->vertices; v; v = v->next)
                PushBack(indices, v->unk1C);
        } else {
            for (int i = 0; i < hull->numVertices; ++i)
                PushBack(indices, (unsigned short)i);
        }
    }

    if (rotateToWidestCorner && faceCount) {
        unsigned short* face = indices->data;
        HkArray<Vertex*> verts = {nullptr, 0, (int)0x80000000};
        if (hull->numVertices > 0)
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &verts, hull->numVertices, 8);
        for (Vertex* v = hull->vertices; v; v = v->next)
            PushBack(&verts, v);

        for (int f = 0; f < faceSizes->size; ++f) {
            int n = faceSizes->data[f];
            if (n >= 3) {
                long long bestArea = -1;
                int best = -1;
                for (int j = 0; j < n; ++j) {
                    Vertex* c = verts.data[face[(j + 2) % n]];
                    Vertex* b = verts.data[face[(j + 1) % n]];
                    Vertex* a = verts.data[face[j]];
                    int e1x = b->x - a->x, e1y = b->y - a->y, e1z = b->z - a->z;
                    int e2x = c->x - a->x, e2y = c->y - a->y, e2z = c->z - a->z;
                    int cx = e2z * e1y - e2y * e1z;
                    int cy = e2x * e1z - e2z * e1x;
                    int cz = e2y * e1x - e2x * e1y;
                    long long area = (long long)cx * cx + (long long)cy * cy + (long long)cz * cz;
                    if (area > bestArea) {
                        bestArea = area;
                        best = j;
                    }
                }
                if (best > 0) {
                    InplaceU16x32 tmp;
                    tmp.arr.size = 0;
                    tmp.arr.data = tmp.storage;
                    tmp.arr.capacityAndFlags = 0x80000020;
                    Reserve(&tmp.arr, best);
                    tmp.arr.size = best;
                    for (long long k = 0; k < best; ++k)
                        tmp.arr.data[k] = face[k];
                    unsigned short* out = face;
                    for (long long k = best; k < n; ++k)
                        *out++ = face[k];
                    for (long long k = 0; k < best; ++k)
                        *out++ = tmp.arr.data[k];
                    FreeArray(&tmp.arr);
                }
            }
            face += n;
        }
        FreeArray(&verts);
    }
    return faceCount;
}
