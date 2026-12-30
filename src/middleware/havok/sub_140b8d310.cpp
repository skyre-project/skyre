// name: hkSimpleContactConstraintData_fireCallbacks  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 3 matched callees agree; declared void hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData *,hkpConstraintQueryIn const *,hkpSimpleContactConstraintAtom *,hkpContactPointEvent::Type))
// sub_140b8d310: per-constraint-row solver pass over a Havok (hkp) constraint atom array.
// For each row (walked from last to first) it either evaluates the row (flag bit 0), builds a job record
// for the world callback sub_140b6b0a0, or just emits the job record when the owner is flagged.
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpVelocityAccumulator.h"
#include "types/hkpSimpleContactConstraintData.h"
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/Struct_140b8ac70.h"
#include "types/Struct_140b53110.h"
#include "types/hkpWorld.h"
#include <string.h>
#include "types/hkpProcessCollisionInput.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b8d310_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8d310_unk30_el {
    unsigned char contactPoint[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140b8d310_dynamicsInfo: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b8d310_dynamicsInfo {
    unsigned char _pad_0[0x70];
    float velocityThreshold;  // 70  src: GUESS (medium)
};
}

namespace {
// Struct_140b8d310_row_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d310_row_2 {
    unsigned char _pad_0[0x20];
    unsigned char extension[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b8d310_row_2) == 0x28, "Struct_140b8d310_row_2 layout");
}

namespace {
// Struct_140b8d310_row: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d310_row {
    unsigned char _pad_0[0x4];
    float biasTerm;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char unk10;                // 10
    unsigned char restitution;                // 11  src: GUESS (medium)
    unsigned char maxImpulseCode;                // 12  src: GUESS (low)
    unsigned char flags;                // 13  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int targetVelocity;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8d310_row) == 0x1C, "Struct_140b8d310_row layout");
}

namespace {
// Struct_140b8d310_vec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8d310_vec {
    unsigned char _pad_0[0x1C];
    float distance;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8d310_vec) == 0x20, "Struct_140b8d310_vec layout");
}

namespace {
// Struct_140b8d310_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8d310_prev {
    unsigned char _pad_0[0x12];
    unsigned char maxImpulseCode;  // 12  src: GUESS (low)
};
static_assert(sizeof(Struct_140b8d310_prev) == 0x13, "Struct_140b8d310_prev layout");
}

namespace {
// Struct_140b8d310_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8d310_a3 {
    unsigned char _pad_0[0x4];
    unsigned short contactCount;               // 04  src: GUESS (medium)
    unsigned short contactCapacity;               // 06  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    unsigned char stride;  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x25];
    unsigned char contactPoints[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8d310_a3) == 0x38, "Struct_140b8d310_a3 layout");
}

extern "C" char* sub_140b8d220(char* a);
extern "C" void hkpWorldCallbackUtil_fireContactPointCallback(hkpWorld* self, void* job);  // 140b6b0a0
extern "C" unsigned long long hkpEntityCallbackUtil_fireContactPointCallbackInternal(char* entity, void* event);  // 140b68940
extern "C" void sub_140b8ac70(void* a1, void* a2, void* a3, Struct_140b53110* a4, Struct_140b8ac70* a5, char* a6, char* a7, void* a8);
extern "C" unsigned long long hkpWorldCallbackUtil_fireContactImpulseLimitBreached(void* world, void* breachedContacts, unsigned int numBreachedContacts);  // 140b6c6b0
extern "C" float hkpContactPoint_GetSeparatingVelocity(Struct_140b53110* a, Struct_140b8ac70* b, char* c, char* d, char* e);
extern "C" float DAT_1419ba8c0[];

namespace {

struct JobRec {  // 0x68 bytes, laid out as retail's stack object
    int type;  // +0x00
    int pad04;
    char* obj0;                         // +0x08
    char* obj1;                         // +0x10
    char* owner;                        // +0x18
    int a4;                             // +0x20
    int pad24;
    char* vec;                          // +0x28
    char* row;                          // +0x30
    unsigned char flag;                 // +0x38
    unsigned char isLast;               // +0x39
    unsigned char isFirst;              // +0x3a
    unsigned char pad3b[5];
    void* resPtr;                       // +0x40
    void* res2;                         // +0x48
    char* rowExt;                       // +0x50
    char* ctx0;                         // +0x58
    char* ctx1;                         // +0x60
};

struct QueryRec {  // 0x18 bytes (+ flag byte written by callee at +0x18 relative to retail rbp-0x10)
    float f0, f1, f2, f3;
    unsigned long long z;
    unsigned char hit;
    unsigned char pad[7];
};

struct EventRec {  // 0x20 bytes
    unsigned short w0, w1;
    int pad;
    char* ctx;
    char* row;
    char* vec;
};

}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b8d310(hkpSimpleContactConstraintData* contactData /* src: GUESS (low) */, hkpConstraintQueryIn* solverQuery /* src: GUESS (low) */, Struct_140b8d310_a3* rowsIn /* src: GUESS (low) */, int level /* src: GUESS (low) */) {
    hkpConstraintInstance* solver = solverQuery->constraintInstance;
    hkpSimpleConstraintContactMgr* owner = (hkpSimpleConstraintContactMgr*)sub_140b8d220((char*)contactData);
    Struct_140b53110* obj0 = (Struct_140b53110*)solver->entities[0];
    Struct_140b8d310_vec* vec = (Struct_140b8d310_vec*)&rowsIn->contactPoints;
    Struct_140b8ac70* obj1 = (Struct_140b8ac70*)solver->entities[1];
    hkpWorld* world = (hkpWorld*)obj0->unk10;
    bool hasFlag = (solver->internal->callbackRequest & 8) != 0;
    char* ctx0 = (char*)solverQuery->bodyA;
    char* ctx1 = (char*)solverQuery->bodyB;
    Struct_140b8d310_prev* prev = 0;
    Struct_140b8d310_row* row = (Struct_140b8d310_row*)&((Struct_140b8d310_unk30_el*)(&rowsIn->contactPoints))[(unsigned long long)rowsIn->contactCapacity];
    unsigned long long stride = rowsIn->stride;
    int last = (int)rowsIn->contactCount - 1;
    int i = last;

    if (i >= 0) {
        do {
            JobRec job;
            if (row->flags & 1) {
                float separatingVelocity = hkpContactPoint_GetSeparatingVelocity(obj0, obj1, (char*)&solverQuery->bodyA->scratch3, (char*)&solverQuery->bodyB->scratch3, (char*)vec);
                job.owner = (char*)owner;
                job.a4 = level;
                job.isFirst = (i == 0);
                job.isLast = (i == last);
                job.resPtr = &separatingVelocity;
                job.res2 = 0;
                job.rowExt = (char*)((Struct_140b8d310_row_2*)row)->extension;
                job.ctx0 = ctx0;
                job.ctx1 = ctx1;
                job.type = 2;
                job.obj0 = (char*)obj0;
                job.obj1 = (char*)obj1;
                job.vec = (char*)vec;
                job.row = (char*)row;
                job.flag = hasFlag;
                hkpWorldCallbackUtil_fireContactPointCallback(world, &job);
                job.type = 0;
                if (obj0->unk298 != 0)
                    hkpEntityCallbackUtil_fireContactPointCallbackInternal((char*)obj0, &job);
                job.type = 1;
                if (obj1->unk298 != 0)
                    hkpEntityCallbackUtil_fireContactPointCallbackInternal((char*)obj1, &job);
                if (i < last && prev->maxImpulseCode)
                    row->flags &= 0xFD;

                bool zero = false;
                if (row->flags & 8) {
                    zero = true;
                } else {
                    char* st = (char*)owner->constraint.constraintModifiers;
                    if (st && *(unsigned short*)st == 0x1E)
                        zero = true;
                }
                if (zero) {
                    *(unsigned long long*)row = 0;
                    row->targetVelocity = 0;
                } else {
                    float velScale = (float)(int)row->restitution * 0.0078125f;
                    float thr = -((Struct_140b8d310_dynamicsInfo*)world->collisionInput->dynamicsInfo)->velocityThreshold;
                    if (separatingVelocity >= thr || !(velScale > 0.30000001f)) {
                        float sum = obj1->unk22C + obj0->unk22C;
                        *(float*)row = ((1.0f / (sum + 1.0e-10f)) * -0.2f) * separatingVelocity * (velScale + 1.0f);
                        float biasTerm = ((velScale * separatingVelocity) * solverQuery->substepDeltaTime) * -1.3f;
                        row->biasTerm = biasTerm;
                        if (velScale > 0.0f)
                            *(float*)&row->targetVelocity = biasTerm + vec->distance;
                        else
                            *(float*)&row->targetVelocity = 0.0f;
                    } else {
                        QueryRec q;
                        q.f1 = velScale;
                        q.f3 = separatingVelocity;
                        q.z = 0;
                        q.f0 = str_Empty_11[row->unk10];
                        q.f2 = 3.40282e38f;
                        unsigned char b12 = row->maxImpulseCode;
                        if (b12)
                            q.f2 = str_Empty_11[b12];
                        char out[16];
                        sub_140b8ac70(contactData, vec, &q, obj0, obj1, (char*)solverQuery->bodyA, (char*)solverQuery->bodyB, out);
                        if (q.hit) {
                            EventRec ev;
                            ev.w0 = 1;
                            ev.w1 = 1;
                            ev.ctx = (char*)solverQuery->constraintInstance;
                            ev.row = (char*)row;
                            ev.vec = (char*)vec;
                            hkpWorldCallbackUtil_fireContactImpulseLimitBreached(world, &ev, 1);
                        }
                        *(int*)row = 0;
                        row->targetVelocity = 0;
                    }
                }
                row->flags &= 0xFE;
            } else if (hasFlag) {
                job.type = 2;
                job.a4 = level;
                job.isFirst = (i == 0);
                job.isLast = (i == last);
                job.owner = (char*)owner;
                job.obj0 = (char*)obj0;
                job.obj1 = (char*)obj1;
                job.vec = (char*)vec;
                job.row = (char*)row;
                job.flag = 1;
                job.resPtr = 0;
                job.res2 = 0;
                job.rowExt = (char*)((Struct_140b8d310_row_2*)row)->extension;
                job.ctx0 = ctx0;
                job.ctx1 = ctx1;
                hkpWorldCallbackUtil_fireContactPointCallback(world, &job);
                job.type = 0;
                if (obj0->unk298 != 0)
                    hkpEntityCallbackUtil_fireContactPointCallbackInternal((char*)obj0, &job);
                job.type = 1;
                if (obj1->unk298 != 0)
                    hkpEntityCallbackUtil_fireContactPointCallbackInternal((char*)obj1, &job);
                if (i < last && prev->maxImpulseCode)
                    row->flags &= 0xFD;
            }
            prev = (Struct_140b8d310_prev*)row;
            ++vec;
            row = (Struct_140b8d310_row*)((char*)row + stride);
        } while (--i >= 0);
    }
    hkConstraintInternal* res = solver->internal;
    res->callbackRequest &= 0xF6;
    return (char*)res;
}
