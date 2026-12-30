// name: hkpWorldConstraintUtil::removeConstraint  // src: HAVOK_SDK (called from a matched function 0.827, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldConstraintUtil::removeConstraint(hkpConstraintInstance *))
// sub_140b82cc0: remove a record from a packed record array (compact the array, shift payload offsets)
#include "types/hkpConstraintOwner.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include <intrin.h>

namespace {
// Struct_140b82cc0_unk100_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b82cc0_unk100_el {
    unsigned char constraintRecord[0x40];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140b82cc0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b82cc0_rec_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    float unk10;                        // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0x1C];
    float nextInstance;  // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    float nextEntities;  // 50  src: GUESS (low)
    unsigned char _pad_54[0xC];
    float nextAtoms;  // 60  src: GUESS (low)
    unsigned char _pad_64[0xC];
    float nextRuntime;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140b82cc0_rec_2) == 0x74, "Struct_140b82cc0_rec_2 layout");
}

namespace {
// Struct_140b82cc0_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b82cc0_unk60 {
    unsigned char _pad_0[0x3A];
    unsigned short unk3A;  // 3A
};
static_assert(sizeof(Struct_140b82cc0_unk60) == 0x3C, "Struct_140b82cc0_unk60 layout");
}

namespace {
// Struct_140b82cc0_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82cc0_last {
    unsigned char _pad_0[0x60];
    Struct_140b82cc0_unk60* internal;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82cc0_last) == 0x68, "Struct_140b82cc0_last layout");
}

namespace {
// Struct_140b82cc0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82cc0_owner {
    unsigned char _pad_0[0x28];
    int constraintCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82cc0_owner) == 0x2C, "Struct_140b82cc0_owner layout");
}

namespace {
// Struct_140b82cc0_mine: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82cc0_mine {
    unsigned char _pad_0[0x100];
    char* constraintRecords;                       // 100  src: GUESS (medium)
    unsigned short constraintCount;              // 108  src: GUESS (medium)
    unsigned char _pad_10A[0x16];
    unsigned int runtimeData;  // 120  src: GUESS (medium)
    unsigned char _pad_124[0x4];
    unsigned int runtimeSize;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_140b82cc0_mine) == 0x130, "Struct_140b82cc0_mine layout");
}

namespace {
// Struct_140b82cc0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82cc0_other {
    unsigned char _pad_0[0x110];
    void* slaveConstraints;                       // 110  src: GUESS (medium)
    int count;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
};
static_assert(sizeof(Struct_140b82cc0_other) == 0x120, "Struct_140b82cc0_other layout");
}
extern "C" void hkString_memMove(void* dst, void* src, unsigned n);  // 140aa5f80
extern "C" long long hkReferencedObject_RemoveReference(void* self);  // 140aa2770

extern "C" long long sub_140b82cc0(hkpConstraintInstance* self) {
    hkConstraintInternal* rec = self->internal;
    Struct_140b82cc0_owner* owner = (Struct_140b82cc0_owner*)self->owner;
    ((char*)owner)[0x31] &= ~2;
    ((char*)owner)[0x31] |= 1;
    unsigned a = rec->sizeOfSchemas;
    unsigned b = rec->numSolverResults;
    unsigned c = rec->numSolverElemTemps;
    volatile unsigned sa = a;
    volatile unsigned sb = b;
    volatile unsigned sc = c;
    if (self->internal) {
        hkpConstraintOwner* o = self->owner;
        *(unsigned int*)&o->constraintInfo.sizeOfSchemas -= a;
        *(unsigned int*)&o->constraintInfo.numSolverResults -= b;
        *(unsigned int*)&o->constraintInfo.numSolverElemTemps -= c;
        hkConstraintInternal* r = self->internal;
        r->numSolverResults = r->numSolverResults - (unsigned)(unsigned short)b;
        r->numSolverElemTemps = r->numSolverElemTemps - (unsigned)(unsigned short)c;
        r->sizeOfSchemas -= (unsigned short)sa;
    }
    --owner->constraintCount;
    self->owner = nullptr;
    long long delta = 0;
    long long slot = rec->slaveIndex;
    int k = 1 - rec->whoIsMaster;
    Struct_140b82cc0_other* other = (Struct_140b82cc0_other*)((char**)(((unsigned char*)&rec->entities[0])))[(long long)k];
    long long* tab = (long long*)other->slaveConstraints;
    int cnt = other->count;
    cnt = cnt - 1;
    Struct_140b82cc0_last* last = (Struct_140b82cc0_last*)tab[(long long)cnt];
    tab[slot] = (long long)last;
    --other->count;
    last->internal->unk3A = slot;
    char* payload = (char*)(long long)rec->runtime;
    Struct_140b82cc0_mine* mine = (Struct_140b82cc0_mine*)((char**)(((unsigned char*)&rec->entities[0])))[rec->whoIsMaster];
    if (payload) {
        unsigned w = rec->runtimeSize;
        delta = (int)-(int)w;
        hkString_memMove(payload, payload + w,
                         mine->runtimeSize - (unsigned)(w + (unsigned long long)payload) + mine->runtimeData);
        mine->runtimeSize -= rec->runtimeSize;
        *(long long*)&rec->runtime = 0;
    }
    self->internal = nullptr;
    char* end = (char*)&((Struct_140b82cc0_unk100_el*)mine->constraintRecords)[(long long)(int)(mine->constraintCount - 1)];
    for (; (char*)rec < end; ++rec) {
        __m128 x0 = _mm_load_ps(&((Struct_140b82cc0_rec_2*)rec)->nextInstance);
        __m128 x1 = _mm_load_ps(&((Struct_140b82cc0_rec_2*)rec)->nextEntities);
        _mm_store_ps((float*)rec, x0);
        __m128 x2 = _mm_load_ps(&((Struct_140b82cc0_rec_2*)rec)->nextAtoms);
        _mm_store_ps((float*)&rec->entities[1], x1);
        __m128 x3 = _mm_load_ps(&((Struct_140b82cc0_rec_2*)rec)->nextRuntime);
        _mm_store_ps((float*)&rec->atomsSize, x2);
        _mm_store_ps((float*)&(long long)rec->runtime, x3);
        *(char**)&((hkpConstraintInstance*)(*(char**)rec))->internal = (char*)rec;
        long long p = (long long)rec->runtime;
        if (p) p += delta;
        *(long long*)&rec->runtime = p;
    }
    mine->constraintCount += 0xFFFF;
    return hkReferencedObject_RemoveReference(self);
}
