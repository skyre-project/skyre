// name: StartConversation_Execute  // src: EXE (script command table entry 142080570 "StartConversation": its execute function)
// Scoped-slot helper: sub_140355e60 (allocates/tears down two 24-byte sub-objects with a -2 EH frame).
#include "types/PackageLocation.h"
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Actor;
struct PackageLocation;
struct TESObjectREFR;
struct TESPackage;

namespace {
// Struct_140355e60_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140355e60_v17 {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x6];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_140355e60_v17) == 0x1C, "Struct_140355e60_v17 layout");
}

namespace {
// Struct_140355e60_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140355e60_handle {
    unsigned char _pad_0[0x24];
    unsigned char packageType;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140355e60_handle) == 0x25, "Struct_140355e60_handle layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" PackageLocation* PackageLocation_ctor_a3370(void* a);  // 1404a3370
extern "C" char* PackageLocation_dtor_a3460(void* a);  // 1404a3460
extern "C" void PackageLocation_SetLocReference(PackageLocation* self, TESObjectREFR* owner);  // 1404a36b0
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* a);  // 1406a15c0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

namespace {
struct Slot24 {
    char d[24];
    Slot24() { PackageLocation_ctor_a3370(d); }
    ~Slot24() { PackageLocation_dtor_a3460(d); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140355e60(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x80..0xa0 {targetRef +0x0, firstLocRef +0x8, secondLocRef +0x10, v20 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x20];
    using slf_v17_t0 = char*;
    slf_v17_t0& targetRef = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: targetRef overruns its retail slot");
    using slf_v17_t1 = char*;
    slf_v17_t1& firstLocRef = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: firstLocRef overruns its retail slot");
    using slf_v17_t2 = char*;
    slf_v17_t2& secondLocRef = *reinterpret_cast<slf_v17_t2*>(slf_v17 + 0x0 + 0x10);
    static_assert(sizeof(slf_v17_t2) <= 0x8, "splitlocal_fix: secondLocRef overruns its retail slot");
    using slf_v17_t3 = char*;
    slf_v17_t3& v20 = *reinterpret_cast<slf_v17_t3*>(slf_v17 + 0x0 + 0x18);
    static_assert(sizeof(slf_v17_t3) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    targetRef = 0;
    firstLocRef = 0;
    secondLocRef = 0;
    v20 = 0;
    unsigned char flag = 1;
    unsigned char byte0 = 0;
    bool result = Script_ParseParameters((char*)self, (char*)data, (unsigned*)outOffset, form, (long long)secondRef, scriptObj, (long long)locals, &targetRef, &v20, &firstLocRef, &secondLocRef, &flag, &byte0);
    if (!result)
        return result;
    if (!form || !targetRef || (form->formFlags & 0x800) || (((Struct_140355e60_v17*)targetRef)->formFlags & 0x800))
        return 1;
    PackageLocation* slotA /* src: GUESS (medium) */ = 0;
    PackageLocation* slotB /* src: GUESS (medium) */ = 0;
    Slot24 firstLocation;
    Slot24 secondLocation;
    if (firstLocRef) {
        slotA = (PackageLocation*)firstLocation.d;
        PackageLocation_SetLocReference((PackageLocation*)firstLocation.d, (TESObjectREFR*)firstLocRef);
    }
    if (secondLocRef) {
        slotB = (PackageLocation*)secondLocation.d;
        PackageLocation_SetLocReference((PackageLocation*)secondLocation.d, (TESObjectREFR*)secondLocRef);
    }
    Actor* actor /* src: GUESS (medium) */ = 0;  // src: GUESS (confidence: low) (read off the code: actor -> Actor)
    if (form->formType == FormType::kActorCharacter)
        actor = (Actor*)form;
    Actor* targetObj /* src: GUESS (medium) */ = 0;
    if (targetRef && ((Struct_140355e60_v17*)targetRef)->formType == 0x3e)
        targetObj = (Actor*)targetRef;
    // Bail out to the activate path when either side is unusable or already flagged.
    if (!actor || !targetObj || (actor->formFlags & 0x800) || (targetObj->formFlags & 0x800) || (actor->actorState1.lifeState & 0x3c000) == 0x1c000) {
        form->ActivateRef(targetRef, 0, 0, 1, 0);
    } else if (actor != (Actor*)g_pPlayer) {
        actor->InitiateDialogue(targetObj, slotA, slotB);
        Struct_140355e60_handle* handle /* src: GUESS (low) */ = (Struct_140355e60_handle*)Actor_GetCurrentPackage_a15c0(actor);
        if (handle && handle->packageType == 0x1c)
            (*(char**)&g_pPlayer->aiConversationRunning) = (char*)handle;
    } else {
        targetObj->ActivateRef((char*)g_pPlayer, 0, 0, 1, 0);
    }
    return 1;
}
