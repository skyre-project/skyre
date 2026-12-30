// name: hkLs_toiCheckValidityOfConstraints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared void hkLs_toiCheckValidityOfConstraints(hkpConstraintSolverResources &,hkpProcessCollisionInput &,hkArray<hkpConstraintSchemaInfo,hkContainerHeapAllocator> &,int &,hkpConstraintInstance::ConstraintPriority,hkFixedArray<unsigned char> &,hkArray<hkpEntity *,hkContainerHeapAllocator> const &,hkArray<hkpEntity *,hkContainerHeapAllocator> &))
// sub_1410d8690: hkpContinuousSimulation - for the entries of a3 from *a4 on (24-byte records), find the
// ones whose body pair is not yet processed, test them (sub_1410d8a10), mark and collect them in a8,
// and partition them to the front of a3. Scratch (lifo) saves/restores 2 x 16 bytes per body of a7.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140b89660.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d8690_p_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410d8690_p_h {
    unsigned char _pad_0[0x8];
    unsigned char entities[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410d8690_x_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8690_x_2 {
    unsigned char _pad_0[0x1CC];
    float invDeltaTime;  // 1CC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_x_2) == 0x1D0, "Struct_1410d8690_x_2 layout");
}

namespace {
// Struct_1410d8690_x: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8690_x {
    unsigned char _pad_0[0xF8];
    unsigned int solverOffset;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0xB4];
    unsigned char startCenterOfMass[0x10];         // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endCenterOfMass[0x40];         // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char deltaAngle[0x8];          // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_x) == 0x208, "Struct_1410d8690_x layout");
}

namespace {
// Struct_1410d8690_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8690_r {
    unsigned char _pad_0[0x10];
    unsigned char linearVelocity[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char angularVelocity[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_r) == 0x28, "Struct_1410d8690_r layout");
}

namespace {
struct Struct_1410d8690_p;
}
namespace {
// Struct_1410d8690_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8690_a {
    unsigned char _pad_0[0x38];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x27];
    Struct_1410d8690_p* unk60;  // 60
};
static_assert(sizeof(Struct_1410d8690_a) == 0x68, "Struct_1410d8690_a layout");
}

namespace {
// Struct_1410d8690_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d8690_unk00 {
    unsigned char _pad_0[0x8];
    float velocityScale;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1410d8690_unk00) == 0xC, "Struct_1410d8690_unk00 layout");
}

namespace {
struct Struct_1410d8690_first;
}
namespace {
// Struct_1410d8690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d8690_p {
    unsigned char _pad_0[0x8];
    Struct_1410d8690_first* firstEntity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_p) == 0x10, "Struct_1410d8690_p layout");
}

namespace {
// Struct_1410d8690_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d8690_first {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_first) == 0xFE, "Struct_1410d8690_first layout");
}

namespace {
// Struct_1410d8690_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d8690_v41 {
    unsigned char _pad_0[0xFC];
    unsigned short storageIndex;  // FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d8690_v41) == 0xFE, "Struct_1410d8690_v41 layout");
}

namespace {
// Struct_1410d8690_l2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d8690_l2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1410d8690_l2) == 0x30, "Struct_1410d8690_l2 layout");
}

namespace {
// Struct_1410d8690_lifo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d8690_lifo {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1410d8690_lifo) == 0x28, "Struct_1410d8690_lifo layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430
extern "C" int hkSolveGetToiViolatingConstraintVelocity(void* a, void* b, void* c, int d, void* e);  // 141106e90
extern "C" int sub_1410d8a10(float scale, void* bodyInfo, void* velocities, int count, void* tableRef);

namespace {
struct Arr {
    char** data;
    int size;
    unsigned capFlags;
};
struct Ent {
    Struct_1410d8690_a* a;
    void* b;
    void* c;
};
}

struct Opaque_1410d8690_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410d8690(Struct_140b89660* sim /* src: GUESS (medium) */, Opaque_1410d8690_a2* solveCtx /* src: GUESS (medium) */, Arr* entArr /* src: GUESS (medium) */, int* partitionCursor /* src: GUESS (medium) */, int minLevel /* src: GUESS (medium) */, char** flagBase /* src: GUESS (medium) */, Arr* agentsIn /* src: GUESS (medium) */, Arr* violated /* src: GUESS (medium) */) {
    Ent*& a3data = *(Ent**)entArr;
    hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sz = (agentsIn->size * 32 + 0x7f) & 0xffffff80;
    char* base = (char*)lifo->stack.cur;
    char* nxt = base + sz;
    if (sz > lifo->stack.slabSize || (unsigned long long)nxt > (unsigned long long)lifo->stack.end)
        base = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, sz);
    else
        lifo->stack.cur = nxt;

    {
        __m128* out = (__m128*)base;
        for (int i = 0; i < agentsIn->size; ++i) {
            Struct_1410d8690_x* x = (Struct_1410d8690_x*)agentsIn->data[i];
            Struct_1410d8690_r* r = (Struct_1410d8690_r*)((char*)sim->velocityAccumulators + x->solverOffset);
            out[0] = *(__m128*)r->linearVelocity;
            out[1] = *(__m128*)r->angularVelocity;
            out += 2;
            __m128 v = _mm_sub_ps(*(__m128*)x->endCenterOfMass, *(__m128*)x->startCenterOfMass);
            *(__m128*)r->linearVelocity = v;
            __m128 s = _mm_shuffle_ps(_mm_load_ss(&((Struct_1410d8690_x_2*)x)->invDeltaTime), _mm_load_ss(&((Struct_1410d8690_x_2*)x)->invDeltaTime), 0);
            v = _mm_mul_ps(v, s);
            *(__m128*)r->linearVelocity = v;
            *(__m128*)r->angularVelocity = _mm_mul_ps(*(__m128*)x->deltaAngle, s);
        }
    }

    int j = *partitionCursor;
    if (j < entArr->size) {
        long long off = 24LL * j;
        for (;;) {
            Ent* e = (Ent*)((char*)a3data + off);
            if (minLevel <= e->a->unk38) {
                Struct_1410d8690_p* p = (e->a)->unk60;
                Struct_1410d8690_first* first = p->firstEntity;
                int idx = (*(unsigned char*)(first->storageIndex + *(char**)flagBase) == 0x10);
                Struct_1410d8690_v41* partnerNode = (Struct_1410d8690_v41*)((char**)((Struct_1410d8690_p_h*)p)->entities)[idx];
                bool doSwap = true;
                if ((*(unsigned char*)(partnerNode->storageIndex + *(char**)flagBase) & 4) == 0) {
                    __declspec(align(16)) char velocities[0x100 * 4];
                    int cnt = hkSolveGetToiViolatingConstraintVelocity(sim->unk08, e->b, sim->velocityAccumulators, 0x100, velocities);
                    if (sub_1410d8a10(((Struct_1410d8690_unk00*)sim->unk00)->velocityScale, e, velocities, cnt, solveCtx) == -1) {
                        doSwap = false;
                    } else {
                        *(unsigned char*)(partnerNode->storageIndex + *(char**)flagBase) |= 4;
                        if (violated->size == (int)(violated->capFlags & 0x3fffffff))
                            hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, violated, 8);
                        violated->data[violated->size] = (char*)partnerNode;
                        ++violated->size;
                    }
                }
                if (doSwap) {
                    long long k = *partitionCursor;
                    *partitionCursor = (int)k + 1;
                    Ent* d = (Ent*)a3data + k;
                    Ent* s = (Ent*)((char*)a3data + off);
                    __m128 t0 = *(__m128*)d;
                    unsigned long long t1 = *((unsigned long long*)d + 2);
                    *(__m128*)d = *(__m128*)s;
                    *((unsigned long long*)d + 2) = *((unsigned long long*)s + 2);
                    *(__m128*)s = t0;
                    *((unsigned long long*)s + 2) = t1;
                }
            }
            ++j;
            off += 24;
            if (j >= entArr->size) break;
        }
    }

    {
        __m128* in = (__m128*)base;
        for (int i = 0; i < agentsIn->size; ++i) {
            Struct_1410d8690_x* x = (Struct_1410d8690_x*)agentsIn->data[i];
            Struct_1410d8690_r* r = (Struct_1410d8690_r*)((char*)sim->velocityAccumulators + x->solverOffset);
            *(__m128*)r->linearVelocity = in[0];
            *(__m128*)r->angularVelocity = in[1];
            in += 2;
        }
    }

    int sz2 = (agentsIn->size * 32 + 0x7f) & 0xffffff80;
    hkMemoryRouter* l2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int fsz = (sz2 + 0xf) & 0xfffffff0;
    if (sz2 > l2->stack.slabSize || base + fsz != (char*)l2->stack.cur || (char*)l2->stack.firstNonLifoEnd == base) {
        hkLifoAllocator_slowBlockFree(l2, base, fsz);
        return;
    }
    l2->stack.cur = base;
}
