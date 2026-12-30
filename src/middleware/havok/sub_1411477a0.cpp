// name: hkgpMesh::buildPlaneIndices  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 1 matched callees agree; declared int hkgpMesh::buildPlaneIndices(float,float,bool))
// sub_1411477a0: clusters faces by plane normal similarity and distance threshold
#include "types/hkgpMesh.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411477a0_node_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411477a0_node_h {
    unsigned char _pad_0[0x28];
    unsigned char edgeLinks[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1411477a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411477a0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1411477a0_data_el) == 0x10, "Struct_1411477a0_data_el layout");
}

namespace {
// Struct_1411477a0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411477a0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411477a0_DAT_1420bce08) == 0x28, "Struct_1411477a0_DAT_1420bce08 layout");
}

namespace {
// Struct_1411477a0_face: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411477a0_face {
    unsigned char _pad_0[0x40];
    unsigned char plane[0x14];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int planeIndex;                          // 54  src: GUESS (medium)
    int groupId;                          // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411477a0_face) == 0x5C, "Struct_1411477a0_face layout");
}

namespace {
// Struct_1411477a0_nbr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411477a0_nbr {
    unsigned char _pad_0[0x40];
    unsigned char normal[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float planeOffset;                        // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x4];
    int planeIndex;                          // 54  src: GUESS (medium)
    int groupId;                          // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411477a0_nbr) == 0x5C, "Struct_1411477a0_nbr layout");
}

struct ArrData {
    Struct_1411477a0_data_el* data;
    int size;
    int capAndFlags;
};

namespace {
struct StackEntry {
    void* node;
    int edge;
    int pad;
};
}  // namespace

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" bool* hkVector4_isNormalized3(__m128* self, bool* result, float tolerance);  // 140aa7540
extern "C" void hkgpMesh_fetchAreaSortedTriangles(hkgpMesh* mesh, ArrData* facesOut, bool resetTag);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1411477a0(hkgpMesh* mesh /* src: GUESS (medium) */, float minDot /* src: GUESS (medium) */, float maxPlaneDiff /* src: GUESS (medium) */, bool sameGroup /* src: GUESS (medium) */) {
    mesh->planeCount = 0;
    mesh->unkF8 = 0;
    if (mesh->faceCount == 0)
        return 0;

    ArrData faces;
    faces.data = nullptr;
    faces.size = 0;
    faces.capAndFlags = 0x80000000;
    hkgpMesh_fetchAreaSortedTriangles(mesh, &faces, true);

    int i = 0;
    ArrData stack;
    stack.data = nullptr;
    stack.size = 0;
    stack.capAndFlags = 0x80000000;

    if (faces.size > 0) {
        intptr_t offset = 0;
        do {
            Struct_1411477a0_face* face = (Struct_1411477a0_face*)*(char**)((char*)faces.data + offset);
            bool valid;
            if (face->planeIndex < 0 && *hkVector4_isNormalized3((__m128*)&face->plane, &valid, 0.0001f)) {
                __m128 plane = *(__m128*)&face->plane;
                int curSize = 0;
                face->planeIndex = mesh->planeCount;
                __m128 savedPlane = plane;
                stack.size = 0;

                StackEntry e0;
                e0.node = face;
                e0.edge = 0;
                if ((stack.capAndFlags & 0x3FFFFFFF) == 0) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 0x10);
                    curSize = stack.size;
                }
                StackEntry* pushA = (StackEntry*)(stack.data)[curSize].unk00;
                if (pushA) {
                    *(__m128i*)pushA = _mm_loadu_si128((const __m128i*)&e0);
                    curSize = stack.size;
                }

                int nextSize1 = curSize + 1;
                stack.size = nextSize1;
                StackEntry e1;
                e1.node = face;
                e1.edge = 1;
                if (nextSize1 == (stack.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 0x10);
                    nextSize1 = stack.size;
                }
                StackEntry* pushB = (StackEntry*)(stack.data)[nextSize1].unk00;
                if (pushB) {
                    *(__m128i*)pushB = _mm_loadu_si128((const __m128i*)&e1);
                    nextSize1 = stack.size;
                }

                int nextSize2 = nextSize1 + 1;
                stack.size = nextSize2;
                StackEntry e2;
                e2.node = face;
                e2.edge = 2;
                if (nextSize2 == (stack.capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 0x10);
                    nextSize2 = stack.size;
                }
                StackEntry* pushC = (StackEntry*)(stack.data)[nextSize2].unk00;
                if (pushC) {
                    *(__m128i*)pushC = _mm_loadu_si128((const __m128i*)&e2);
                    nextSize2 = stack.size;
                }
                stack.size = nextSize2 + 1;

                ArrData* planeArr = (ArrData*)&mesh->planes;
                if (planeArr->size == (planeArr->capAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, planeArr, 0x10);
                ((__m128*)planeArr->data)[planeArr->size++] = plane;

                ArrData* faceArr = (ArrData*)&mesh->planeFaces;
                if (faceArr->size == (faceArr->capAndFlags & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, faceArr, 8);
                ((char**)faceArr->data)[faceArr->size++] = (char*)face;

                int count = stack.size;
                if (count != 0) {
                    float planeW = _mm_cvtss_f32(_mm_shuffle_ps(savedPlane, savedPlane, 0xFF));
                    do {
                        --count;
                        StackEntry* top = (StackEntry*)(stack.data)[count].unk00;
                        uintptr_t rawLink = ((uintptr_t*)((Struct_1411477a0_node_h*)top->node)->edgeLinks)[top->edge];
                        stack.size = count;
                        int edgeIdx = rawLink & 3;
                        Struct_1411477a0_nbr* nbr = (Struct_1411477a0_nbr*)(rawLink & ~(uintptr_t)3);
                        if (nbr && nbr->planeIndex == -1 && (!sameGroup || nbr->groupId == face->groupId)) {
                            __m128 prod = _mm_mul_ps(*(__m128*)&nbr->normal, plane);
                            __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
                            __m128 xy = _mm_add_ss(y, prod);
                            __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
                            volatile float dot = _mm_cvtss_f32(_mm_add_ss(z, xy));
                            if (dot >= minDot && fabsf(planeW - nbr->planeOffset) <= maxPlaneDiff) {
                                nbr->planeIndex = face->planeIndex;
                                int shift = edgeIdx * 2;
                                int s0 = stack.size;
                                StackEntry n0;
                                n0.node = nbr;
                                n0.edge = (9 >> shift) & 3;
                                if (s0 == (stack.capAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 0x10);
                                    s0 = stack.size;
                                }
                                StackEntry* pn0 = (StackEntry*)(stack.data)[s0].unk00;
                                if (pn0) {
                                    *(__m128i*)pn0 = _mm_loadu_si128((const __m128i*)&n0);
                                    s0 = stack.size;
                                }

                                int s1 = s0 + 1;
                                StackEntry n1;
                                n1.node = nbr;
                                stack.size = s1;
                                n1.edge = (0x12 >> shift) & 3;
                                if (s1 == (stack.capAndFlags & 0x3FFFFFFF)) {
                                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &stack, 0x10);
                                    s1 = stack.size;
                                }
                                StackEntry* pn1 = (StackEntry*)(stack.data)[s1].unk00;
                                if (pn1) {
                                    *(__m128i*)pn1 = _mm_loadu_si128((const __m128i*)&n1);
                                    s1 = stack.size;
                                }
                                count = s1 + 1;
                                stack.size = count;
                            }
                        }
                    } while (count != 0);
                }
            }
            ++i;
            offset += 8;
        } while (i < faces.size);
    }

    unsigned int result = mesh->planeCount;
    stack.size = 0;
    if (stack.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1411477a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, stack.data, (stack.capAndFlags & 0x3FFFFFFF) << 4);
    }
    stack.data = nullptr;
    stack.capAndFlags = 0x80000000;

    faces.size = 0;
    if (faces.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_1411477a0_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, faces.data, (faces.capAndFlags & 0x3FFFFFFF) << 3);
    }
    return result;
}
