// name: GetUpStartHandler::executeHandler  // src: LE_MAP (?executeHandler@GetUpStartHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of GetUpStartHandler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_1407cead0: per-frame actor/anim update; dispatches virtual calls and sets state flags.
#include "types/TESObjectCELL.h"
#include "types/FixedStrings.h"
#include "types/Actor.h"
#include "types/GetUpStartHandler.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407cead0_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407cead0_a1 {
    unsigned char _pad_0[0x38];
    void* graphHolder;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1407cead0_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cead0_v6_2 {
    unsigned char _pad_0[0x24C];
    unsigned char unk24C[0x4];  // 24C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407cead0_v6_2) == 0x250, "Struct_1407cead0_v6_2 layout");
}

namespace {
// Struct_1407cead0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cead0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407cead0_unk00) == 0x20, "Struct_1407cead0_unk00 layout");
}

namespace {
// Struct_1407cead0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of bhkCharacterController at the same offsets
struct Struct_1407cead0_v6 {
    Struct_1407cead0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x214];
    int wantState;  // 21C
    unsigned char _pad_220[0xC];
    unsigned int calculatePitchTimer;  // 22C
};
static_assert(sizeof(Struct_1407cead0_v6) == 0x230, "Struct_1407cead0_v6 layout");
}

extern "C" void* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void bhkCharacterController_SetWorld(long long* self, long long x);  // 141064570
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050: libm sincosf: xmm0 = {sin, cos}
extern "C" void bhkCharacterController_ApplyRotation(void* self, void* p);  // 141066290
extern "C" void TaskQueueInterface_QueueTask_68e60(long long c, Actor* a, long long b);  // 140668e60
extern "C" unsigned int DAT_1420d1988;
extern "C" long long DAT_143242650;
extern "C" float DAT_141b5c098;
extern "C" float DAT_1417fde5c;

namespace {
struct Pt {
    long long a;
    float x;
    float y;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1407cead0(GetUpStartHandler* self, Actor* actor) {
    int getUpType;
    (void)((void*)self);
    FixedStrings* r = (FixedStrings*)FixedStrings_GetSingleton();
    (*(void (**)(void*, void*, int*))((char*)((((Struct_1407cead0_a1*)actor)->graphHolder)) + 0x88))(&(((Struct_1407cead0_a1*)actor)->graphHolder), &r->iGetUpType, &getUpType);
    TESObjectCELL* parentCell = actor->parentCell;
    long long worldHandle;
    if (parentCell)
        worldHandle = (long long)parentCell->GetbhkWorld();
    else
        worldHandle = 0;
    Struct_1407cead0_v6* object = (Struct_1407cead0_v6*)Actor_GetCharController((char*)actor);
    *(long long*)((Struct_1407cead0_v6_2*)object)->unk24C = 0;
    float t = actor->data.angle.z * kFloat_Neg0p5;
    __m128 s = sincosf_a8050(t);  // retail +0x6e: [rsp+0x28] = sin, shufps xmm2,xmm0,1 -> [rsp+0x2c] = cos
    float r0 = _mm_cvtss_f32(s);
    Pt rotationPoint;
    rotationPoint.x = r0;
    rotationPoint.y = _mm_cvtss_f32(_mm_shuffle_ps(s, s, 1));
    rotationPoint.a = 0;
    bhkCharacterController_ApplyRotation(object, &rotationPoint);
    float k = kFloat_0p0142875;
    float zeroVector[4];
    *(int*)&zeroVector[3] = 0;
    zeroVector[0] = actor->data.location.x * k;
    zeroVector[2] = actor->data.location.z * k;
    zeroVector[1] = actor->data.location.y * k;
    (*(void (**)(void*, float*, bool, int))(object->vtbl)->unk18)(object, zeroVector, true, 0);
    object->calculatePitchTimer = bhkCharacterController_fCalculatePitchTimeOut;
    int unk21C = 5;
    if (getUpType != 2)
        unk21C = 2;
    object->wantState = unk21C;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueTask_68e60(TaskQueueInterface_pInstance, actor, worldHandle);
    } else {
        char* mountedActor = (char*)Actor_GetCharController((char*)actor);
        if (mountedActor)
            bhkCharacterController_SetWorld((long long*)mountedActor, worldHandle);
    }
    if (getUpType) {
        if (getUpType == 1)
            goto done;
        if (getUpType == 2) {
            actor->StopCombat();
            goto done;
        }
    } else {
        actor->actorState2.weaponState |= 0x10u;
    }
    return 1;
done:
    actor->actorState1.lifeState &= 0xFDFFFFFFu;
    actor->actorState1.lifeState |= 0xC000000u;
    return 1;
}
