// GuardUtils__FindActorToWarn: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GuardUtils__FindActorToWarn.h
#include "types/GuardUtils__FindActorToWarn.h"
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "ref_counted_inc_dec_release.h"

namespace {
// Struct_1404473d0_self: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1404473d0_self {
    unsigned char _pad_0[0x30];
    unsigned char hasOwner;  // 30  src: GUESS (medium)
    unsigned char _pad_31[0xF];
    float radius;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned int distanceSquared;  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_1404473d0_unk20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404473d0_unk20 {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
};
}
struct Actor;
struct BGSKeyword;
struct TESForm;
struct TESObjectREFR;
extern "C" unsigned int PackageTarget_GetTargType(void*);  // 1404a5b10
extern "C" TESForm* PackageTarget_GetTargObject(void*);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargRefAlias(const void*);  // 1404a5b60
extern "C" BGSKeyword* PackageTarget_GetTargLinkedRefKeyword(const void*);  // 1404a5bb0
extern "C" unsigned int* PackageTarget_GetRef(void*, void*, void*);  // 1404a5a30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR*, void*);  // 140302050
extern "C" bool GuardUtils_CheckSuspicionsVsForm(TESForm*, Actor*);  // 140447270
namespace {
// Releases the held handle target (at +0x20) when the scope ends.
struct Ref {
    char* p;
    Ref() : p(0) {}
    ~Ref() noexcept {
        if (p) BaseRelNN(p + 0x20);
    }
};
}

// sub_1404473d0  name: GuardUtils::FindActorToWarn::FindActorToWarn  // src: LE_MAP (??0FindActorToWarn@GuardUtils@@QAE@AAVActor@@PAVTESQuest@@PAVTESObjectREFR@@PAVPackageTarget@@MABVNiPoint3@@PAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404473d0 -- record constructor: store args, flag from sub_140300440(c), squared radius, squared distance to a point
long long* GuardUtils__FindActorToWarn::FindActorToWarn(Actor* valueA /* src: GUESS (low) */, TESQuest* valueB /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, long long valueD /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, s64 refObj /* src: GUESS (medium) */) {
    SKD_FN(1404473d0);
    GuardUtils__FindActorToWarn* self = (GuardUtils__FindActorToWarn*)this;  // src: GUESS (confidence: low) (read off the code: valueB -> TESQuest)
    ((long long*)self)[0] = (long long)form;
    self->actor = (long long)valueA;
    self->quest = (long long)valueB;
    ((Struct_1404473d0_self*)((long long*)self))->radius = radius;
    self->unk18 = 0;
    *(long long*)&self->currentGuard = refObj;
    self->suspiciousOf = valueD;
    self->unk38 = pos;
    ((Struct_1404473d0_self*)((long long*)self))->distanceSquared = 0;
    unsigned char flag;  // src: GUESS (medium) set when form has an owner
    if (form != nullptr && form->GetOwner() != 0)
        flag = 1;
    else
        flag = 0;
    ((Struct_1404473d0_self*)((long long*)self))->hasOwner = flag;
    self->unk44 = ((Struct_1404473d0_self*)((long long*)self))->radius * ((Struct_1404473d0_self*)((long long*)self))->radius;
    if (refObj != 0) {
        float dy = pos[1] - ((Struct_1404473d0_unk20*)self->currentGuard)->posY;  // src: GUESS (high) y delta to ref location
        float dx = pos[0] - ((Struct_1404473d0_unk20*)self->currentGuard)->posX;  // src: GUESS (high) x delta to ref location
        *(float*)&((Struct_1404473d0_self*)((long long*)self))->distanceSquared = dy * dy + dx * dx;
    }
    return ((long long*)self);
}

// sub_140447660  name: GuardUtils::FindActorToWarn::CheckSuspicions  // src: LE_MAP (?CheckSuspicions@FindActorToWarn@GuardUtils@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140447660 -- sub-filter test for the candidate-reference search: switches on the filter-spec kind
// (sub_1404a5b10 of a1+0x28): 0/4 resolve a handle via a lookup and compare it with `a2`, 1 delegates to a nested
// matcher, 3 compares against a reference found via a list, 6 compares with the stored ref (a1+8), 2/empty accept,
// anything else (incl. 5) rejects.
bool GuardUtils__FindActorToWarn::CheckSuspicions(TESObjectREFR* candidate /* src: GUESS (medium) */) {
    SKD_FN(140447660);
    GuardUtils__FindActorToWarn* filterSpec /* src: GUESS (medium) */ = (GuardUtils__FindActorToWarn*)this;
    bool result = true;  // src: GUESS (medium)
    void* storedRef = (void*)filterSpec->actor;  // src: GUESS (medium) (a1+8 per header note)
    TESQuest* secondRef = (TESQuest*)(filterSpec->quest);  // src: GUESS (low)
    void* nestedSpec = (void*)filterSpec->suspiciousOf;  // src: GUESS (medium) (a1+0x28 filter spec)
    if (!nestedSpec) return result;
    switch (PackageTarget_GetTargType(nestedSpec)) {
    case 0: {
        unsigned long long key[2];  // src: GUESS (low)
        int outTag;  // src: GUESS (low)
        key[0] = (unsigned long long)storedRef;
        key[1] = (unsigned long long)secondRef;
        void* handleObj = PackageTarget_GetRef(nestedSpec, &outTag, key);  // src: GUESS (low)
        Ref handleRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleObj, &handleRef.p);
        result = ((char*)candidate) == handleRef.p;
        break;
    }
    case 1: {
        TESForm* nestedMatcher = PackageTarget_GetTargObject(nestedSpec);  // src: GUESS (medium)
        result = GuardUtils_CheckSuspicionsVsForm(nestedMatcher, (Actor*)candidate) != 0;
        break;
    }
    case 2:
        break;
    case 3: {
        void* listItem = PackageTarget_GetTargLinkedRefKeyword(nestedSpec);  // src: GUESS (low)
        TESObjectREFR* found = TESObjectREFR_GetLinkedRef((TESObjectREFR*)storedRef, listItem);  // src: GUESS (low) [retyped found -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        if (found) result = candidate == found;
        break;
    }
    case 4: {
        if (!secondRef) break;
        int aliasID = PackageTarget_GetTargRefAlias(nestedSpec);  // src: GUESS (medium)
        int outTag;  // src: GUESS (low)
        void* aliasRef = secondRef->GetAliasedRef((unsigned*)&outTag, aliasID);  // src: GUESS (medium)
        Ref handleRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(aliasRef, &handleRef.p);
        result = ((char*)candidate) == handleRef.p;
        break;
    }
    case 6:
        result = ((char*)candidate) == storedRef;
        break;
    default:
        result = false;
        break;
    }
    return result;
}
