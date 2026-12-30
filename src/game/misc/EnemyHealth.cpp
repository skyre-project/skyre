// EnemyHealth: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnemyHealth.h
#include "ref_handle.h"
#include "gfx_value.h"
#include <math.h>
#include "types/_enums.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/IUIMessageData.h"
#include "types/Actor.h"
#include "types/UIMessage.h"
#include "types/FxDelegateArgs.h"
#include "types/HUDData.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/EnemyHealth.h"
#include "types/PlayerCamera.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140939270_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140939270_child {
    unsigned char _pad_0[0x10];
    int dataType;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140939270_child) == 0x14, "Struct_140939270_child layout");
}

namespace {
// Struct_1409392b0_args: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409392b0_args {
    unsigned char _pad_0[0x48];
    long long healthMeter;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x40];
    long long nameFrame;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x10];
    long long nameText;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409392b0_args) == 0xB0, "Struct_1409392b0_args layout");
}

struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" float Actor_GetActorValuePercentage(char* self, unsigned int actorValue);  // 140679a00
extern "C" void sub_14075d520(PlayerCharacter* self, bool direction);
extern "C" long long GFxValue_SetNumber(char* self, double value);  // 140909030
extern "C" void EnemyHealth_SetPercent(EnemyHealth* self);  // 140939320
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" char GFxValue_ObjectInterface_GotoAndPlay_f5dc0(void** self, void* characterHandle, int frame, unsigned char stop);  // 140cf5dc0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" char GFxValue_ObjectInterface_SetText_f8450(void** self, void* pdata, void* ptext, unsigned char ishtml);  // 140cf8450
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_14182480c;
extern "C" double DAT_141976ea8;
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5bf14;
extern "C" unsigned int DAT_1420bac88;
extern "C" int DAT_1420baca0;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" unsigned int DAT_143275610;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct BSStrGuard {
    BSStr s;
    __forceinline BSStrGuard(const char* src) {
        s.data = nullptr;
        *(unsigned int*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~BSStrGuard() {
        if (s.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        }
    }
};

struct GFxVal {
    void* mgr;
    unsigned int type;
    unsigned int pad;
    void* val;
    __forceinline GFxVal() : mgr(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, (int*)val);
            mgr = nullptr;
        }
        type = 0;
    }
};

struct DisplayInfo {
    char pad0[0x28];
    double xScale;
    char pad30[0x30];
    char m1[0x40];
    char m2[0x40];
    unsigned short varsSet;
    char padE2[6];
    __forceinline DisplayInfo() {
        NiMatrix4_SetIdentity(m1);
        NiMatrix4_SetIdentity(m2);
        varsSet = 0;
    }
};

}
extern "C" bool Actor_IsActorValueDamaged(void* self, unsigned v);  // 1406c44f0
extern "C" void sub_1409390e0(void* self, void* a2);
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" long long HUDObject_Teardown(char* self);  // 14093ba60
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
namespace {
struct BaseObj {
    char pad[0x38];
    __forceinline ~BaseObj() { HUDObject_Teardown((char*)this); }
};

struct GFxVal_14093bce0 {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* p2;
    __forceinline ~GFxVal_14093bce0() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, p2);
            p0 = nullptr;
        }
    }
};

struct FullObj : BaseObj {
    GFxVal_14093bce0 v1;
    GFxVal_14093bce0 v2;
    GFxVal_14093bce0 v3;
    void* extra;
    __forceinline ~FullObj() {}
};
}

namespace {

struct NumberArgument {
    char value[sizeof(gfx::PlayerValue)];  // an array of one GFxValue
    __forceinline explicit NumberArgument(double number) {
        EHVectorConstructorIterator(value, sizeof(value), 1, (void (*)(void*))GFxValue_ctor_75550, (void (*)(void*))GFxValue_Release);
        GFxValue_SetNumber(value, number);
    }
    __forceinline ~NumberArgument() { CRT_EHVectorDestructorIterator(value, sizeof(value), 1, (void (*)(void*))GFxValue_Release); }
};

// The three things of the movie that the object holds; src: GUESS (high)
__forceinline const gfx::PlayerValue& BarOf(const EnemyHealth* health) { return *(const gfx::PlayerValue*)&health->healthMeter; }
__forceinline const gfx::PlayerValue& FrameOf(const EnemyHealth* health) { return *(const gfx::PlayerValue*)&health->nameFrame; }
__forceinline const gfx::PlayerValue& NameOf(const EnemyHealth* health) { return *(const gfx::PlayerValue*)&health->nameText; }
__forceinline bool IsDisplayObject(const gfx::PlayerValue& value) { return value.Kind() == gfx::PlayerValue::kDisplayObject; }

__forceinline void CallBar(const EnemyHealth* health, const char* function, const NumberArgument& percent) {
    const gfx::PlayerValue& bar = BarOf(health);
    GFxValue_ObjectInterface_Invoke((void**)bar.objectInterface, (char*)bar.object, 0, function, (char*)percent.value, 1, IsDisplayObject(bar));
}

__forceinline void Remember(EnemyHealth* health, float percent) {
    health->lastShown = appTimer;  // the time
    health->percent = percent;
}

__forceinline unsigned LengthOf(const char* text) {
    size_t length = 0;
    while (text[length]) ++length;
    return (unsigned)length;
}

// The frame around the name is an animation that gets wider; it stops where the name fits.
__forceinline void FitFrameTo(const gfx::PlayerValue& frame, const char* name) {
    const unsigned kLongest = 50, kMargin = 5;
    const float kFramesPerLetter = 3.5f;
    const unsigned length = LengthOf(name);
    const int stop = (int)(long long)((float)((length > kLongest ? kLongest : length) + kMargin) * kFramesPerLetter);
    GFxValue_ObjectInterface_GotoAndPlay_f5dc0((void**)frame.objectInterface, frame.object, stop, true);
}

__forceinline void WriteName(void* movie, const gfx::PlayerValue& field, const char* name) {
    BSStrGuard copy(name);
    GFxVal text;
    GFxMovieView_CreateString(movie, &text, copy.s.data ? copy.s.data : str_Empty_19);
    const bool isManaged = (text.type & gfx::PlayerValue::kManaged) != 0;
    GFxValue_ObjectInterface_SetText_f8450((void**)field.objectInterface, field.object, isManaged ? *(void**)text.val : text.val, 0);
}

void ShowNewEnemy(EnemyHealth* health, TESObjectREFR* enemy, float percent) {
    Remember(health, percent);
    NumberArgument argument(percent);
    CallBar(health, "SetPercent", argument);
    const gfx::PlayerValue& frame = FrameOf(health);
    if (IsDisplayObject(frame) && IsDisplayObject(NameOf(health))) {
        const unsigned short kHasXScale = 0x20;
        DisplayInfo info;
        GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)frame.objectInterface, frame.object, (char*)&info);
        info.varsSet |= kHasXScale;
        info.xScale = 100.0;
        GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)frame.objectInterface, frame.object, (char*)&info);
        FitFrameTo(frame, (const char*)enemy->GetDisplayFullName());
        WriteName(health->view, NameOf(health), (const char*)enemy->GetDisplayFullName());
    }
    health->isNewEnemy = false;
}

// 0 for somebody who isn't there or is dead; the living have 1 % at least.
__forceinline float HealthOf(TESObjectREFR* enemy) {
    const unsigned kHealth = 24;  // src: COMMONLIB (ActorValue)
    if (!enemy || !enemy->parentCell || enemy->parentCell->cellDetached || enemy->IsDead(false)) return 0.0f;
    const float health = Actor_GetActorValuePercentage((char*)enemy, kHealth);
    if (!(health > 0.0f)) return health;
    const float percent = health * 100.0f;
    const float atLeastOne = percent > 1.0f ? percent : 1.0f;
    return atLeastOne < 100.0f ? atLeastOne : 100.0f;
}

__forceinline bool IsLookedAt(const TESObjectREFR* enemy, const PlayerCharacter* player) {
    const float kPi = 3.14159274f, kDegrees = 57.2957764f;
    const clib::NiPoint3& to = enemy->data.location;
    const clib::NiPoint3& from = player->data.location;
    float direction[3];
    direction[2] = to.z - from.z;
    direction[1] = to.y - from.y;
    direction[0] = to.x - from.x;
    float angle = NiPoint3_GetUnclampedZAngleFromVector(direction) - PlayerCamera_pInstance->yaw;
    if (angle <= -kPi)
        angle += 2 * kPi;
    else if (angle > kPi)
        angle = 2 * kPi - angle;
    return fabsf(angle * kDegrees) <= (float)iEnemyHealthDisplayAngle_Interface;
}

__forceinline bool IsTargetLocked(const PlayerCharacter* player) {  // the enemy that the player's dragon is after
    return (*(const unsigned char*)&player->playerFlags.dragonRideTargetLocked & 4) != 0;
}

}  // namespace

// sub_140938b40  name: EnemyHealth::Update  // src: LE_MAP (?Update@EnemyHealth@@UAEXXZ, matched by vtable slot 0x1 of EnemyHealth)
// The health bar at the top of the screen: whose health it shows, how much is left, and when it goes away again.
// locals: src: GUESS (confidence: high) (named from their use)
void EnemyHealth::Update() {
    SKD_FN(140938b40);
    refhandle::ReferencePointer lastHit;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->lastHit, (char**)&lastHit.object);
    unsigned lockedHandle = g_pPlayer->lockedTargetHandle;  // src: GUESS (medium)
    refhandle::ReferencePointer locked;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lockedHandle, (char**)&locked.object);
    TESObjectREFR* enemy = locked.object;
    if (!enemy && lastHit.object && lastHit.object->formType == FormType::kActorCharacter) enemy = lastHit.object;

    const float percent = HealthOf(enemy);
    const bool isAlive = percent < 0.0f || percent > 0.0f;  // retail: NaN counts as 0
    if (!isAlive) {
        if (locked.object || IsTargetLocked(g_pPlayer))
            sub_14075d520(g_pPlayer, true);  // lets go of the locked enemy; src: GUESS (low)
        else
            EnemyHealth_SetPercent(this);  // the name is wrong: it hides the bar; src: GUESS (medium)
        return;
    }
    if (this->isNewEnemy) return ShowNewEnemy(this, enemy, percent);

    const bool isFighting = ((Actor*)enemy)->IsInCombatWithActor(g_pPlayer) != 0;
    if (percent == this->percent) {
        if (isFighting) return;
        const bool isRecent = appTimer - this->lastShown <= iEnemyHealthDisplayTime_Interface;
        if (isRecent && IsLookedAt(enemy, g_pPlayer)) return;
        if (!locked.object && !IsTargetLocked(g_pPlayer)) EnemyHealth_SetPercent(this);
        return;
    }
    Remember(this, percent);
    CallBar(this, "SetTargetPercent", NumberArgument(percent));
}

// sub_1409390e0  name: UpdateCombatTargetState  // src: GUESS (confidence: low) (sets state+0x34 to 0/1/2 via Actor::IsCombatTarget checks, then releases two refcounted records)
// sub_1409390e0: cached-record state update with refcounted release of two records.
char EnemyHealth::sub_1409390e0(char* source__p /* src: GUESS (medium) */) {
    HUDData* source = (HUDData*)source__p;
    SKD_FN(1409390e0);
    EnemyHealth* state /* src: GUESS (medium) */ = this;
    Actor* recA = 0;  // src: GUESS (low)
    int handleVal;  // src: GUESS (low)
    Actor* recB;  // src: GUESS (low)
    Actor* rec0;  // src: GUESS (low)
    Actor* rec1;  // src: GUESS (low)
    Actor* target;  // src: GUESS (medium)
    char result;  // src: GUESS (medium)

    // Resolve the source's handle to a record (recA).
    BSPointerHandleManagerInterface_GetSmartPointer(&source->crosshairRef, (char**)&recA);
    handleVal = ((PlayerCharacter*)(*(void**)&g_pPlayer))->lockedTargetHandle;
    recB = 0;
    // Resolve the cached player handle to a second record (recB).
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleVal, (char**)&recB);
    result = ((Actor*)*(void**)&g_pPlayer)->IsOnMount();
    rec0 = recA;
    rec1 = recB;
    if (result) {
        if (!rec1) {
            EnemyHealth_SetPercent(state);
            goto L21;
        }
        target = rec1;
    } else if (rec1) {
        target = rec1;
    } else {
        target = 0;
        if (rec0 && (char)rec0->formType == 0x3e)  // 0x3e marks a valid record type
            target = rec0;
    }
    if (target) {
        if (target->IsInCombatWithActor((Actor*)(*(void**)&g_pPlayer))) {
            this->targetState = 1;
            goto L15;
        }
        result = Actor_IsActorValueDamaged(target, 0x18);
        if (result || rec1) {
            this->targetState = 2;
            goto L15;
        }
    } else {
        if ((int)this->targetState == 2)
            EnemyHealth_SetPercent(state);
        this->targetState = 0;
    }
    goto L21;

L15:
    if (rec1) {
        this->isNewEnemy = (int)this->lastHit != ((PlayerCharacter*)(*(void**)&g_pPlayer))->lockedTargetHandle;
        result = ((PlayerCharacter*)(*(void**)&g_pPlayer))->lockedTargetHandle;
        this->lastHit = ((PlayerCharacter*)(*(void**)&g_pPlayer))->lockedTargetHandle;
    } else {
        this->lastHit = (int)source->crosshairRef;
        this->isNewEnemy = 1;
        result = (char)(int)source->crosshairRef;
    }

L21:
    // Release the refcounted records; the last reference frees the object.
    if (rec1) {
        if (((_InterlockedExchangeAdd((volatile long*)&rec1->_refCount, -1) - 1) & 0x3ff) == 0)
            result = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*rec1))->DeleteThis)(&static_cast<BSHandleRefObject&>(*rec1));
        rec0 = recA;
    }
    if (rec0 && ((_InterlockedExchangeAdd((volatile long*)&rec0->_refCount, -1) - 1) & 0x3ff) == 0)
        result = ((char (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*rec0))->DeleteThis)(&static_cast<BSHandleRefObject&>(*rec0));
    return result;
}

// sub_140939270  name: EnemyHealth::ProcessMessage  // src: LE_MAP (?ProcessMessage@EnemyHealth@@UAE_NPAVUIMessage@@@Z, matched by vtable slot 0x2 of EnemyHealth)
// sub_140939270: if a2->+0x10 is non-null with dword +0x10 == 8, call sub_1409390e0(a1, it) and return 1; else 0.
char EnemyHealth::TryApplyTypedChild(UIMessage* ref__p /* src: GUESS (low) */) {
    UIMessage* ref = ref__p;
    SKD_FN(140939270);
    if (!ref)
        return 0;
    IUIMessageData* child = ref->data;  // src: GUESS (medium)
    if (!child || ((Struct_140939270_child*)child)->dataType != 8)
        return 0;
    ::sub_1409390e0(this, child);
    return 1;
}

// sub_1409392b0  name: EnemyHealth::RegisterHUDComponent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of HUDObject; the name our header has for it from CommonLib; LE: RegisterHUDComponents)
// sub_1409392b0: calls sub_1405759c0 on four sub-objects of a1 using pointers loaded from a2->+0x28; tail-calls the last.
long long* EnemyHealth::RegisterHUDComponent_1409392b0(FxDelegateArgs* owner__p /* src: GUESS (low) */) {
    FxDelegateArgs* owner = owner__p;
    SKD_FN(1409392b0);
    GFxValue_assign((long long*)&this->root, (long long*)owner->_args);
    GFxValue_assign((long long*)&this->healthMeter, &((Struct_1409392b0_args*)owner->_args)->healthMeter);
    GFxValue_assign((long long*)&this->nameFrame, &((Struct_1409392b0_args*)owner->_args)->nameFrame);
    return GFxValue_assign((long long*)&this->nameText, &((Struct_1409392b0_args*)owner->_args)->nameText);
}

// sub_14093bce0  name: EnemyHealth::`scalar deleting destructor'  // src: LE_MAP (??_GEnemyHealth@@UAEPAXI@Z, matched by vtable slot 0x0 of EnemyHealth)
// Scalar deleting destructor for 0x88-byte object with three GFxValue members
EnemyHealth* EnemyHealth::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14093bce0);
    FullObj* self /* src: GUESS (high) */ = (FullObj*)this;
    // Run member destructors first; bit 0 of the flag requests the memory be freed.
    self->FullObj::~FullObj();
    if (deleteFlags & 1) {
        operator_delete_sized((__int64)self, 0x88);  // src: GUESS (low)
    }
    return (EnemyHealth*)self;  // src: GUESS (low)
}
