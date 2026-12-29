// MovementPlannerAgentHorseControls: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentHorseControls.h
#include "types/MovementPlannerAgent.h"
#include "types/MovementPlannerAgentHorseControls.h"
#include <intrin.h>
#include "types/PlayerControls.h"
#include "types/PlayerCamera.h"
#include "global_names.h"  // global names
extern "C" char DAT_141931508[];
extern "C" char DAT_141931578[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSFixedString_Release_On_9df40(void);
extern "C" char DAT_14324fe30[];
extern "C" int DAT_14324fe38;
extern "C" unsigned int DAT_14369a278;
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
struct PlayerControls;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char PlayerControls_QIsRunning(PlayerControls* self);
extern "C" float PlayerControls_GetLerpGraphValue(PlayerControls* self, int useAltPairs, float a3);
extern "C" float NiPoint3_GetZAngleFromVector(void* v);
// 140edbdc0
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}

// sub_1407a7ef0  name: MovementPlannerAgentHorseControls::MovementPlannerAgentHorseControls  // src: LE_MAP (??0MovementPlannerAgentHorseControls@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 5.0)
// sub_1407a7ef0: MovementPlannerAgentHorseControls ctor (base ctor call, zero +0x20, set vptrs)
MovementPlannerAgentHorseControls* MovementPlannerAgentHorseControls::Construct_1407a7ef0() {
    SKD_FN(1407a7ef0);
    // base ctor first, then clear the +0x20 member and set the vtable pointers
    this->Construct();  // src: GUESS (low)
    this->movementController = 0;
    (*(void**)(this)) = MovementPlannerAgentHorseControls_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentHorseControls_vftable_IMovementPlannerAgent;
    return this;  // src: GUESS (low)
}

// sub_1407a8220  name: MovementPlannerAgentHorseControls::`scalar deleting destructor'  // src: LE_MAP (??_GMovementPlannerAgentHorseControls@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementPlannerAgentHorseControls)
// MovementPlannerAgentHorseControls ctor: vptrs at +0 and +0x18, clear +0x20, base init, optional delete(size 0x28).
MovementPlannerAgentHorseControls* MovementPlannerAgentHorseControls::DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1407a8220);
    bool slot4Empty = this->movementController == 0;  // src: GUESS (medium)
    *((void**)this) = MovementPlannerAgentHorseControls_vftable;
    this->__vftable_IMovementPlannerAgent_ = MovementPlannerAgentHorseControls_vftable_IMovementPlannerAgent;
    if (!slot4Empty)
        this->movementController = nullptr;
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1407a7f60  name: MovementPlannerAgentHorseControls::RegisterWithController  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
void MovementPlannerAgentHorseControls::RegisterWithController_1407a7f60(unsigned long long b) {
    SKD_FN(1407a7f60);
    *(unsigned long long*)&this->movementController = b;
}

// sub_1407a7fa0  name: MovementPlannerAgentHorseControls::GetAgentType  // src: LE_MAP (?GetAgentType@MovementPlannerAgentHorseControls@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementPlannerAgentHorseControls)
// Function-local static init guard (thread-local fast path); returns &static object at 0x14324fe30.
void* MovementPlannerAgentHorseControls::GetAgentType_1407a7fa0() {
    SKD_FN(1407a7fa0);
    // Per-thread value read from the TLS block; compared against the guard's state.
    int tlsGen = *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08);  // src: GUESS (low)
    if (MovementPlannerAgentHorseControls_GetAgentType_a7fa0_guard <= tlsGen)
        return MovementPlannerAgentHorseControls_GetAgentType_a7fa0_static_data;
    crt_Init_thread_header(&MovementPlannerAgentHorseControls_GetAgentType_a7fa0_guard);
    if (MovementPlannerAgentHorseControls_GetAgentType_a7fa0_guard != -1)
        return MovementPlannerAgentHorseControls_GetAgentType_a7fa0_static_data;
    BSFixedString_ctor_b0f90(MovementPlannerAgentHorseControls_GetAgentType_a7fa0_static_data, "Planner Horse Controls");
    try {
        crt_atexit(BSFixedString_Release_On_9df40);
    } catch (...) { throw; }
    {
        InitFooter f{&MovementPlannerAgentHorseControls_GetAgentType_a7fa0_guard};
    }
    return MovementPlannerAgentHorseControls_GetAgentType_a7fa0_static_data;
}

// sub_1407a8060  name: MovementPlannerAgentHorseControls::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementPlannerAgentHorseControls@@UAEXABUMovementPlannerUpdateDataSmallDelta@@AAVMovementPlannerAgentReturnDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementPlannerAgentHorseControls (+0x18))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a8060: planner agent of the player's own controls (table 0x141931588): writes the wanted heading, speed and rotation from the movement
// input (PlayerControls 0x1431a5698 +0x24 / +0x28). Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void MovementPlannerAgentHorseControls::UpdateSmallDelta(void* a2, float* output /* src: GUESS (medium) */) {
    SKD_FN(1407a8060);
    char* agent = (char*)this;
    (void)a2;
    PlayerControls* g = PlayerControls_pInstance;
    if (!g->data.fovSlideMode) {
        void* obj = *(void**)(agent - 8);
        Vec3 rot = {0.0f, 0.0f, 0.0f};
        (*(void (**)(void*, Vec3*))(*(char**)obj + 0x20))(obj, &rot);

        PlayerControls* controls = PlayerControls_pInstance;
        Vec3 dir;
        float dx = controls->data.moveInputVec.x;
        float dy = controls->data.moveInputVec.y;
        dir.y = dy;
        dir.x = dx;
        dir.z = 0.0f;

        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx)));
        float norm;
        if (len > 0.000001f) {
            if (len >= 0.1f) {
                float ang = NiPoint3_GetZAngleFromVector(&dir.x);
                rot.z = ang;
                rot.z = ang + PlayerCamera_pInstance->yaw;
            }
            norm = len;
        } else {
            norm = 0.0f;
        }

        float z = rot.z;
        float clamped = norm > 0.0f ? norm : 0.0f;
        rot.y = 0.0f;
        if (clamped > 1.0f)
            clamped = 1.0f;

        float factor = PlayerControls_GetLerpGraphValue(PlayerControls_pInstance, 0, clamped);
        float scale = 1.0f;
        if (PlayerControls_QIsRunning(PlayerControls_pInstance))
            scale = 2.0f;

        float rx = rot.x;
        float ry = rot.y;
        *(unsigned long long*)&output[0] = 0x3F800000ULL;
        output[3] = z;
        *(unsigned int*)&output[2] = 0;
        output[4] = scale * factor;
        output[5] = 1.0f;
        output[6] = rx;
        output[8] = rot.z;
        output[7] = ry;
    }
}
