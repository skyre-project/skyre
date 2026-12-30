// LookHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LookHandler.h
#include "types/PlayerControlsData.h"
#include "types/MouseMoveEvent.h"
#include "types/InputEvent.h"
#include "types/LookHandler.h"
#include "types/Actor.h"
#include "types/BSSceneGraph.h"
#include "types/PlayerCamera.h"
#include <math.h>
#include <string.h>
#include "types/SceneGraph.h"
#include "types/UserEvents.h"
#include "global_names.h"  // global names
#include "types/MagicItem.h"
#include "types/MagicCaster.h"
#include "types/SixaxisEvent.h"
#include <intrin.h>

namespace {
// Struct_1407b32a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b32a0_this {
    unsigned char _pad_0[0x40];
    int savedEventSource;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b32a0_this) == 0x44, "Struct_1407b32a0_this layout");
}

namespace {
// Struct_1407b32a0_ev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b32a0_ev {
    unsigned char _pad_0[0x80];
    unsigned char orientation[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b32a0_ev) == 0x88, "Struct_1407b32a0_ev layout");
}

namespace {
// Struct_1407b32a0_DAT_1420b88d8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b32a0_DAT_1420b88d8 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b32a0_DAT_1420b88d8) == 0xC, "Struct_1407b32a0_DAT_1420b88d8 layout");
}

namespace {
// Struct_1407b32a0_DAT_1420b8908: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b32a0_DAT_1420b8908 {
    unsigned char _pad_0[0x8];
    char isEnabled;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b32a0_DAT_1420b8908) == 0x9, "Struct_1407b32a0_DAT_1420b8908 layout");
}

namespace {
// Struct_1407b4f40_eventTypeObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b4f40_eventTypeObj {
    void* eventName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b4f40_eventTypeObj) == 0x8, "Struct_1407b4f40_eventTypeObj layout");
}
extern "C" char DAT_1419350d0[];
extern "C" char DAT_1418ecbc8[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" bool DAT_1420b88b0;
extern "C" bool DAT_1420b88c8;
extern "C" char DAT_1420b88d8[];
extern "C" char DAT_1420b88f0[];
extern "C" char DAT_1420b8908[];
extern "C" char DAT_1420b8920[];
extern "C" char* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_14331c658;
extern "C" float DAT_14331c65c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420cf9e0;
extern "C" float DAT_1420ccacc;
extern "C" bool Character_IsRangedAttackState(char* a);  // 1406cb9f0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" bool LookHandler_CanAimCurrentSpell(void* unused, int a2);  // 1407b4490
extern "C" void LookHandler_ResetSixaxis(void* p);  // 1407b4d10
extern "C" char* sub_1407b1790(char* self, char* other);
extern "C" float* NiQuaternion_UnitInverse(float* out, const float* in);  // 140ef8d30
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" bool Actor_IsOnHorse(char* self);  // 140285a30
extern "C" void Actor_AdjustLookPitch(char* self, float v);  // 140693050
extern "C" void Actor_ModHeading(char* a, float f);  // 140674210
extern "C" bool sub_1407b5200(void* self, void* entry);
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)
struct Actor;
struct ActorState;
struct MagicCaster;
extern "C" MagicCaster* Actor_GetMagicCasterAt(Actor* a, int b);  // 1406d4d20
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" bool MagicItem_CanCastUnderwater(MagicItem* self);  // 1401502e0
namespace {
// Struct_1407b4d10_built: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b4d10_built {
    unsigned char _pad_0[0x30];
    long long unk30;                    // 30
    double unk38;                       // 38
    int unk40;                          // 40
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    int unk4C;                          // 4C
    double unk50;                       // 50
    int unk58;                          // 58
    unsigned char unk5C[0x8];           // 5C  src: SHAPE (embedded object: address only)
    int unk64;                          // 64
    double unk68;                       // 68
    int unk70;                          // 70
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    int unk7C;                          // 7C
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407b4d10_built) == 0x88, "Struct_1407b4d10_built layout");
}
namespace {
// Struct_1407b4d10_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b4d10_out {
    unsigned char _pad_0[0x20];
    int device;                          // 20  src: GUESS (medium)
    int eventType;                          // 24  src: GUESS (medium)
    long long next;                    // 28  src: GUESS (medium)
    unsigned char userEvent[0x8];           // 30  src: GUESS (medium)
    int idCode;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    long long unk48;                    // 48
    double unk50;                       // 50
    int unk58;                          // 58
    unsigned char unk5C[0x8];           // 5C
    int unk64;                          // 64
    double unk68;                       // 68
    int unk70;                          // 70
    unsigned char unk74[0x8];           // 74
    int unk7C;                          // 7C
    double unk80;                       // 80
    int unk88;                          // 88
    unsigned char unk8C[0x8];           // 8C
    int unk94;                          // 94
    unsigned char unk98[0x10];          // 98
    long long unkA8;                    // A8
    int unkB0;                          // B0
    int unkB4;                          // B4
};
static_assert(sizeof(Struct_1407b4d10_out) == 0xB8, "Struct_1407b4d10_out layout");
}
extern "C" SixaxisEvent* SixaxisEvent_ctor(char* out, int ctorArg2 /* src: GUESS (low) */, int ctorArg3 /* src: GUESS (low) */, int ctorArg4 /* src: GUESS (low) */);  // 1407b1380
extern "C" char* BSFixedString_MoveAssign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1250

// sub_1407b1bc0  name: LookHandler::~LookHandler  // src: COMMONLIB (vtable slot 0x0: ~LookHandler() override)
// PlayerInputHandler ctor (base InputEvent at +0x18, member at +0x30), optional deleting dtor with size 0xb8
LookHandler* LookHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407b1bc0);
    BSFixedString_Release(&this->sixaxisEvent.userEvent);
    this->sixaxisEvent.__vftable = InputEvent_vftable;
    *(char**)this = PlayerInputHandler_vftable;
    // bit 0 requests the deleting variant: free the 0xb8-byte object after destruction
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0xb8);
    return this;
}

// sub_1407b32a0  name: LookHandler::ProcessSixaxis  // src: COMMONLIB (PlayerInputHandler vtable slot 0x3: void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data); slot 0x3 of vtbl_141935150, RTTI LookHandler)
// locals: src: GUESS (confidence: low) (named from their use)
// Motion-controller look/aim. Only active in the allowed player states (weapon type 7 with attack state 8..10,
// type 0xc with state 10, or sub_1407b4490(0/1) when the second setting is on) and while the look input in the
// controls data equals the two globals; otherwise the handler state is reset (sub_1407b4d10).
// Otherwise: delta = f(saved quat at this+0x98) * event quat (+0x80), converted to a 3x3 and to Euler angles;
// the angles are smoothed against the previous ones (this+0xa8/+0xac), optionally scaled, and applied to the
// player (sub_140693050 unless sub_140285a30, then sub_140674210); the event is copied to this+0x18.
void LookHandler::ProcessSixaxis(MouseMoveEvent* ev /* src: GUESS (medium) */, PlayerControlsData* data /* src: GUESS (medium) */) {
    SKD_FN(1407b32a0);
    bool active;  // src: GUESS (medium) whether the motion-control state is allowed
    if (bEnableSixaxisBowAiming_Controls && Character_IsRangedAttackState(g_pPlayer)) {
        Actor* pc = (Actor*)g_pPlayer;  // src: GUESS (high) player character from the singleton
        unsigned state = pc->actorState1.lifeState >> 0x1c;  // src: GUESS (medium) attack state nibble
        int type = (short)BGSEquipType_GetEquipTypeID((char*)AIProcess_GetEquippedRightHand((char*)pc->currentProcess));  // src: GUESS (medium) weapon type
        if (type == 7) {
            if (state - 8 > 2) {
                LookHandler_ResetSixaxis(this);
                return;
            }
            goto run;
        }
        if (type == 0xc) {
            active = state == 0xa;
            goto check;
        }
    }
    active = false;
    if (bEnableSixaxisMagicAiming_Controls) {
        if (LookHandler_CanAimCurrentSpell(this, 0) || LookHandler_CanAimCurrentSpell(this, 1))
            active = true;
    }
check:
    if (!active) {
        LookHandler_ResetSixaxis(this);
        return;
    }
run:
    if (NiPoint2_ZERO != data->lookInputVec.x || g_PlayerControls_Ctor_float != data->lookInputVec.y) {
        LookHandler_ResetSixaxis(this);
        return;
    }

    // Re-seed the handler's saved event when it was reset or the event source changed
    if (this->activeSixaxisID == -1 || ev->mouseInputX != ((Struct_1407b32a0_this*)this)->savedEventSource)
        sub_1407b1790((char*)&this->sixaxisEvent, (char*)ev);

    float e[4];  // src: GUESS (medium) event quaternion copy
    float saved[4];  // src: GUESS (medium) saved quaternion copy
    float scratch[4];  // src: GUESS (low) scratch output for the quat helper
    memcpy(saved, &this->sixaxisEvent.data[88], 0x10);
    memcpy(e, ((Struct_1407b32a0_ev*)ev)->orientation, 0x10);
    float* rp = NiQuaternion_UnitInverse(scratch, saved);
    float invQuatX = rp[0], invQuatY = rp[1], invQuatZ = rp[2], invQuatW = rp[3];  // src: GUESS (medium) saved quaternion components
    float eventQuatX = e[0], eventQuatY = e[1], eventQuatZ = e[2], e3 = e[3];  // src: GUESS (medium) event quaternion components

    // Quaternion delta = saved * event (component form)
    float a = ((invQuatY * eventQuatX + eventQuatY * invQuatX) + e3 * invQuatZ) - invQuatW * eventQuatZ;  // src: GUESS (low) quaternion delta x
    float b = ((invQuatZ * eventQuatX + eventQuatZ * invQuatX) + invQuatW * eventQuatY) - e3 * invQuatY;  // src: GUESS (low) quaternion delta y
    float c = ((invQuatW * eventQuatX + e3 * invQuatX) + eventQuatZ * invQuatY) - invQuatZ * eventQuatY;  // src: GUESS (low) quaternion delta z
    float w = ((eventQuatX * invQuatX - eventQuatY * invQuatY) - eventQuatZ * invQuatZ) - e3 * invQuatW;  // src: GUESS (low) quaternion delta w

    float bTwice = b + b;  // src: GUESS (low) doubled terms for quat-to-matrix
    float aTwice = a + a;  // src: GUESS (low)
    float cTwice = c + c;  // src: GUESS (low)
    float bb = b * bTwice;  // src: GUESS (low)
    float ab = a * bTwice;  // src: GUESS (low)
    float aa = a * aTwice;  // src: GUESS (low)
    float cc = c * cTwice;  // src: GUESS (low)
    float ac = a * cTwice;  // src: GUESS (low)
    float wb = w * bTwice;  // src: GUESS (low)
    float wa = w * aTwice;  // src: GUESS (low)
    float wc = w * cTwice;  // src: GUESS (low)
    float bc = b * cTwice;  // src: GUESS (low)
    const float one = kFloat_1_copy10;  // src: GUESS (medium) 1.0f constant

    float m[9];  // src: GUESS (medium) 3x3 rotation matrix
    m[0] = one - (cc + bb);
    m[3] = ab + wc;
    m[1] = ab - wc;
    m[6] = ac - wb;
    m[2] = ac + wb;
    m[7] = bc + wa;
    m[5] = bc - wa;
    m[4] = one - (cc + aa);
    m[8] = one - (bb + aa);

    float eulerZ;  // src: GUESS (low) Euler output; retail rsp+0x24
    float eulerY;  // src: GUESS (low) Euler output; retail rsp+0x20
    float eulerX = 0.0f;  // src: GUESS (low) Euler output; retail rsp+0x108
    NiMatrix3_ToEulerAnglesZXY(m, &eulerZ, &eulerX, &eulerY);

    float y = eulerY;  // src: GUESS (medium) vertical look angle
    if (ev->mouseInputX != 1) {
        if (fabsf(eulerZ) > fabsf(eulerY))
            y = eulerZ;
    }
    float x = eulerX;  // src: GUESS (medium) horizontal look angle
    float kx, ky;  // src: GUESS (low) normalised scale factors
    if (this->activeSixaxisID == -1) {
        kx = one;
        ky = one;
    } else {
        float inv = one / ((Struct_1407b32a0_DAT_1420b88d8*)Setting_fSixaxisAlphaMaxThreshold_Controls)->settingValue;  // src: GUESS (low) reciprocal of setting
        kx = fabsf(x) * inv;
        ky = fabsf(y) * inv;
    }
    float lo = ((Struct_1407b32a0_DAT_1420b88d8*)Setting_fSixaxisAlphaMin_Controls)->settingValue;  // src: GUESS (low) lower clamp from setting
    float fx, fy;  // src: GUESS (low) clamped smoothing factors
    if (kx > one)
        fx = one;
    else
        fx = lo > kx ? lo : kx;
    if (ky > one)
        fy = one;
    else
        fy = lo > ky ? lo : ky;

    float px = this->smoothedPitchDelta;  // src: GUESS (medium) previous x angle
    x = (x - px) * fx + px;
    float py = this->smoothedHeadingDelta;  // src: GUESS (medium) previous y angle
    y = (y - py) * fy + py;

    if (*(char*)&PlayerCamera_pInstance->bowZoomedIn != 0) {
        float s = one;  // src: GUESS (low) scale factor
        float lim = fDefaultWorldFOV_Display;  // src: GUESS (low) scale limit
        float cur = Main_spWorldRoot->cameraFOV;  // src: GUESS (low) current value
        if (((Struct_1407b32a0_DAT_1420b8908*)Setting_bSixaxisAimingRespectsFOV_Controls)->isEnabled != 0 && cur < lim)
            s = cur / lim;
        float cap = one;  // src: GUESS (low) cap from setting
        if (((Struct_1407b32a0_DAT_1420b8908*)Setting_bSixaxisAimingRespectsTimeMultiplier_Controls)->isEnabled != 0)
            cap = BSTimer_fGlobalTimeMultiplierTarget;
        cap = cap < s ? cap : s;
        x *= cap;
        y *= cap;
    }

    if (!Actor_IsOnHorse(g_pPlayer))
        Actor_AdjustLookPitch(g_pPlayer, x);
    Actor_ModHeading(g_pPlayer, y);
    data->hasUserInput = 1;
    this->activeSixaxisID = ev->mouseInputX;
    sub_1407b1790((char*)&this->sixaxisEvent, (char*)ev);
    ++*(int*)&this->sixaxisSampleCount;
    this->smoothedPitchDelta = x;
    this->smoothedHeadingDelta = y;
}

// sub_1407b4f40  name: LookHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
// sub_1407b4f40: vtable[2] result equals global+0x30 -> true; else if a2->+0xc==6 -> sub_1407b5200(a1,a2)
bool LookHandler::CanProcess(InputEvent* event /* src: GUESS (high) */) {
    SKD_FN(1407b4f40);
    Struct_1407b4f40_eventTypeObj* eventTypeObj = (Struct_1407b4f40_eventTypeObj*)event->QUserEvent();  // src: GUESS (low) (vtable slot 2 result on event)
    // Matching the cached global entry at +0x30 accepts the event outright.
    if (eventTypeObj->eventName == ((void*)g_pUserEvents->look.data))
        return true;
    if (event->eventType == 6) {
        if (sub_1407b5200(this, event))
            return true;
    }
    return false;
}

// sub_1407b3270  name: LookHandler::ProcessMouseMove  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of PlayerInputHandler; CommonLib's name; its number is 0x3: this build has two more slots here, the order follows from the event types the functions read)
// sub_1407b3270: converts int pair at rdx+0x28..0x2c to float pair at r8+0x8..0xc (negating the second)
void LookHandler::ProcessMouseMove_1407b3270(const MouseMoveEvent* mouseMoveEvent, float* out /* src: GUESS (medium) */) {
    SKD_FN(1407b3270);
    void* unusedArg /* src: GUESS (low) */ = (void*)this;  // src: GUESS (confidence: low) (read off the code: a3 -> float*)
    (void)unusedArg;
    out[2] = (float)(const int)mouseMoveEvent->mouseInputX;
    out[3] = -(float)(const int)mouseMoveEvent->mouseInputY;
}

// sub_1407b4490  name: LookHandler::CanAimCurrentSpell  // src: GUESS (confidence: medium) (caster has a spell whose delivery is not self and that works while swimming; gates bEnableSixaxisMagicAiming)
// sub_1407b4490: resolve object via global manager, vcall +0x2b8, then gated check via sub_1406e1530/sub_1401502e0.
bool LookHandler::CanAimCurrentSpell(int handle /* src: GUESS (low) */) {
    SKD_FN(1407b4490);
    MagicCaster* caster = Actor_GetMagicCasterAt((Actor*)g_pPlayer, handle);  // src: GUESS (medium)
    if (!caster)
        return false;
    MagicItem* spell = caster->currentSpell;  // src: GUESS (medium)
    if (!spell)
        return false;
    // vcall slot 0x2b8 on the spell; result gates the final check
    int hasResult = ((int (*)(MagicItem*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell);  // src: GUESS (low)
    if (!caster->currentSpell)
        return false;
    if (!hasResult)
        return false;
    if (ActorState_DoGetMoveModeBits((ActorState*)(g_pPlayer + 0xC0), (char*)0x400) && !MagicItem_CanCastUnderwater(caster->currentSpell))
        return false;
    return true;
}

// sub_1407b4d10  name: LookHandler::ResetSixaxis  // src: GUESS (confidence: medium) (puts a fresh SixaxisEvent into the handler and sets the active id to -1 and the sample count to 0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1407b4d10: copy fields from sub_1407b1380 result into *out, init tail fields, return 0
long long LookHandler::ResetSixaxis(int sourceDevice /* src: GUESS (low) */, int sourceKind /* src: GUESS (low) */, int sourceIndex /* src: GUESS (low) */) {
    SKD_FN(1407b4d10);
    Struct_1407b4d10_out* out /* src: GUESS (medium) */ = (Struct_1407b4d10_out*)this;
    // ONE 0x98 object (retail rsp0-0xa0): v7 (+0x0) and payloadBuf (+0x18, retail rsp0-0x88); sub_1407b1380 builds all of it
    struct {
        char v7[24];
        char v8[128];
    } o;
    static_assert(sizeof(o) == 0x98, "retail size");
    char(&payloadBuf)[128] = o.v8;
    SixaxisEvent* built = SixaxisEvent_ctor((char*)&o, sourceDevice, sourceKind, sourceIndex);  // src: GUESS (medium) result block filled by sub_1407b1380
    out->device = built->device;
    out->eventType = built->eventType;
    out->next = (long long)built->next;
    BSFixedString_MoveAssign(&out->userEvent, &built->userEvent);
    out->idCode = built->idCode;
    out->unk40 = (*(int*)&built->data);
    out->unk48 = ((Struct_1407b4d10_built*)built)->unk30;
    out->unk50 = ((Struct_1407b4d10_built*)built)->unk38;
    out->unk58 = ((Struct_1407b4d10_built*)built)->unk40;
    *(double*)&out->unk5C = *(double*)((Struct_1407b4d10_built*)built)->unk44;  // src: GUESS (confidence: medium) (read off the code: member double)
    out->unk64 = ((Struct_1407b4d10_built*)built)->unk4C;
    out->unk68 = ((Struct_1407b4d10_built*)built)->unk50;
    out->unk70 = ((Struct_1407b4d10_built*)built)->unk58;
    *(double*)&out->unk74 = *(double*)((Struct_1407b4d10_built*)built)->unk5C;
    out->unk7C = ((Struct_1407b4d10_built*)built)->unk64;
    out->unk80 = ((Struct_1407b4d10_built*)built)->unk68;
    out->unk88 = ((Struct_1407b4d10_built*)built)->unk70;
    *(double*)&out->unk8C = *(double*)((Struct_1407b4d10_built*)built)->unk74;
    out->unk94 = ((Struct_1407b4d10_built*)built)->unk7C;
    _mm_storeu_si128((__m128i*)&out->unk98, _mm_loadu_si128((const __m128i*)((Struct_1407b4d10_built*)built)->unk80));
    ((void (*)(void* str))BSFixedString_Release)(payloadBuf);
    out->unkB0 = -1;
    out->unkA8 = 0;
    out->unkB4 = 0;
    return 0;
}
