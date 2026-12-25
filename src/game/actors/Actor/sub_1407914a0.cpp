// name: ActorMover::RequestRotateActor  // src: LE_MAP (?RequestRotateActor@ActorMover@@QAE_NVNiPoint3@@MAAV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 19.6, gap 3.9)
// sub_1407914a0: updates or creates and attaches a physics/transform controller on a node
#include "types/IMovementSetGoal.h"
#include "polymorphic_object.h"
#include "types/IMovementQueryPathingState.h"
#include "types/Actor.h"
#include "types/ActorMover.h"
#include "types/PathingRequestRotate.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Actor;
struct PathingRequestRotate;

namespace {
// Struct_1407914a0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407914a0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407914a0_vtbl) == 0x20, "Struct_1407914a0_vtbl layout");
}

namespace {
struct Self;
struct T;
struct Rec {
    char data[0x30];
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, const Actor* key);  // 1404d71a0
extern "C" PathingRequestRotate* PathingRequestRotate_ctor_f8fc0(PathingRequestRotate* self);  // 1404f8fc0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void BSPathingGoal_SetFaceTarget(void* self, void* src);  // 1411cb0e0

extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350980[];
extern "C" char DAT_143350988[];

namespace {

struct RefObj {
    Struct_1407914a0_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x38];          // 10
    unsigned char unk48[0x10];          // 48
    unsigned char unk58[0x2B];          // 58
    unsigned char unk83[0x1];           // 83 only its address is used: extent unknown
};

struct Ptr {
    RefObj* p;
    __forceinline Ptr() : p(nullptr) {}
    __forceinline Ptr(RefObj* obj) : p(obj) {
        if (p) _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~Ptr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct TempRec {
    char buf[0x30];
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct CreatedObj {
    char pad[0x100];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*) noexcept {}
    __forceinline CreatedObj() {
        PathingRequestRotate_ctor_f8fc0((PathingRequestRotate*)this);
    }
};

struct ParamBlock {
    int mode;
    float x;
    float y;
    float z;
    float zero;
    float a3;
};

}  // namespace

extern "C" bool sub_1407914a0(ActorMover* self /* src: GUESS (low) */, const float* pos /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, RefObj** target /* src: GUESS (low) */) {
    bool unchanged = true;  // cleared when a new controller path is taken; returned inverted (src: GUESS (low))
    RefObj* rawRoot = *(RefObj**)Actor_QMovementControllerNPC(self->actor);  // src: GUESS (low)
    Ptr rootGuard(rawRoot);  // src: GUESS (low)
    RefObj* root = rootGuard.p;  // src: GUESS (medium)
    if (root) {
        IMovementQueryPathingState* existing = (IMovementQueryPathingState*)((char* (*)(RefObj*, void*))(*(const IMovementQueryPathingState_vtbl**)root)->DidRequestComplete)(root, IMovementQueryPathingState_TypeString);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        if (existing) {
            Ptr curTarget;  // src: GUESS (medium)
            existing->GetCurrentRequest(&curTarget.p);
            if (curTarget.p && curTarget.p == *target) {
                unchanged = ((unsigned int (*)(char*, RefObj**))(*(const IMovementQueryPathingState_vtbl**)existing)->DidRequestComplete)((char*)existing, target) == 1;  // class: GUESS (confidence: medium) (read, not recorded)
            } else {
                unchanged = false;
                char* attachTo = ((char* (*)(RefObj*, void*))(*(const IMovementQueryPathingState_vtbl**)root)->DidRequestComplete)(root, IMovementSetGoal_TypeString);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                if (attachTo) {
                    RefObj* obj = (RefObj*)new CreatedObj();  // src: GUESS (medium)
                    Ptr objGuard(obj);  // src: GUESS (low)

                    {
                        TempRec tmp1;
                        Rec* rec1 = (Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, tmp1.buf, self->actor);  // src: GUESS (low)
                        BSPathingLocation_assign(&obj->unk10, rec1);
                    }
                    {
                        TempRec tmp2;
                        Rec* rec2 = (Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, tmp2.buf, self->actor);  // src: GUESS (low)
                        char savedFlag = *((char*)&obj->unk83);  // src: GUESS (low)
                        BSPathingLocation_assign(&obj->unk58, rec2);
                        *((char*)&obj->unk83) = savedFlag;
                    }

                    unsigned int flagBits = self->actor->actorState1.lifeState & 0x1C0000;  // src: GUESS (medium)
                    int mode = (flagBits == 0 || flagBits == 0x140000) ? 2 : 3;  // src: GUESS (low)

                    ParamBlock params;  // src: GUESS (medium)
                    params.mode = mode;
                    params.x = pos[0];
                    params.y = pos[1];
                    params.z = pos[2];
                    params.zero = 0.0f;
                    params.a3 = scale;
                    BSPathingGoal_SetFaceTarget(&obj->unk48, &params);

                    {
                        Ptr attachGuard;  // src: GUESS (medium)
                        attachGuard.p = obj;
                        _InterlockedIncrement(&obj->refCount);
                        ((void (*)(char*, RefObj**))(*(const IMovementSetGoal_vtbl**)attachTo)->SetGoal)(attachTo, &attachGuard.p);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
            }
        }
    }
    return !unchanged;
}
