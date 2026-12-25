// name: AIProcess::GetTargetForPackage  // src: FO4_PDB (order: between 140728730 and 14072a660; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 3136, here 3224)
// Finds the reference an actor's package is about: the one the package names, his patrol point, the one he escorts, or
// the next of the objects found by a search around him. `result` becomes null if there is none.
#include <stddef.h>
#include <stdint.h>
#include "bs_simple_list.h"
#include "ref_handle.h"
#include "types/AIProcess.h"
#include "types/PatrolActorPackageData.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names

struct ProcessLists;
struct TESDataHandler;
struct TESNPC;

namespace {

enum PackageType : uint8_t {  // CommonLib names
    kFollow = 1,
    kEscort = 2,
    kAccompany = 7,
    kPatrol = 13,
    kDialogue = 15,
    kInGameDialogue = 28,
};

enum TargetKind {  // the first byte of a PackageTarget
    kReference = 0,
    kObject = 1,
    kObjectType = 2,
    kLinkedReference = 3,
};

enum FormType : uint8_t { kFaction = 0x0B,
                          kActor = 0x3E,
                          kFormList = 0x5B };

const unsigned int kMustComplete = 4;  // PACKAGE_DATA::packFlags
const unsigned int kDeleted = 0x20;  // TESForm::formFlags
const uint8_t kInterior = 1;  // TESObjectCELL::cellFlags
const int kActorsOfFaction = 0x19;  // a category of objects

// An object that a search found.
struct FoundItem {
    unsigned int reference;  // 00  handle
    unsigned char _pad_04[0x1C];
    int source;  // 20
};
static_assert(offsetof(FoundItem, source) == 0x20, "FoundItem layout");
const int kBelongsToSomebody = 3;

struct FoundItems {  // BSScrapArray<FoundItem>
    void* heap = nullptr;               // 00
    void* data = nullptr;               // 08
    unsigned int capacity = 0;
    unsigned int _pad_14;
    unsigned int size;  // 18  BSTArrayBase
    unsigned int _pad_1C;

    FoundItems();
    ~FoundItems();
};

struct ItemSearch {
    TESObjectREFR* searcher = nullptr;  // 00
    void* unk08 = nullptr;              // 08
    int category = 0;                   // 10  0: none
    unsigned int _pad_14;
    const TESForm* object = nullptr;    // 18  the wanted object, or null
    const TESForm* faction = nullptr;   // 20  its members are wanted
    FoundItems results;                 // 28
};
static_assert(sizeof(ItemSearch) == 0x48, "ItemSearch layout");

}  // namespace

extern "C" TESObjectREFR** BSTSmartPointer_TESObjectREFR_assign(refhandle::ReferencePointer* pointer, TESObjectREFR* reference);  // 14017be10: assigns it
extern "C" TESObjectREFR** sub_140735270(refhandle::ReferencePointer* pointer, refhandle::ReferencePointer* other);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned int* handle, refhandle::ReferencePointer* reference);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned int* handle, refhandle::ReferencePointer* reference);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned int* handle, refhandle::ReferencePointer* reference);  // 1402676c0
extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(clib::ExtraDataList* extraList, unsigned int* handle);  // 140164c80: ExtraReferenceHandle's reference
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR* reference, void* keyword);  // 140302050: TESObjectREFR::GetLinkedRef
extern "C" TESForm* BGSListForm_GetItemAtFormListIndex(const TESForm* list, int index);  // 1403202d0: the form of a form list, or null
extern "C" bool TESPackage_IsTargetAnActor(TESPackage* package, TESObjectREFR* actor);  // 14049d1f0: its target can be followed
extern "C" int PackageTarget_GetTargType(const PackageTarget* target);  // 1404a5b10: TargetKind
extern "C" const TESForm* PackageTarget_GetTargObject(const PackageTarget* target);  // 1404a5b20: the object of a kObject
extern "C" int PackageTarget_GetTargObjectType(const PackageTarget* target);  // 1404a5b40: the category of a kObjectType
extern "C" unsigned int* PackageTarget_GetTargReference(const PackageTarget* target, unsigned int* handle);  // 1404a6610: the reference of a kReference
extern "C" void AIProcess_EvaluateOrderAcquireList_MiddleHigh(AIProcess* process, ItemSearch* search);  // 140729df0: fills AIProcess::objects
extern "C" void* BSSimpleList_delete_35990(clib::BSSimpleList<ObjectstoAcquire*>* node, unsigned int flags);  // 140735990: its deleting destructor
extern "C" unsigned int* ProcessLists_GetActorRefInHigh_7fb90(ProcessLists* lists, unsigned int* handle, TESNPC* base, bool unk4);  // 14077fb90: a loaded actor
extern "C" unsigned int* DialoguePackage_GetTargetOfConversation(TESPackage* package, unsigned int* handle);  // 1407b9450: who the dialogue is with
extern "C" unsigned int* PatrolActorPackageData_GetInitialReferenceForSetup(unsigned int* handle, TESObjectREFR* actor, TESPackage* package);  // 1407bcb10: the first patrol point
extern "C" void BSTArrayBase_ctor(void* arrayBase);  // 140ce0970: BSTArrayBase()
extern "C" void BSTArrayBase_dtor_e0ca0(void* arrayBase);  // 140ce0ca0: ~BSTArrayBase()
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapArray);  // 140ce11f0: BSScrapArrayAllocator::Deallocate
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(TESDataHandler* data, TESObjectCELL* cell, const clib::NiPoint3* center, float radius,
                                                          const clib::NiPoint3* itemCenter, float itemRadius,
                                                          bool (*visit)(TESObjectREFR*, ItemSearch*), ItemSearch* search);
extern "C" bool AIProcessPriv_EvaluateReferenceforAcquire(TESObjectREFR* reference, ItemSearch* search);  // 1406ef320: adds it if it fits
extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* from, void* to, int isReference);  // 1415a97da: dynamic_cast

extern "C" char desc_1420db9f8[];  // RTTI: TESForm
extern "C" char desc_1420df758[];  // RTTI: TESNPC
extern "C" const float DAT_1417ed6a8;  // FLT_MAX
extern "C" const float DAT_14209f878;  // fAIAcquireObjectDistance, 4000
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" ProcessLists* DAT_14219e570;

namespace {

using refhandle::ReferencePointer;

__forceinline FoundItems::FoundItems() { BSTArrayBase_ctor(&size); }

__forceinline FoundItems::~FoundItems() {
    if (data) {
        BSScrapArrayAllocator_Deallocate(this);
        size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&size);
}

__forceinline bool IsActor(const TESForm* form) { return form->formType == kActor; }

__forceinline bool IsEmpty(const clib::BSSimpleList<ObjectstoAcquire*>& list) { return !list.next && !list.item; }

// While the actor is loaded, the package's procedures find most targets.
__forceinline void ResolveLoaded(AIProcess* process, TESObjectREFR* actor, TESPackage* package, ReferencePointer* result) {
    switch (package->packData.packType) {
    case kFollow:
    case kEscort:
    case kAccompany:
        if (TESPackage_IsTargetAnActor(package, actor))
            BSTSmartPointer_TESObjectREFR_assign(result, package->GetEscortTargetForPackage((Actor*)actor, false));
        return;
    case kPatrol: {
        auto* data = reinterpret_cast<PatrolActorPackageData*>(process->currentPackage.data);
        if (package == process->currentPackage.package && data) {
            unsigned int handle;
            ReferencePointer point;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(data->GetCurrentReference(&handle), &point);
            sub_140735270(result, &point);
        }
        ReferencePointer target;
        BSPointerHandleManagerInterface_GetSmartPointer(&process->target, &target);
        if (!target.object) {
            unsigned int handle;
            PatrolActorPackageData_GetInitialReferenceForSetup(&handle, actor, package);
            ReferencePointer point;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &point);
            sub_140735270(result, &point);
        }
        return;
    }
    case kDialogue: {
        bool isSelf;
        {
            unsigned int handle;
            ReferencePointer target;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PackageTarget_GetTargReference(package->packTarg, &handle), &target);
            isSelf = target.object == actor;
        }
        BSTSmartPointer_TESObjectREFR_assign(result, isSelf ? actor : (TESObjectREFR*)process->AIProcess::SetTargetData((Actor*)actor, package, (char*)package->packTarg));
        return;
    }
    case kInGameDialogue: {
        unsigned int handle;
        ReferencePointer partner;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(DialoguePackage_GetTargetOfConversation(package, &handle), &partner);
        BSTSmartPointer_TESObjectREFR_assign(result, partner.object);
        return;
    }
    default:
        BSTSmartPointer_TESObjectREFR_assign(result, (TESObjectREFR*)process->AIProcess::SetTargetData((Actor*)actor, package, (char*)package->packTarg));
    }
}

__forceinline void SetToPatrolPoint(AIProcess* process, ReferencePointer* target) {
    auto* data = reinterpret_cast<PatrolActorPackageData*>(process->currentPackage.data);
    if (!data)
        return;
    unsigned int handle;
    ReferencePointer point;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(data->GetCurrentReference(&handle), &point);
    target->Set(point.object);
}

__forceinline void SetToFirstPatrolPoint(TESObjectREFR* actor, TESPackage* package, ReferencePointer* target) {
    unsigned int handle;
    ReferencePointer point;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PatrolActorPackageData_GetInitialReferenceForSetup(&handle, actor, package), &point);
    target->Set(point.object);
}

// For a package that names a reference. If that is gone or dead, the package is told, the result becomes null and
// false is returned.
__forceinline bool ResolveNamed(AIProcess* process, TESObjectREFR* actor, TESPackage* package, ReferencePointer* target,
                                ReferencePointer* result) {
    unsigned int handle;
    ReferencePointer named;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(PackageTarget_GetTargReference(package->packTarg, &handle), &named);
    if (!named.object || named.object->IsDead(true)) {
        if (named.object)
            package->SetNeverRun((long long)named.object, true);
        result->Reset();
        return false;
    }
    switch (package->packData.packType) {
    case kFollow:
    case kEscort:
    case kAccompany:
        if (TESPackage_IsTargetAnActor(package, actor)) {
            target->Set(package->GetEscortTargetForPackage((Actor*)actor, false));
            break;
        }
        // fall through
    case kPatrol:
        SetToPatrolPoint(process, target);
        if (!process->target)
            SetToFirstPatrolPoint(actor, package, target);
        break;
    default:
        target->Set(named.object);
    }
    if (target->object && (target->object->formFlags & kDeleted) && !IsActor(target->object)) {
        // Retail's mistake: it asks the actor that the reference just turned out not to be, so the list is at 0x70.
        TESObjectREFR* noActor = nullptr;
        ReferencePointer unused;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetContainerReferenceHandle(&noActor->extraList, &handle), &unused);
    }
    return true;
}

// Makes the process's list of objects the package wants, from what lies around the actor or the package's location.
__forceinline void SearchObjects(AIProcess* process, TESObjectREFR* actor, TESPackage* package) {
    TESObjectCELL* cell = actor->parentCell;
    clib::NiPoint3 position = actor->data.location;
    const PackageTarget* wanted = package->packTarg;
    const int kind = PackageTarget_GetTargType(wanted);
    ItemSearch search;
    search.searcher = actor;
    if (kind == kObject) {
        const TESForm* object = PackageTarget_GetTargObject(wanted);
        if (object->formType == kFormList) {
            // Each search looks for the next form of the list.
            auto& list = reinterpret_cast<const TESForm*&>(process->targetFormList);
            auto& index = reinterpret_cast<short&>(process->formListNumb);
            if (list) {
                ++index;
            } else {
                list = object;
                index = 0;
            }
            if (const TESForm* form = BGSListForm_GetItemAtFormListIndex(list, index))
                search.object = form;
            search.category = 0;
        } else if (object->formType == kFaction) {
            search.faction = object;
            search.category = kActorsOfFaction;
        } else {
            search.object = PackageTarget_GetTargObject(wanted);
            search.category = 0;
        }
    } else if (kind == kObjectType) {
        search.object = nullptr;
        search.category = PackageTarget_GetTargObjectType(wanted);
    }

    float radius = 0.0f;
    const clib::NiPoint3* center;
    if (package->GetPackageSearchLocation()) {
        const unsigned int packageRadius = package->GetSearchLocationRadius((Actor*)actor);
        cell = package->GetSearchLocationCell((Actor*)actor);
        clib::NiPoint3 location;
        position = *(const clib::NiPoint3*)package->GetSearchLocationCoord((unsigned*)&location, (Actor*)actor);
        if (packageRadius)
            radius = packageRadius;
        else if (cell->cellFlags & kInterior)
            radius = kFloat_Max;
        else
            radius = fAIAcquireObjectDistance;
        center = &position;
    } else {
        if (!package->GetAcquireRadius((Actor*)actor, &radius))
            radius = fAIAcquireObjectDistance;
        center = &actor->data.location;
    }
    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, cell, &position, radius, center, radius, AIProcessPriv_EvaluateReferenceforAcquire, &search);
    AIProcess_EvaluateOrderAcquireList_MiddleHigh(process, &search);
    if (package->packTarg && PackageTarget_GetTargType(package->packTarg) != kReference)
        process->numberItemsActivate = package->GetInitialTargetCount();
}

__forceinline void StartAcquiring(AIProcess* process, TESObjectREFR* actor, TESPackage* package, ReferencePointer* target) {
    switch (package->packData.packType) {
    case kFollow:
    case kEscort:
    case kAccompany:
        if (TESPackage_IsTargetAnActor(package, actor)) {
            target->Set(package->GetEscortTargetForPackage((Actor*)actor, false));
            return;
        }
        // fall through
    case kPatrol:
        if (package == process->currentPackage.package)
            SetToPatrolPoint(process, target);
        if (!target->object)
            SetToFirstPatrolPoint(actor, package, target);
        return;
    default:
        SearchObjects(process, actor, package);
    }
}

// Takes the first object from the process's list. The target is the object, or the one to get it from.
__forceinline void AcquireNext(AIProcess* process, ReferencePointer* target) {
    process->acquireObject = process->objects.item;
    auto* item = reinterpret_cast<FoundItem*>(process->acquireObject);
    ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(&item->reference, &reference);
    item = reinterpret_cast<FoundItem*>(process->acquireObject);
    if (item->source != kBelongsToSomebody) {
        target->Set(reference.object);
    } else if (reference.object) {
        if (IsActor(reference.object)) {
            target->Set(reference.object);
        } else if (auto* owner = static_cast<TESNPC*>(RTDynamicCast_a97da(reference.object->GetOwner(), 0, desc_1420db9f8, desc_1420df758, 0))) {
            unsigned int handle;
            ReferencePointer ownerActor;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &handle, owner, false), &ownerActor);
            target->Set(ownerActor.object);
        }
    }
    bslist::Remove(&process->objects, process->acquireObject,
                   [](clib::BSSimpleList<ObjectstoAcquire*>* node) { BSSimpleList_delete_35990(node, 1); });
}

// A deleted reference may have left another one in its place.
__forceinline void ReplaceDeleted(ReferencePointer* target) {
    if (!target->object || !(target->object->formFlags & kDeleted))
        return;
    unsigned int handle;
    ReferencePointer replacement;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetContainerReferenceHandle(&target->object->extraList, &handle), &replacement);
    if (replacement.object)
        target->Set(replacement.object);
}

}  // namespace

extern "C" void sub_140729100(AIProcess* process, TESObjectREFR* actor, TESPackage* package, refhandle::ReferencePointer* result) {
    if (!package)
        return;
    if (process->middleHigh) {
        ResolveLoaded(process, actor, package, result);
        return;
    }
    ReferencePointer target;
    if (package->packTarg) {
        if (PackageTarget_GetTargType(package->packTarg) == kReference) {
            if (!ResolveNamed(process, actor, package, &target, result))
                return;
        } else if (PackageTarget_GetTargType(package->packTarg) == kLinkedReference) {
            target.Set(TESObjectREFR_GetLinkedRef(actor, nullptr));
        } else if (package->packData.packFlags & kMustComplete) {
            if (IsEmpty(process->objects))
                StartAcquiring(process, actor, package, &target);
            if (!IsEmpty(process->objects))
                AcquireNext(process, &target);
        }
        ReplaceDeleted(&target);
    }
    result->Set(target.object);
}
