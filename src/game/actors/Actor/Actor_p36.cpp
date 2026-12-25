// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
#include "types/InventoryChanges.h"
#include "types/TESBoundObject.h"
#include "types/TESLevItem.h"
#include "types/_enums.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/BGSPackageDataObjectList.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
struct Actor;
struct ObjectListItem;
struct PackageTargetCriteria;
struct TESObjectREFR;

// Opaque_140468e50_candidateData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140468e50_candidateData;
extern "C" unsigned int PackageTarget_GetTargType(void* a);  // 1404a5b10
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(PackageTargetCriteria* a);  // 1404a5b40
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* param_1, const Actor* param_2, char param_3);  // 1402ff700
extern "C" ObjectListItem* ObjectListItem_ctor(void* a);  // 1404511d0
extern "C" char* ObjectListItem_dtor_50da0(void* a);  // 140450da0
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640
extern "C" int DAT_14219e55c;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
namespace {
struct Ctx {
    char head[0x10];
    int a40;
    int pad;
    char* a48;
    int a50;
    int a54;
    float a58;
};
struct Guard {
    Ctx c;
    Guard() { ObjectListItem_ctor(&c); }
    ~Guard() { ObjectListItem_dtor_50da0(&c); }
};
}

// sub_140468e50  name: BGSProcedureFind::ValidateAndAddToObjectList  // src: LE_MAP (?ValidateAndAddToObjectList@BGSProcedureFind@@SA_NPBVActor@@PAVTESBoundObject@@PAVTESObjectREFR@@AAVPackageTarget@@AAVBGSPackageDataObjectList@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 22.4, gap 22.4)
// Classifies target a4 vs a2 and, when a3 is a valid candidate, fills a context and calls sub_140451ff0 (returns v10).
bool Actor::EvaluateTargetCandidate(TESLevItem* levItem /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, Opaque_140468e50_candidateData* candidateData /* src: GUESS (low) */, BGSPackageDataObjectList* outList /* src: GUESS (medium) */, unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(140468e50);
    bool matched = false;  // src: GUESS (medium)
    unsigned kind = PackageTarget_GetTargType(candidateData) - 1;  // src: GUESS (low)
    if (kind == 0) {
        matched = PackageTarget_GetTargObject((char*)candidateData) == (char*)levItem;  // src: GUESS (low)
    } else if (kind == 1) {
        unsigned int classId = PackageTarget_GetTargObjectType((PackageTargetCriteria*)candidateData);  // src: GUESS (low)
        if (!classId || TESPackage::FormMatchesPackageObjectType(levItem, classId))
            matched = true;
    }
    if (TESObjectREFR_IsFurniture_ffa40(target) && TESObjectREFR_GetFirstFreeMarkerIndex(target, this, 0) == 0xFFFFFFFFu)
        return false;
    if (matched && target) {
        Guard guard;  // src: GUESS (low)
        int refHandle;  // src: GUESS (low)
        int handleValue;  // src: GUESS (low)
        guard.c.a48 = (char*)levItem;
        if ((target->_refCount & 0x3FFu) != 0) {
            CreateRefHandle(&refHandle, target);
            handleValue = refHandle;
        } else {
            handleValue = BSUntypedPointerHandle_16_10_hNull;
        }
        guard.c.a40 = handleValue;
        guard.c.a58 = this->GetDistance(target, 0, 0);
        if (target->GetCalcLevel()) {
            guard.c.a54 = 2;
            InventoryChanges* ownerHandle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)target);  // src: GUESS (low)
            if (ownerHandle)
                guard.c.a50 = ownerHandle->GetObjectCount((TESForm*)guard.c.a48);
        } else {
            guard.c.a54 = 1;
            guard.c.a50 = 1;
        }
        if (((char*)target) == (char*)this) {
            guard.c.a54 = 0;
            guard.c.a58 = 0.0f;
        } else {
            TESObjectREFR* actorTarget = 0;  // src: GUESS (low)
            if (target->formType == FormType::kActorCharacter)
                actorTarget = target;
            if (actorTarget) {
                if (target->IsDead(0))
                    guard.c.a54 = 2;
                else
                    guard.c.a54 = mode + 4;
            } else {
                TESForm* ownerForm = target->GetOwner();  // src: GUESS (medium)
                if (ownerForm && ((char*)ownerForm) != ((char*)this) && ownerForm->formType == FormType::kFaction) {
                    if (mode) {
                        guard.c.a54 = 5;
                    } else {
                        unsigned char inFaction = this->IsInFaction((TESFaction*)ownerForm);  // src: GUESS (low)
                        int factionRelation = 4;  // src: GUESS (low)
                        if (inFaction)
                            factionRelation = 2;
                        guard.c.a54 = factionRelation;
                    }
                }
            }
        }
        outList->InsertSorted((Struct_140451ff0*)&guard.c);
    }
    return matched;  // src: GUESS (low)
}
