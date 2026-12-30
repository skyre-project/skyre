// name: hkpCharacterRigidBody::GetSupportInfo  // src: COMMONLIB (vtable slot 0x4: virtual hkpSurfaceInfo::SupportedState GetSupportInfo(const hkStepInfo& a_stepInfo, hkArray<SupportInfo>& a_supportInfo) const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b98af0: "TtgetSupportInfo" -- gather the support contacts of a character body (a1) from its contact
// list into lifo-allocated scratch arrays, run the plane solver (sub_140c2cf30), classify the result
// (0 = unsupported, 1/2 = supported/sliding) and append the surviving contact records to the output array a3.
#include "types/hkLifoAllocator.h"
#include "types/hkStepInfo.h"
#include "types/hkpCharacterRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "types/hkpRigidBody.h"

namespace {
// Struct_profile_profile: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_profile_profile {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b98af0_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b98af0_ret {
    unsigned char _pad_0[0x8];
    int entryCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b98af0_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b98af0_off {
    unsigned char _pad_0[0x8];
    char* contactManager;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b98af0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b98af0_data_el {
    unsigned char supportPoint[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b98af0_unk68: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b98af0_unk68 {
    unsigned char _pad_0[0x30];
    unsigned char position[0x10];          // 30  src: GUESS (medium)
    unsigned char normal[0x8];           // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140b98af0_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b98af0_data_el_b {
    unsigned char surfaceConstraint[0x40];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b98af0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b98af0_data {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: GUESS (medium)
    long long body;                    // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140b98af0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_body {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_body) == 0x28, "Struct_140b98af0_body layout");
}

namespace {
// Struct_140b98af0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b98af0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140b98af0_unk00_el) == 0x30, "Struct_140b98af0_unk00_el layout");
}

namespace {
// Struct_140b98af0_v38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b98af0_v38 {
    unsigned char _pad_0[0x20];
    char* body;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_v38) == 0x28, "Struct_140b98af0_v38 layout");
}

namespace {
// Struct_140b98af0_v34: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_v34 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    unsigned char broadPhaseType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140b98af0_v34) == 0x29, "Struct_140b98af0_v34 layout");
}

namespace {
// Struct_140b98af0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_v36 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_v36) == 0x161, "Struct_140b98af0_v36 layout");
}

namespace {
// Struct_140b98af0_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_tbl {
    unsigned char _pad_0[0x6];
    unsigned short pointCapacity;  // 06  src: GUESS (low)
    unsigned char _pad_8[0x2];
    unsigned char propertySize;  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x15];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b98af0_tbl) == 0x28, "Struct_140b98af0_tbl layout");
}

namespace {
// Struct_140b98af0_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_v31 {
    unsigned char _pad_0[0x13];
    unsigned char pointFlags;  // 13  src: GUESS (low)
};
static_assert(sizeof(Struct_140b98af0_v31) == 0x14, "Struct_140b98af0_v31 layout");
}

namespace {
// Struct_140b98af0_v75: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b98af0_v75 {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long body;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_v75) == 0x28, "Struct_140b98af0_v75 layout");
}

namespace {
// Struct_140b98af0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98af0_a3 {
    Struct_140b98af0_unk00_el* entries;   // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_a3) == 0x10, "Struct_140b98af0_a3 layout");
}

namespace {
// Struct_140b98af0_v25_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b98af0_v25::unk68; class not known)
struct Struct_140b98af0_v25_unk68 {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_140b98af0_v25_unk68) == 0x6, "Struct_140b98af0_v25_unk68 layout");
}

namespace {
// Struct_140b98af0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98af0_v25 {
    unsigned char _pad_0[0x10];
    int managerType;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    void* pointIds;                        // 40  src: GUESS (low)
    int pointCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x1C];
    Struct_140b98af0_v25_unk68* table;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x28];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_140b98af0_v25) == 0xA0, "Struct_140b98af0_v25 layout");
}

namespace {
// Struct_140b98af0_v32: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98af0_v32 {
    unsigned char _pad_0[0x18];
    Struct_140b98af0_v34* collidableA;        // 18  src: GUESS (medium)
    Struct_140b98af0_v34* collidableB;        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b98af0_v32) == 0x28, "Struct_140b98af0_v32 layout");
}

namespace {
// Struct_140b98af0_v43: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b98af0_v43 {
    unsigned char _pad_0[0x10];
    unsigned char velocity[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk20;                    // 20
    long long unk28;                    // 28
    int priority;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140b98af0_v43) == 0x38, "Struct_140b98af0_v43 layout");
}

extern "C" unsigned long DAT_14325a844;  // dwTlsIndex (lifo allocator)
extern "C" unsigned long DAT_14325a8e0;  // profiler TLS index
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
extern "C" char DAT_141b5c730[];
extern "C" char DAT_141b5bdc4[];
extern "C" char DAT_1419f5584[];
extern "C" char DAT_1419c09c0[];

namespace {
struct Scrap {  // hkArray-like with an inline/lifo initial buffer
    char* data;
    int size;
    unsigned cap;  // low 30 bits capacity, bit 31 = buffer not owned by the heap allocator
    char* init;
    int initCap;
};
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, char* ptr, int size);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void*** alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" char* hkpLinkedCollidable_GetCollisionEntriesAddress_03970(char* a);  // 140c03970
extern "C" long long hkpLinkedCollidable_getCollisionEntriesSorted(char* self, void* dest);  // 140c03870
extern "C" void hkSimplexSolverSolve(void* a1, void* a2);  // 140c2cf30

namespace {
inline float sum3(__m128 v) {
    return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)) +
           (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) + _mm_cvtss_f32(v));
}
inline char* lifoAlloc(int n) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* cur = (char*)((hkLifoAllocator*)t)->cur;
    char* nxt = cur + n;
    if (((hkLifoAllocator*)t)->slabSize < n || (unsigned long long)nxt > (unsigned long long)((hkLifoAllocator*)t)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(t, n);
    ((hkLifoAllocator*)t)->cur = nxt;
    return cur;
}
inline void lifoFree(char* ptr, int roundedSize) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int v83 = (roundedSize + 0xF) & 0xFFFFFFF0;
    if (roundedSize > ((hkLifoAllocator*)t)->slabSize || ptr + v83 != (char*)((hkLifoAllocator*)t)->cur || (char*)((hkLifoAllocator*)t)->firstNonLifoEnd == ptr)
        hkLifoAllocator_slowBlockFree(t, ptr, v83);
    else
        ((hkLifoAllocator*)t)->cur = ptr;
}
inline void profile(const void* tag) {
    unsigned long long* v = (unsigned long long*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long p = v[1];
    if (p < v[3]) {
        *(const void**)p = tag;
        unsigned long long t = __rdtsc();
        ((Struct_profile_profile*)p)->unk08 = t;
        v[1] = p + 0x10;
    }
}
// retail stack object at [rbp-0x50]; the solver gets (base, base + 0x60)
struct alignas(16) SolverIO {
    __m128 in[4];                       // +0x00
    float dt0;                          // +0x40
    float dt1;                          // +0x44
    char* contacts;                     // +0x48
    int count;                          // +0x50
    int pad54[3];
    __m128 out0;                        // +0x60
    __m128 out1;                        // +0x70
    char pad80[8];
    char* flags;  // +0x88
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_140b98af0(hkpCharacterRigidBody* self, hkStepInfo* stepInfo /* src: LE_MAP */, Struct_140b98af0_a3* object /* src: GUESS (low) */) {
    profile("TtgetSupportInfo");

    Scrap A;  // 0x40-byte contact records
    A.data = 0;
    A.size = 0;
    A.cap = 0x80000000u;
    A.initCap = 0x14;
    char* b = lifoAlloc(0x500);
    A.data = b;
    A.init = b;
    A.cap = 0x80000014u;

    Scrap B;  // 0x30-byte raw contacts
    B.data = 0;
    B.size = 0;
    B.cap = 0x80000000u;
    B.initCap = 0x14;
    b = lifoAlloc(0x400);
    B.data = b;
    B.init = b;
    B.cap = 0x80000014u;

    Struct_140b98af0_body* body = (Struct_140b98af0_body*)*(char**)&self->character;
    int n = ((Struct_140b98af0_ret*)(hkpLinkedCollidable_GetCollisionEntriesAddress_03970((char*)&body->collidable)))->entryCount;
    Scrap C;  // contact entries
    C.data = 0;
    C.size = 0;
    C.cap = 0x80000000u;
    C.initCap = n;
    char* cb;
    if (n) {
        int sz = (0x10 * n + 0x7F) & 0xFFFFFF80;
        cb = lifoAlloc(sz);
    } else {
        cb = 0;
    }
    C.data = cb;
    C.cap = (unsigned)n | 0x80000000u;
    C.init = cb;
    hkpLinkedCollidable_getCollisionEntriesSorted((char*)&self->character->collidable.shape, &C);

    int classification = 2;
    int csize = C.size;
    if (csize > 0) {
        long long off = 0;
        for (int idx = 0; idx < csize; ++idx, off += 0x10) {
            Struct_140b98af0_v25* contactManager = (Struct_140b98af0_v25*)((Struct_140b98af0_off*)(*(char**)(C.data + off)))->contactManager;
            if (contactManager->managerType != 0)
                continue;
            unsigned short* unk98 = (unsigned short*)contactManager->unk98;
            if (unk98 && *unk98 == 0x1E)
                continue;
            int index = 0;
            if (contactManager->table->unk04 == 0)
                continue;
            do {
                int lastPointIndex = contactManager->pointCount - 1;
                unsigned short w = lastPointIndex;
                if (lastPointIndex >= 0) {
                    for (long long i = lastPointIndex; i >= 0; --i) {
                        if (*(unsigned char*)((char*)contactManager->pointIds + i) == index)
                            break;
                        w = w - 1;
                    }
                }
                long long propertyIndex = w;
                Struct_140b98af0_tbl* tbl = (Struct_140b98af0_tbl*)contactManager->table;
                Struct_140b98af0_v31* pointProperties;
                unsigned char bi = *(unsigned char*)((char*)contactManager->pointIds + w);
                if (bi == 0xFF)
                    pointProperties = 0;
                else
                    pointProperties = (Struct_140b98af0_v31*)((char*)tbl + 0x20LL * tbl->pointCapacity + (long long)tbl->propertySize * bi + 0x30);
                if ((pointProperties->pointFlags & 8) == 0) {
                    Struct_140b98af0_v32* constraintEntry = (Struct_140b98af0_v32*)*(char**)(C.data + off);
                    char* self20 = (char*)&self->character->collidable.shape;
                    Struct_140b98af0_v34* unk18 = constraintEntry->collidableA;
                    bool isSelfFirst = (char*)unk18 == self20;
                    if (isSelfFirst)
                        unk18 = constraintEntry->collidableB;
                    if (unk18->broadPhaseType == 1) {
                        Struct_140b98af0_v36* unk20 = (Struct_140b98af0_v36*)((char*)unk18 + unk18->ownerOffset);
                        if (unk20) {
                            int size = B.size;
                            if (size == (int)(B.cap & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &B, 0x30);
                                size = B.size;
                            }
                            B.size = size + 1;
                            __m128* supportPoint = (__m128*)&((Struct_140b98af0_data_el*)B.data)[size];
                            ((Struct_140b98af0_v38*)supportPoint)->body = (char*)unk20;
                            char* unk68 = (char*)contactManager->table;
                            long long pointOffset = 0x20LL * *(unsigned char*)((char*)contactManager->pointIds + propertyIndex);
                            supportPoint[0] = *(__m128*)&((Struct_140b98af0_unk68*)((char*)unk68 + pointOffset))->position[0];
                            __m128 supportDirection = *(__m128*)&((Struct_140b98af0_unk68*)((char*)unk68 + pointOffset))->normal[0];
                            supportPoint[1] = supportDirection;
                            if (!isSelfFirst) {
                                supportPoint[0] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(supportDirection, supportDirection, 0xFF), supportDirection), supportPoint[0]);
                                supportPoint[1] = _mm_xor_ps(supportDirection, *(const __m128*)kMask_SSS0);
                            }
                            int reloadedSize = A.size;
                            if (reloadedSize == (int)(A.cap & 0x3FFFFFFF)) {
                                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &A, 0x40);
                                reloadedSize = A.size;
                            }
                            Struct_140b98af0_v43* entry = (Struct_140b98af0_v43*)&((Struct_140b98af0_data_el_b*)A.data)[(long long)reloadedSize];
                            A.size = reloadedSize + 1;
                            *(__m128*)entry = supportPoint[1];
                            (*(__m128*)&entry->velocity) = _mm_setzero_ps();
                            entry->unk20 = 0;
                            entry->unk28 = 0;
                            int motionKind = unk20->motionType - 4;
                            if (motionKind) {
                                if (motionKind == 1)
                                    entry->priority = 2;
                                else
                                    entry->priority = 0;
                            } else {
                                entry->priority = 1;
                            }
                        }
                    }
                }
                ++index;
            } while (index < contactManager->table->unk04);
            csize = C.size;
        }
    }

    int count = A.size;
    int planeIndex = 0;
    Scrap D;  // one flag byte per contact, 16-byte stride
    D.data = 0;
    D.size = 0;
    D.cap = 0x80000000u;
    int planeCapacity = A.size;
    D.initCap = A.size;
    char* db;
    if (count) {
        int sz = (0x10 * count + 0x7F) & 0xFFFFFF80;
        db = lifoAlloc(sz);
    } else {
        db = 0;
    }
    float deltaTime = stepInfo->deltaTime;
    float quotient = self->supportDistance / deltaTime;
    D.cap = (unsigned)planeCapacity | 0x80000000u;
    int supportVelocity = planeCapacity & 0x3FFFFFFF;
    D.data = db;
    D.init = db;

    SolverIO io;
    __m128 upVector = *(__m128*)&self->up;
    io.contacts = A.data;
    io.count = count;
    io.flags = db;
    io.dt0 = deltaTime;
    io.dt1 = deltaTime;
    __m128 negatedVelocity = _mm_xor_ps(_mm_set_ss(quotient), *(const __m128*)kMask_AllS_copy3);
    __m128 splatVelocity = _mm_shuffle_ps(negatedVelocity, negatedVelocity, 0);
    io.in[0] = _mm_setzero_ps();
    __m128 maxSpeed = _mm_set_ss(self->maxSpeedForSimplexSolver);
    int numPlanes = count;
    __m128 downVelocity = _mm_mul_ps(splatVelocity, upVector);
    io.in[3] = upVector;
    io.in[2] = _mm_shuffle_ps(maxSpeed, maxSpeed, 0);
    io.in[1] = downVelocity;
    if (supportVelocity < count) {
        if (count < 2 * supportVelocity)
            count = 2 * supportVelocity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &D, count, 0x10);
        count = io.count;
    }
    D.size = numPlanes;
    if ((int)(A.cap & 0x3FFFFFFF) < count) {
        int neededCap = count;
        if (count < 2 * (int)(A.cap & 0x3FFFFFFF))
            neededCap = 2 * (int)(A.cap & 0x3FFFFFFF);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &A, neededCap, 0x40);
    }
    A.size = count;
    hkSimplexSolverSolve(&io, &io.out0);

    unsigned result;
    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(_mm_sub_ps(io.out1, downVelocity), *(const __m128*)kMask_AllA_copy2),
                                      *(const __m128*)kVec4_0p001)) &
         7) == 7) {
        result = 0;
    } else {
        __m128 solvedVelocity = io.out1;
        float velocitySquared = sum3(_mm_mul_ps(solvedVelocity, solvedVelocity));
        if (velocitySquared >= *(float*)kFloat_0p001) {
            float downProjection = sum3(_mm_mul_ps(solvedVelocity, *(__m128*)&self->up));
            float f = self->maxSlopeCosine;
            classification = !((velocitySquared * f) * f > (velocitySquared - downProjection * downProjection)) + 1;
        }
        long long size = A.size;
        if (size <= 0) {
            result = 0;
        } else {
            long long offset = 0, entryOffset = 0, planeUsedIndex = 0;
            do {
                if (*(unsigned char*)(D.data + planeUsedIndex)) {
                    __m128 normalProducts = _mm_mul_ps(*(__m128*)(A.data + entryOffset), *(__m128*)&self->up);
                    if (sum3(normalProducts) > *(float*)DAT_1419f5584) {
                        if (object->count == (int)(object->capacityFlags & 0x3FFFFFFF))
                            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 0x30);
                        long long unk08 = object->count;
                        object->count = (int)unk08 + 1;
                        Struct_140b98af0_v75* unk00 = (Struct_140b98af0_v75*)(object->entries)[unk08].unk00;
                        ++planeIndex;
                        *(__m128*)unk00 = *(__m128*)(B.data + offset);
                        (*(__m128*)&unk00->normal) = *(__m128*)&((Struct_140b98af0_data*)((char*)B.data + offset))->normal[0];
                        unk00->body = ((Struct_140b98af0_data*)((char*)B.data + offset))->body;
                    }
                }
                planeUsedIndex += 0x10;
                entryOffset += 0x40;
                offset += 0x30;
                --size;
            } while (size);
            result = classification;
            if (!planeIndex)
                result = 0;
        }
    }

    profile(str_Et);

    // release D
    {
        int size = D.size;
        if (D.init == D.data)
            size = 0;
        D.size = size;
        lifoFree(D.init, (0x10 * D.initCap + 0x7F) & 0xFFFFFF80);
        D.size = 0;
        if ((int)D.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(D.data, (unsigned)(0x10 * (int)D.cap));
    }
    // release C
    {
        int size = C.size;
        if (C.init == C.data)
            size = 0;
        D.data = 0;
        D.cap = 0x80000000u;
        C.size = size;
        lifoFree(C.init, (0x10 * C.initCap + 0x7F) & 0xFFFFFF80);
        C.size = 0;
        if ((int)C.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(C.data, (unsigned)(0x10 * (int)C.cap));
    }
    // release B
    {
        int size = B.size;
        if (B.init == B.data)
            size = 0;
        C.data = 0;
        B.size = size;
        C.cap = 0x80000000u;
        lifoFree(B.init, (0x30 * B.initCap + 0x7F) & 0xFFFFFF80);
        B.size = 0;
        if ((int)B.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(B.data, 0x30 * (B.cap & 0x3FFFFFFFu));
    }
    // release A
    {
        int size = A.size;
        if (A.init == A.data)
            size = 0;
        B.data = 0;
        B.cap = 0x80000000u;
        A.size = size;
        lifoFree(A.init, ((A.initCap << 6) + 0x7F) & 0xFFFFFF80);
        A.size = 0;
        if ((int)A.cap >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(A.data, (unsigned)((int)A.cap << 6));
    }
    return result;
}
