// name: MovementPlannerArbiter::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementPlannerArbiter@@AAEXABUMovementPlannerUpdateDataSmallDelta@@AAUMovementHandlerUpdateDataSmallDelta@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141225280: movement modifier pipeline update and return-data aggregation
#include "engine_slots.h"
#include "ref_release.h"
#include "types/IMovementAgentDataTracker.h"
#include "types/IMovementQueryPathFollowing.h"
#include "types/IMovementPlannerAgent.h"
#include "types/IMovementInterface.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementControllerNPC.h"
#include "types/MovementArbitrationVectorAdd.h"
#include "types/MovementArbitrationMaxWeightPoint.h"
#include "types/MovementArbitrationMaxWeightParameters.h"
#include "types/MovementPlannerArbiter.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/IMovementState.h"
#include "types/MovementParameters.h"
#include "global_names.h"  // global names

namespace {
// Struct_141225280_ScrapReturnArrayGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141225280_ScrapReturnArrayGuard_p {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58
};
static_assert(sizeof(Struct_141225280_ScrapReturnArrayGuard_p) == 0x60, "Struct_141225280_ScrapReturnArrayGuard_p layout");
}

namespace {
// Struct_141225280_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141225280_cur {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0xC];           // 04  src: SHAPE (embedded object: address only)
    float unk10;                        // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141225280_cur) == 0x18, "Struct_141225280_cur layout");
}

namespace {
// Struct_141225280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141225280_entry {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    char unk50;                         // 50
    char unk51;                         // 51
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_141225280_entry) == 0x58, "Struct_141225280_entry layout");
}

namespace {
// Struct_141225280_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141225280_elem {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned short unk50;               // 50
    unsigned char _pad_52[0x6];
};
static_assert(sizeof(Struct_141225280_elem) == 0x58, "Struct_141225280_elem layout");
}

namespace {
// Struct_141225280_ret: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141225280_ret {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x20];          // 20
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float speed;                        // 4C  src: GUESS (low)
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    char unk5C;                         // 5C
    unsigned char _pad_5D[0x3];
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    char unk68;                         // 68
    unsigned char _pad_69[0x3];
    unsigned int unk6C;                 // 6C
    unsigned char unk70[0x4];           // 70
    unsigned char unk74[0x4];           // 74
    unsigned char unk78[0x4];           // 78
    unsigned char unk7C[0x4];           // 7C
    unsigned char unk80[0x1];           // 80 only its address is used: extent unknown
};
static_assert(sizeof(Struct_141225280_ret) == 0x84, "Struct_141225280_ret layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* vt, void* a) : vftable(vt), alloc(a) {}
    __forceinline ~IAllocatorFunctor();
};

struct ScrapArray {
    void* unk00;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};
}  // namespace

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool IMovementState_CanStrafe(long long* self);  // 1411d69f0
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" long long MovementUtils_ComputeDirectionFromEulerAngles(long long a1, float* a2);  // 14120e310
extern "C" void MovementPlannerArbiter_ModifyTranslationForObstacles(MovementPlannerArbiter* self, void* a2, float* a3);  // 141225d60
extern "C" void ComputeAccelerationDeceleration_26ed0(void* self, void* scaler, void* owner, void* actor, void* a5, void* a6, void* a7);  // 141226ed0
extern "C" void ComputeRotationSpeed(void* self, void* a2, void* probe, void* a4, void* outLimited, void* outScaled);  // 141227060

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141ac73a8[];
extern "C" char vtbl_141ac73c8[];
extern "C" char vtbl_141ac73e8[];
extern "C" char vtbl_141ac7408[];
extern "C" char vtbl_141ac7428[];
extern "C" char vtbl_141ac7448[];

extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" unsigned char DAT_1420d47d0;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_143350908[];
extern "C" char DAT_143350950[];

namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vftable = vtbl_1417e1408;
}

struct Vec3 {
    float x;
    float y;
    float z;
    __forceinline Vec3() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct RefObj {
    void (**vftable)(RefObj*, unsigned int);
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p) {
        refs::Release((refs::CountedObject*)p);
    }
}

struct SmartPtrGuard {
    RefObj* p;
    __forceinline SmartPtrGuard() : p(nullptr) {}
    __forceinline ~SmartPtrGuard() {
        ReleaseRef(p);
    }
};

struct VisitorGuard {
    void* vftable;
    void* arr;
    unsigned int idx;
    int offset;
    void* baseVtbl;
    __forceinline VisitorGuard(void* vt, void* baseVt, void* a, int off)
        : vftable(vt), arr(a), idx(0xFFFFFFFF), offset(off), baseVtbl(baseVt) {}
};

struct VisitorRaw {
    void* vftable;
    void* arr;
    unsigned int idx;
    int offset;
};

struct ScrapReturnArrayGuard {
    ScrapArray arr;
    __forceinline ScrapReturnArrayGuard() {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapReturnArrayGuard() {
        char* d = arr.data;
        if (d) {
            unsigned int n = arr.size;
            if (n) {
                RefObj** p = (RefObj**)(d + 0x30);
                for (uint64_t i = n; i != 0; --i) {
                    ReleaseRef(*p);
                    p = (RefObj**)((Struct_141225280_ScrapReturnArrayGuard_p*)p)->unk58;
                }
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

__forceinline float FastSqrt(float v) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(v)));
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141225280(MovementPlannerArbiter* self /* src: GUESS (medium) */, unsigned int* stamp /* src: GUESS (low) */, Struct_141225280_ret* ret /* src: GUESS (medium) */) {
    unsigned int count = self->agentsA.size;
    if (!count) {
        ret->unk6C = *stamp;
        Vec3 dir;
        ((IMovementState*)self->movementState)->GetDirectionVector((long long)&dir, 0);
        float dy = dir.y;
        float dx = dir.x;
        ret->unk40 = -atan2f(dir.z, FastSqrt(dy * dy + dx * dx));
        *(unsigned int*)&ret->unk44 = 0;
        ret->unk48 = atan2f(dx, dy);
        *(unsigned int*)&ret->speed = 0;
        Vec3 pos;
        IMovementState* obj10 = self->movementState;
        ((void (*)(void*, Vec3*))(*(IMovementState_vtbl**)obj10)->DoGetEulerAngles)(obj10, &pos);
        ret->unk50 = pos.x;
        ret->unk54 = pos.y;
        ret->unk58 = pos.z;
        return;
    }

    ScrapReturnArrayGuard arrayGuard;
    {
        IAllocatorFunctor fn(vtbl_1417efb40, &arrayGuard.arr);
        BSTArrayBase_InitialReserve(&arrayGuard.arr.size, (void***)&fn, count, 0x58u);
    }

    size_t off6 = 0;
    size_t off7 = 0;
    size_t off8 = 0;
    size_t loopCnt = count;
    do {
        unsigned int idx;
        {
            IAllocatorFunctor fn(vtbl_1417efb40, &arrayGuard.arr);
            idx = BSTArrayBase_AddUninitialized(&arrayGuard.arr.size, &fn, arrayGuard.arr.cap, 0x58u);
        }
        if (idx != 0xFFFFFFFFu) {
            Struct_141225280_elem* elem = &((Struct_141225280_elem*)arrayGuard.arr.data)[(uint64_t)idx];
            elem->unk00 = 0;
            elem->unk04 = NiPoint3_ZERO;
            elem->unk08 = g_HighProcessData_ctor_float;
            elem->unk0C = g_HighProcessData_ctor_float_2;
            elem->unk10 = 0;
            elem->unk18 = 0;
            elem->unk20 = 0;
            elem->unk28 = 0;
            elem->unk30 = 0;
            elem->unk38 = ret;
            elem->unk40 = &ret->unk20;
            elem->unk48 = 0;
            elem->unk50 = 0;
        }
        void* mod = *(void**)((char*)self->agentsA.data + off7);
        ((IMovementPlannerAgent*)mod)->UpdateSmallDelta(stamp, arrayGuard.arr.data + off8);
        void* mgr68 = (void*)self->dataTracker;
        ((void (*)(void*, void*, char*))(*(IMovementAgentDataTracker_vtbl**)mgr68)->TrackAgentData)(mgr68, mod, arrayGuard.arr.data + off8);

        char* dataPtr = arrayGuard.arr.data;
        if (*(float*)(dataPtr + off6) != 0.0f) {
            Vec3 tmp;
            Struct_141225280_cur* cur = (Struct_141225280_cur*)(dataPtr + off6);
            float vx, vy, vz;
            if (cur->unk10 > 0.0f) {
                MovementUtils_ComputeDirectionFromEulerAngles((long long)&cur->unk04, &tmp.x);
                float s = cur->unk10;
                vx = tmp.x * s;
                vy = tmp.y * s;
                vz = tmp.z * s;
                dataPtr = arrayGuard.arr.data;
            } else {
                vx = NiPoint3_ZERO;
                vy = g_HighProcessData_ctor_float;
                vz = g_HighProcessData_ctor_float_2;
            }
            tmp.z = vz;
            tmp.y = vy;
            tmp.x = vx;
            float w = *(float*)(dataPtr + off6);
            tmp.x = vx * w;
            tmp.y = vy * w;
            tmp.z = vz * w;
        }
        off8 += 0x58;
        off7 += 8;
        off6 += 0x58;
        --loopCnt;
    } while (loopCnt != 0);

    ret->unk6C = *stamp;
    if (self->stateArbitrateResults != 0) {
        RefObj* moveParams = nullptr;
        VisitorRaw vis87;
        vis87.vftable = vtbl_141ac73c8;
        vis87.arr = &arrayGuard.arr;
        vis87.idx = 0xFFFFFFFFu;
        vis87.offset = 0x28;
        MovementArbitrationMaxWeightParameters* obj58 = self->parametersArbitrationScheme;
        if (obj58) {
            if (!((bool (*)(void*, VisitorRaw*, RefObj**))(*(MovementArbitrationMaxWeightParameters_vtbl**)obj58)->Arbitrate)(obj58, &vis87, &moveParams)) {
                RefObj* old = moveParams;
                if (old) {
                    moveParams = nullptr;
                    ReleaseRef(old);
                }
            }
        }

        Vec4 moveVec;
        moveVec.x = NiPoint3_ZERO;
        moveVec.y = g_HighProcessData_ctor_float;
        moveVec.z = g_HighProcessData_ctor_float_2;
        moveVec.w = 0.0f;

        VisitorRaw vis84;
        vis84.vftable = vtbl_141ac7408;
        vis84.arr = &arrayGuard.arr;
        vis84.idx = 0xFFFFFFFFu;
        vis84.offset = 0;
        MovementArbitrationVectorAdd* obj48 = self->translationArbitrationScheme;
        float speed;
        if (obj48 && ((bool (*)(void*, VisitorRaw*, Vec4*))(*(MovementArbitrationVectorAdd_vtbl**)obj48)->Arbitrate)(obj48, &vis84, &moveVec)) {
            speed = moveVec.w;
        } else {
            Vec3 fallbackVec;
            IMovementState* obj10 = self->movementState;
            ((void (*)(void*, Vec3*))(*(IMovementState_vtbl**)obj10)->DoGetEulerAngles)(obj10, &fallbackVec);
            moveVec.x = fallbackVec.x;
            moveVec.y = fallbackVec.y;
            moveVec.z = fallbackVec.z;
            speed = 0.0f;
            moveVec.w = speed;
        }

        float newSpeed = IMovementState_DenormalizeSpeed((void**)self->movementState, speed);
        ret->unk40 = moveVec.x;
        ret->unk44 = moveVec.y;
        ret->unk48 = moveVec.z;
        ret->speed = newSpeed;

        IMovementControllerRegisterInterface* obj60 = (IMovementControllerRegisterInterface*)self->registerInterface;
        void* ctx908 = obj60 ? obj60->GetInterface_3(IMovementQueryState_TypeString) : nullptr;

        void* accelParams = moveParams;
        if (!accelParams) {
            void* obj10 = self->movementState;
            accelParams = ((void* (*)(void*))(*(IMovementState_vtbl**)obj10)->DoGetDefaultMovementParameters)(obj10);
        }
        ComputeAccelerationDeceleration_26ed0(self->movementState, accelParams, ctx908, &ret->unk40, &ret->unk70, &ret->unk74, &ret->unk80);

        void* rotationParams = moveParams;
        if (!rotationParams) {
            void* obj10 = self->movementState;
            rotationParams = ((void* (*)(void*))(*(IMovementState_vtbl**)obj10)->DoGetDefaultMovementParameters)(obj10);
        }
        ComputeRotationSpeed(self->movementState, rotationParams, ctx908, &ret->unk40, &ret->unk78, &ret->unk7C);

        VisitorRaw vis81;
        vis81.vftable = vtbl_141ac7448;
        vis81.arr = &arrayGuard.arr;
        vis81.idx = 0xFFFFFFFFu;
        vis81.offset = 0x14;
        MovementArbitrationMaxWeightPoint* obj50 = self->angleArbitrationScheme;
        float* out50 = &ret->unk50;
        if (!obj50 || !((bool (*)(void*, VisitorRaw*, float*))(*(MovementArbitrationMaxWeightPoint_vtbl**)obj50)->Arbitrate)(obj50, &vis81, out50)) {
            void* obj10 = self->movementState;
            ((void (*)(void*, float*))(*(IMovementState_vtbl**)obj10)->DoGetEulerAngles)(obj10, out50);
        }

        void* obj10 = self->movementState;
        if (((bool (*)(void*))(*(IMovementState_vtbl**)obj10)->DoGetCollisionFilter)(obj10)) {
            float rx = ret->unk40;
            float ry = ret->unk44;
            float rz = ret->unk48;
            float rw = ret->speed;
            Vec4 rot;
            rot.x = rx;
            rot.y = ry;
            rot.z = rz;
            rot.w = rw;

            MovementControllerNPC* obj60_b = self->registerInterface;
            if (obj60_b) {
                void* ctx950 = ((IMovementControllerRegisterInterface*)obj60_b)->GetInterface_3(IMovementQueryPathFollowing_TypeString);
                if (ctx950) {
                    Vec3 aim;
                    if (((IMovementQueryPathFollowing*)ctx950)->GetCurrentPathDirection(&aim)) {
                        float ay = aim.y;
                        float ax = aim.x;
                        rz = atan2f(ax, ay);
                        rx = -atan2f(aim.z, FastSqrt(ay * ay + ax * ax));
                        rot.x = rx;
                        ry = 0.0f;
                        rot.y = 0.0f;
                        rot.z = rz;
                    }
                }
            }
            MovementPlannerArbiter_ModifyTranslationForObstacles(self, ret, &rot.x);
            if (NiPoint3_INFINITY_POINT3 == out50[0] && g_ConstructElem34Range_float == out50[1] && g_ConstructElem34Range_float_2 == out50[2]) {
                if (bFacePathVector_Pathfinding && IMovementState_CanStrafe((long long*)self->movementState)) {
                    out50[0] = rx;
                    out50[1] = ry;
                    out50[2] = rz;
                } else {
                    float tx = ret->unk40;
                    float tz = ret->unk48;
                    out50[2] = tz;
                    out50[1] = 0.0f;
                    out50[0] = tx;
                }
            }
        } else {
            if (NiPoint3_INFINITY_POINT3 == out50[0] && g_ConstructElem34Range_float == out50[1] && g_ConstructElem34Range_float_2 == out50[2]) {
                float tx = ret->unk40;
                float tz = ret->unk48;
                out50[2] = tz;
                out50[1] = 0.0f;
                out50[0] = tx;
            }
        }

        char* base = arrayGuard.arr.data;
        for (unsigned int i = 0; i < count; ++i) {
            Struct_141225280_entry* entry = &((Struct_141225280_entry*)base)[(uint64_t)i];
            if (entry->unk50) {
                ret->unk5C = entry->unk50;
                ret->unk60 = entry->unk48;
                ret->unk64 = entry->unk4C;
                ret->unk68 = entry->unk51;
            }
        }

        vis81.vftable = vtbl_141ac7428;
        vis84.vftable = vtbl_141ac73e8;
        vis87.vftable = vtbl_141ac73a8;
        ReleaseRef(moveParams);
    } else {
        Vec3 pos;
        void* obj10 = self->movementState;
        ((void (*)(void*, Vec3*))(*(IMovementState_vtbl**)obj10)->DoGetEulerAngles)(obj10, &pos);
        ret->unk40 = pos.x;
        ret->unk44 = pos.y;
        ret->unk48 = pos.z;
        *(unsigned int*)&ret->speed = 0;
        *(unsigned int*)&ret->unk50 = *(unsigned int*)&ret->unk40;
        *(unsigned int*)&ret->unk54 = *(unsigned int*)&ret->unk44;
        *(unsigned int*)&ret->unk58 = *(unsigned int*)&ret->unk48;

        IMovementControllerRegisterInterface* obj60 = (IMovementControllerRegisterInterface*)self->registerInterface;
        void* ctx908 = obj60 ? obj60->GetInterface_3(IMovementQueryState_TypeString) : nullptr;

        IMovementState* obj10_b = self->movementState;
        MovementParameters* accelParams = (MovementParameters*)obj10_b->DoGetDefaultMovementParameters();
        ComputeAccelerationDeceleration_26ed0(self->movementState, accelParams, ctx908, &ret->unk40, &ret->unk70, &ret->unk74, &ret->unk80);

        IMovementState* obj10_c = self->movementState;
        MovementParameters* rotationParams = (MovementParameters*)obj10_c->DoGetDefaultMovementParameters();
        ComputeRotationSpeed(self->movementState, rotationParams, ctx908, &ret->unk40, &ret->unk78, &ret->unk7C);

        self->stateArbitrateResults = 1;
    }
}
