// MovementAgentPathFollowerFlight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementAgentPathFollowerFlight.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementAgentPathFollowerFlight.cpp.
#include "types/IMovementState.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>
#include "types/MovementAgentPathFollowerFlight.h"
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_141228190_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141228190_self_b {
    char* movementState;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_141228190_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141228190_base_el {
    unsigned char position[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141228190_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141228190_self_2 {
    unsigned char _pad_0[0x34];
    unsigned char unk34[0x4];  // 34  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141228190_self_2) == 0x38, "Struct_141228190_self_2 layout");
}

namespace {
// Struct_141228190_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228190_self {
    unsigned char _pad_0[0x18];
    unsigned long long followState;           // 18  src: GUESS (low)
    void* solution;                        // 20  src: GUESS (low)
    void* pathRecord;                        // 28  src: GUESS (low)
    float pathLength;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4C];
    unsigned char lock[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141228190_self) == 0x88, "Struct_141228190_self layout");
}

// Opaque_141228190_src20__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141228190_src20__p;

namespace {
// Struct_141228190_cur20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141228190_cur20 {
    unsigned char _pad_0[0xF8];
    void* movementParameters;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141228190_cur20) == 0x100, "Struct_141228190_cur20 layout");
}

namespace {
// Struct_141228190_p28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141228190_p28 {
    unsigned char _pad_0[0x90];
    void* pathNodes;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x8];
    unsigned int count;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141228190_p28) == 0xA8, "Struct_141228190_p28 layout");
}
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct LockGuard {
    char* lock;  // src: GUESS (medium)
    __forceinline LockGuard(char* l /* src: GUESS (medium) */) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct RefObj {
    void** vtbl;  // src: GUESS (medium)
    volatile long refCount;  // src: GUESS (medium)
};

struct TempPtr {
    RefObj* p;  // src: GUESS (medium)
    __forceinline TempPtr() : p(nullptr) {}
    __forceinline ~TempPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void ReadBezierCurve(PathingStreamLoadGame* a, void* b);  // 141229850
extern "C" void MovementAgentPathFollowerFlight_ctor_741d0(void* p);  // 1415741d0
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
namespace {
struct Arr {
    void* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct TwoArrays {
    Arr a;  // src: GUESS (low) retail rsp+0x28
    Arr b;  // src: GUESS (low) retail rsp+0x40
    __forceinline TwoArrays() { MovementAgentPathFollowerFlight_ctor_741d0(this); }
    __forceinline ~TwoArrays() {
        if (b.data) {
            BSTArrayHeapAllocator_Deallocate(&b.data);
            b.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&b.size);
        BSTArrayHeapAllocator_dtor(&b);
        if (a.data) {
            BSTArrayHeapAllocator_Deallocate(&a.data);
            a.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a.size);
        BSTArrayHeapAllocator_dtor(&a);
    }
};
static_assert(sizeof(TwoArrays) == 0x30, "temporary record");
}

// sub_141228190  name: MovementAgentPathFollowerFlight::SetNewPath  // src: FO4_PDB (order: between 141227fb0 and 141228840; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 487, here 580)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141228190: updates refcounted pointers at +0x20/+0x28 under lock +0x80 and computes path distance at +0x30
void MovementAgentPathFollowerFlight::SetNewPath(Opaque_141228190_src20__p* src20__p, volatile long** src28 /* src: GUESS (medium) */) {
    SKD_FN(141228190);
    Struct_141228190_self* self /* src: GUESS (high) */ = (Struct_141228190_self*)this;
    RefObj** src20 /* src: GUESS (medium) */ = (RefObj**)src20__p;
    LockGuard guard((char*)&self->lock);  // src: GUESS (medium)

    RefObj* new20 = *src20;  // src: GUESS (medium)
    RefObj* old20 = (RefObj*)self->solution;  // src: GUESS (medium)
    if (new20 != old20) {
        if (new20) {
            _InterlockedIncrement(&new20->refCount);
        }
        self->solution = new20;
        if (old20 && _InterlockedExchangeAdd(&old20->refCount, -1) == 1) {
            ((PolymorphicObject*)old20)->DeletingDtor(1);
        }
    }

    volatile long* new28 = *src28;  // src: GUESS (medium)
    volatile long* old28 = (volatile long*)self->pathRecord;  // src: GUESS (medium)
    if (new28 != old28) {
        if (new28) {
            _InterlockedIncrement(new28);
        }
        *(volatile long**)&self->pathRecord = new28;
        if (old28 && _InterlockedExchangeAdd(old28, -1) == 1) {
            BSPathingSolution_dtor((char*)old28);
            operator_delete_sized((void*)old28, 0xB0);
        }
    }

    Struct_141228190_cur20* cur20 = (Struct_141228190_cur20*)self->solution;  // src: GUESS (medium)
    if (cur20->movementParameters == nullptr) {
        TempPtr tmp;  // src: GUESS (medium)
        IMovementState* owner = (IMovementState*)((Struct_141228190_self_b*)self)[-1].movementState;  // src: GUESS (medium)
        ((void (*)(char*, RefObj**))(*(const IMovementState_vtbl**)owner)->DoMakeDefaultMovementParameters)((char*)owner, &tmp.p);
        Struct_141228190_cur20* target20 = (Struct_141228190_cur20*)self->solution;  // src: GUESS (medium)
        RefObj* oldF8 = (RefObj*)target20->movementParameters;  // src: GUESS (medium)
        RefObj* newF8 = tmp.p;  // src: GUESS (medium)
        if (newF8 != oldF8) {
            if (newF8) {
                _InterlockedIncrement(&newF8->refCount);
            }
            target20->movementParameters = newF8;
            if (oldF8 && _InterlockedExchangeAdd(&oldF8->refCount, -1) == 1) {
                ((PolymorphicObject*)oldF8)->DeletingDtor(1);
            }
        }
    }

    // reset path-follow state before recomputing the length
    *(uint64_t*)((Struct_141228190_self_2*)self)->unk34 = 0;
    self->followState = 1;
    *(uint32_t*)&self->pathLength = 0;

    float* solution = (float*)self->solution;  // src: GUESS (medium)
    if (solution) {
        Struct_141228190_p28* pathRecord = (Struct_141228190_p28*)self->pathRecord;  // src: GUESS (medium)
        if (pathRecord) {
            uint32_t count = pathRecord->count;  // src: GUESS (medium)
            bool keepGoing = count > 1;  // src: GUESS (medium)
            uint32_t i = 0;  // src: GUESS (medium)
            if (count != 1) {
                do {
                    if (!keepGoing) {
                        break;
                    }
                    char* base = (char*)pathRecord->pathNodes;  // src: GUESS (medium)
                    float* prev = (float*)&((Struct_141228190_base_el*)base)[(uint64_t)i];  // src: GUESS (medium)
                    ++i;
                    float* curr = (float*)&((Struct_141228190_base_el*)base)[(uint64_t)i];  // src: GUESS (medium)
                    float cx = curr[0];  // src: GUESS (medium)
                    float cy = curr[1];  // src: GUESS (medium)
                    float cz = curr[2];  // src: GUESS (medium)
                    float dz = prev[2] - cz;  // src: GUESS (medium)
                    float dy = prev[1] - cy;  // src: GUESS (medium)
                    float dx = prev[0] - cx;  // src: GUESS (medium)
                    float distSq = (dx * dx + dy * dy) + (dz * dz);  // src: GUESS (medium)
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
                    self->pathLength = dist + self->pathLength;

                    bool match;  // src: GUESS (medium)
                    if (cx == solution[0x16] && cy == solution[0x17] && cz == solution[0x18]) {
                        match = true;
                    } else {
                        match = false;
                    }
                    keepGoing = match ? false : keepGoing;
                } while (i < pathRecord->count - 1);
            }
        }
    }
}

// sub_141228a30  name: MovementAgentPathFollowerFlight::LoadGame  // src: FO4_PDB (MovementAgentPathFollowerFlight::LoadGame, vtable sim 0.65)
// sub_141228a30: MovementAgentPathFollowerFlight load: read the fields through the pathing stream (a2), the array at
// +0x60, and one more array record that is read into a temporary and dropped.
// Retail frame: ONE temporary record at rsp+0x28 .. rsp+0x58 = two arrays {data +0, capacity +8, size +0x10} at +0
// and +0x18, built by sub_1415741d0 and filled by sub_141229850; three skipped 32-bit values go to the home slot
// rsp+0x70 (8 bytes).
void MovementAgentPathFollowerFlight::LoadGame(PathingStreamLoadGame* stream /* src: GUESS (medium) */) {
    SKD_FN(141228a30);
    int streamedU32;  // src: GUESS (low) first value read from the stream, stored to unk38
    s64 skip;  // src: GUESS (low) retail rsp+0x70, skipped stream values
    ((void (*)(void*, int*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, &streamedU32);
    this->followState = streamedU32;
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &skip);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &skip);
    ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, &skip);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, (char*)&this->approximateSolutionDistance);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, (char*)&this->solutionDistanceTraveled);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoReadPathingRequest)(stream, (char*)&this->request);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoReadPathingSolution)(stream, (char*)&this->path);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_1)(stream, (char*)&this->stateCurveDistanceTraveled);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, (char*)&this->curPathNodeIndex);
    ((void (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(stream))->DoRead_4)(stream, (char*)&this->lastPathNodeIndex);
    ReadBezierCurve(stream, &this->curve);
    TwoArrays tmp;  // src: GUESS (low) record read from the stream and discarded
    ReadBezierCurve(stream, &tmp);
}
