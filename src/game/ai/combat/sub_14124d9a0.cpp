// name: NavMeshGenerator::SplitIntersectingEdges  // src: GUESS (confidence: medium) (finds crossing edge pairs, inserts split vertex, replaces edges with new halves)
// sub_14124d9a0: splits intersecting navmesh/generation edges at intersection points
#include "types/NiRefObject.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleCutter.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/NiPoint3.h"

namespace {
// Struct_14124d9a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124d9a0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124d9a0_vtbl) == 0x10, "Struct_14124d9a0_vtbl layout");
}

namespace {
// Struct_14124d9a0_edgeArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124d9a0_edgeArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124d9a0_edgeArr) == 0x18, "Struct_14124d9a0_edgeArr layout");
}

namespace {
// Struct_14124d9a0_vertArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124d9a0_vertArr {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124d9a0_vertArr) == 0x18, "Struct_14124d9a0_vertArr layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1417ed698;

namespace {

struct Pool;

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct RefObj {
    Struct_14124d9a0_vtbl* vtbl;
    volatile long refCount;
};

struct Edge {
    uint16_t* v0;                       // 0x00
    uint16_t* v1;                       // 0x08
    uint64_t pad10;                     // 0x10
    uint32_t type;                      // 0x18
    uint16_t pad1C;                     // 0x1C
    uint16_t field1E;                   // 0x1E
    uint8_t flag20;                     // 0x20
    uint8_t flag21;                     // 0x21
    uint16_t pad22;                     // 0x22
    uint32_t pad24;                     // 0x24
    RefObj* ref28;                      // 0x28
    uint64_t field30;                   // 0x30
    uint16_t field38;                   // 0x38
    uint16_t pad3A;                     // 0x3A
    uint32_t pad3C;                     // 0x3C
    uint32_t field40;                   // 0x40
    uint32_t pad44;                     // 0x44
    uint16_t field48;                   // 0x48
    uint8_t field4A;                    // 0x4A
};

struct Vec3 {
    float x, y, z;
};

__forceinline void ClearRef(RefObj*& slot) {
    RefObj* old = slot;
    if (old) {
        slot = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

__forceinline float DistSq2D(const float* p, const Vec3& q) {
    float dx = p[0] - q.x;
    float dy = p[1] - q.y;
    return dx * dx + dy * dy;
}

}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb320
extern "C" char* sub_14124fc10(BSNavmeshObstacleCutter* self, unsigned short a2, char a3, char a4, char a5);
extern "C" char* BSNavmeshObstacleCutter_CreateEdge(Pool** poolRef, long long a2, long long a3, int a4);  // 14124fd30
extern "C" void BSTArrayBase_RemoveRange_507b0(char* self, int index, int removeCount);  // 1412507b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14124d9a0(BSNavmeshObstacleCutter* self) {
    uint32_t i = 0;
    uint32_t count = self->edgeCount;
    if (!count)
        return;

    Struct_14124d9a0_edgeArr* edgeArr = (Struct_14124d9a0_edgeArr*)&self->edges;
    float eps = kFloat_0p0001;

    do {
        Edge* edgeA = ((Edge**)edgeArr->entries)[i];
        if (edgeA->type != 1)
            goto next_i;

        uint16_t* e1_v0 = edgeA->v0;
        uint16_t* e1_v1 = edgeA->v1;
        char* vertsBase = (char*)((BSNavmesh*)self->navmesh)->vertices.data;
        float* p1_0 = (float*)&((NiPoint3*)vertsBase)[(*e1_v0)];
        float* p1_1 = (float*)&((NiPoint3*)vertsBase)[(*e1_v1)];

        uint32_t j = 0;
        if (!count)
            goto next_i;

        Edge* edgeB;
        uint16_t* e2_v0;
        uint16_t* e2_v1;
        float* p2_0;
        float* p2_1;
        Vec3 isect;

        while (true) {
            edgeB = ((Edge**)edgeArr->entries)[j];
            if ((uint32_t)(edgeB->type - 3) <= 1) {
                e2_v0 = edgeB->v0;
                e2_v1 = edgeB->v1;
                char* otherVerts = (char*)((BSNavmesh*)self->navmesh)->vertices.data;
                p2_0 = (float*)&((NiPoint3*)otherVerts)[(*e2_v0)];
                p2_1 = (float*)&((NiPoint3*)otherVerts)[(*e2_v1)];
                if (e2_v0 != e1_v0 && e2_v1 != e1_v0 && e2_v0 != e1_v1 && e2_v1 != e1_v1) {
                    *(uint64_t*)&isect.x = 0;
                    *(uint32_t*)&isect.z = 0;
                    if (BSNavmeshMath_Find2DIntersection_fb320(p2_0, p2_1, p1_0, p1_1, &isect.x))
                        break;
                }
            }
            if (++j >= self->edgeCount)
                goto next_i;
        }

        uint16_t* splitVert;
        bool split1;
        bool split2;

        if (DistSq2D(p2_0, isect) < eps) {
            splitVert = e2_v0;
            split1 = true;
            split2 = false;
        } else if (DistSq2D(p2_1, isect) < eps) {
            splitVert = e2_v1;
            split1 = true;
            split2 = false;
        } else if (DistSq2D(p1_0, isect) < eps) {
            splitVert = e1_v0;
            split1 = false;
            split2 = true;
        } else if (DistSq2D(p1_1, isect) < eps) {
            splitVert = e1_v1;
            split1 = false;
            split2 = true;
        } else {
            Vec3 newPos = isect;
            unsigned short idx = self->navmesh->AppendRecord((unsigned*)&newPos);
            splitVert = (uint16_t*)sub_14124fc10(self, idx, 1, 0, 1);
            Struct_14124d9a0_vertArr* vertArr = (Struct_14124d9a0_vertArr*)&self->cutVertices;
            unsigned vIdx;
            {
                IAllocatorFunctor fn(((char*)vertArr));
                vIdx = BSTArrayBase_AddUninitialized((unsigned*)&vertArr->count, &fn, vertArr->capacity, 8);
            }
            if (vIdx != 0xFFFFFFFF)
                ((uint16_t**)vertArr->entries)[vIdx] = splitVert;
            split1 = true;
            split2 = true;
        }

        Edge* new1_a = nullptr;
        Edge* new1_b = nullptr;

        if (split1) {
            new1_a = (Edge*)BSNavmeshObstacleCutter_CreateEdge((Pool**)self, (long long)e1_v0, (long long)splitVert, 1);
            new1_b = (Edge*)BSNavmeshObstacleCutter_CreateEdge((Pool**)self, (long long)splitVert, (long long)e1_v1, 1);
            new1_a->field4A = 1;
            new1_b->field4A = 1;
            new1_a->field1E = edgeA->field1E;
            new1_b->field1E = edgeA->field1E;
            if (edgeA->flag20)
                new1_a->flag20 = 1;
            if (edgeA->flag21)
                new1_b->flag21 = 1;

            {
                RefObj* oldR = new1_a->ref28;
                RefObj* newR = edgeA->ref28;
                if (oldR != newR) {
                    if (newR)
                        _InterlockedIncrement(&newR->refCount);
                    new1_a->ref28 = newR;
                    if (oldR && _InterlockedExchangeAdd(&oldR->refCount, -1) == 1)
                        ((NiRefObject*)oldR)->DeleteThis();
                }
            }
            {
                RefObj* oldR = new1_b->ref28;
                RefObj* newR = edgeA->ref28;
                if (oldR != newR) {
                    if (newR)
                        _InterlockedIncrement(&newR->refCount);
                    new1_b->ref28 = newR;
                    if (oldR && _InterlockedExchangeAdd(&oldR->refCount, -1) == 1)
                        ((NiRefObject*)oldR)->DeleteThis();
                }
            }
        }

        Edge* new2_a = nullptr;
        Edge* new2_b = nullptr;

        if (split2) {
            new2_a = (Edge*)BSNavmeshObstacleCutter_CreateEdge((Pool**)self, (long long)e2_v0, (long long)splitVert, edgeB->type);
            new2_b = (Edge*)BSNavmeshObstacleCutter_CreateEdge((Pool**)self, (long long)splitVert, (long long)e2_v1, edgeB->type);
            new2_a->field4A = 1;
            new2_a->field30 = edgeB->field30;
            new2_a->field38 = edgeB->field38;
            new2_a->field40 = edgeB->field40;
            new2_a->field48 = edgeB->field48;
            new2_b->field4A = 1;
            new2_b->field30 = edgeB->field30;
            new2_b->field38 = edgeB->field38;
            new2_b->field40 = edgeB->field40;
            new2_b->field48 = edgeB->field48;
            new2_a->field1E = edgeB->field1E;
            new2_b->field1E = edgeB->field1E;
            if (edgeB->flag20)
                new2_a->flag20 = 1;
            if (edgeB->flag21)
                new2_b->flag21 = 1;

            {
                RefObj* oldR = new2_a->ref28;
                RefObj* newR = edgeB->ref28;
                if (oldR != newR) {
                    if (newR)
                        _InterlockedIncrement(&newR->refCount);
                    new2_a->ref28 = newR;
                    if (oldR && _InterlockedExchangeAdd(&oldR->refCount, -1) == 1)
                        ((NiRefObject*)oldR)->DeleteThis();
                }
            }
            {
                RefObj* oldR = new2_b->ref28;
                RefObj* newR = edgeB->ref28;
                if (oldR != newR) {
                    if (newR)
                        _InterlockedIncrement(&newR->refCount);
                    new2_b->ref28 = newR;
                    if (oldR && _InterlockedExchangeAdd(&oldR->refCount, -1) == 1)
                        ((NiRefObject*)oldR)->DeleteThis();
                }
            }
        }

        if (split1) {
            if (split2) {
                if (i > j) {
                    ClearRef(((Edge**)edgeArr->entries)[i]->ref28);
                    ClearRef(((Edge**)edgeArr->entries)[j]->ref28);
                    BSTArrayBase_RemoveRange_507b0((char*)edgeArr, i, 1);
                    BSTArrayBase_RemoveRange_507b0((char*)edgeArr, j, 1);
                    i -= 2;
                } else {
                    ClearRef(((Edge**)edgeArr->entries)[i]->ref28);
                    ClearRef(((Edge**)edgeArr->entries)[j]->ref28);
                    BSTArrayBase_RemoveRange_507b0((char*)edgeArr, j, 1);
                    BSTArrayBase_RemoveRange_507b0((char*)edgeArr, i, 1);
                    i -= 1;
                }
            } else {
                ClearRef(((Edge**)edgeArr->entries)[i]->ref28);
                BSTArrayBase_RemoveRange_507b0((char*)edgeArr, i, 1);
                i -= 1;
            }

            unsigned idxA;
            {
                IAllocatorFunctor fn(((char*)edgeArr));
                idxA = BSTArrayBase_AddUninitialized((unsigned*)&edgeArr->count, &fn, edgeArr->capacity, 8);
            }
            if (idxA != 0xFFFFFFFF)
                ((Edge**)edgeArr->entries)[idxA] = new1_a;

            unsigned idxB;
            {
                IAllocatorFunctor fn(((char*)edgeArr));
                idxB = BSTArrayBase_AddUninitialized((unsigned*)&edgeArr->count, &fn, edgeArr->capacity, 8);
            }
            if (idxB != 0xFFFFFFFF)
                ((Edge**)edgeArr->entries)[idxB] = new1_b;
        } else {
            if (!split2)
                goto next_i;
            ClearRef(((Edge**)edgeArr->entries)[j]->ref28);
            BSTArrayBase_RemoveRange_507b0((char*)edgeArr, j, 1);
            if (i > j)
                i -= 1;
        }

        if (split2) {
            unsigned idxA;
            {
                IAllocatorFunctor fn(((char*)edgeArr));
                idxA = BSTArrayBase_AddUninitialized((unsigned*)&edgeArr->count, &fn, edgeArr->capacity, 8);
            }
            if (idxA != 0xFFFFFFFF)
                ((Edge**)edgeArr->entries)[idxA] = new2_a;

            unsigned idxB;
            {
                IAllocatorFunctor fn(((char*)edgeArr));
                idxB = BSTArrayBase_AddUninitialized((unsigned*)&edgeArr->count, &fn, edgeArr->capacity, 8);
            }
            if (idxB != 0xFFFFFFFF)
                ((Edge**)edgeArr->entries)[idxB] = new2_b;
        }

    next_i:
        ++i;
        count = self->edgeCount;
    } while (i < count);
}
