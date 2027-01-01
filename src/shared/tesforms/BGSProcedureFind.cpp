// BGSProcedureFind: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFind.h
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/IAIWorldLocation.h"
#include "types/Struct_140468360.h"
#include "types/Struct_1404682f0.h"
#include "types/BGSProcedureFind.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404682f0_DAT_14219e5c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404682f0_DAT_14219e5c0 {
    unsigned char _pad_0[0x160];
    unsigned int numPausesGame;  // 160  src: GUESS (low) (field of UI)
};
static_assert(sizeof(Struct_1404682f0_DAT_14219e5c0) == 0x164, "Struct_1404682f0_DAT_14219e5c0 layout");
}

namespace {
// Struct_1404682f0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404682f0_form {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404682f0_form) == 0x28, "Struct_1404682f0_form layout");
}

namespace {
// Struct_140468360_flagOwner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140468360_flagOwner {
    unsigned char _pad_0[0x14];
    char unk14;  // 14
};
static_assert(sizeof(Struct_140468360_flagOwner) == 0x15, "Struct_140468360_flagOwner layout");
}

// Opaque_1404682f0_slot8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404682f0_slot8;

namespace {
// Struct_1404682f0_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404682f0_link {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x4];
    char isHandled;  // 14  src: GUESS (low)
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_1404682f0_link) == 0x18, "Struct_1404682f0_link layout");
}

extern "C" char* DAT_14219e5c0;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void InventoryChanges_VisitItems(void* self, void* cb, void* ud, unsigned flags);  // 14023e550
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void TESObjectREFR_GetLinkedRef(char* a);  // 140302050
extern "C" bool BGSAIOperationsMeter_CheckPermissionForEnumRefs(void* a);  // 140447960
extern "C" void BGSAIOperationsMeter_LogEnumRefs(char* a);  // 140447980
extern "C" char* ObjectListItem_dtor_50da0(char* a);  // 140450da0
extern "C" void* ObjectListItem_ctor(char* a);  // 1404511d0
extern "C" bool BGSPackageDataObjectList_IsEmpty(char* a);  // 140451fe0
extern "C" void BGSPackageDataObjectList_SortedInsert(char* self, char* entry);  // 140451ff0
extern "C" void BGSPackageDataObjectList_Clear(void* self);  // 140452140
extern "C" void BGSPackageDataObjectList_Randomize(char* self);  // 1404521a0
extern "C" char* BGSProcedureBase_ParameterArray_GetParam(char* self, unsigned idx, void* p3);  // 14045c380
extern "C" char BGSProcedureFind_EvaluateReferenceforFind(char* self, void* searchData);  // 140468a20
extern "C" char sub_140469070(long long* a1, long long* a2);
extern "C" void BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" unsigned int PackageTarget_GetTargRefAlias(char* a);  // 1404a5b60
extern "C" unsigned* PackageTarget_GetTargReference(char* self, unsigned* out);  // 1404a6610
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be60;
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" char* DAT_1431e7768;
extern "C" int DAT_14323042c;
extern "C" float DAT_143275608;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1418caff8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404682f0  name: BGSProcedureFind::InitActorLocation  // src: LE_MAP (?InitActorLocation@BGSProcedureFind@@UBEXAAVBGSProcessContext@@AAVBGSVisitProceduresInitActorLocation@@@Z, matched by vtable slot 0xa of BGSProcedureFind)
// sub_1404682f0: vcall +0x48; if !(*(v2+8)) && g->0x160 && !(*a2)->0x20 { *(v2+0x14)=1; return vcall +0x60(a1,a2); } return first result
long long BGSProcedureFind::InitActorLocation(Struct_1404682f0* argBlock /* src: GUESS (low) (argument block passed through to vtable calls) */) {
    SKD_FN(1404682f0);
    Struct_1404682f0_link* link = (Struct_1404682f0_link*)argBlock->execState;  // src: GUESS (medium) (second entry of the argument block)
    Opaque_1404682f0_slot8* slot8 = (Opaque_1404682f0_slot8*)link->unk08;  // src: GUESS (low) (checked for null before the gated path)
    long long firstResult = ((long long (*)(void*, void**))(*(const BGSProcedureFind_vtbl**)this)->InitExecState)(this, (void**)argBlock);  // src: GUESS (medium) (result of the first vtable dispatch, returned on the fallthrough path)
    if (!slot8) {
        if (((Struct_1404682f0_DAT_14219e5c0*)UI_pInstance)->numPausesGame) {
            Struct_1404682f0_form* form = (Struct_1404682f0_form*)argBlock->unk00;  // src: GUESS (medium) (first entry of the argument block, flags read at +0x20)
            if (!*((char*)form->unk20)) {
                link->isHandled = 1;  // marks the link as handled before the second dispatch
                return ((long long (*)(void*, void**))(*(const BGSProcedureFind_vtbl**)this)->Process)(this, (void**)argBlock);
            }
        }
    }
    return firstResult;  // src: GUESS (low)
}

// sub_140468360  name: BGSProcedureFind::InitActorAnimPose  // src: LE_MAP (?InitActorAnimPose@BGSProcedureFind@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xb of BGSProcedureFind)
// Virtual-dispatch thunk: calls vslot 0x48, then if *ctx->+0x20 is clear sets flag +0x14 and tail-calls vslot 0x60.
long long BGSProcedureFind::InitActorAnimPose(Struct_140468360* arContext /* name src: FO4_PDB */) {
    SKD_FN(140468360);
    Struct_140468360_flagOwner* flagOwner = (Struct_140468360_flagOwner*)arContext->execState;  // src: GUESS (medium) -- object whose +0x14 flag is set
    this->InitExecState();
    long long ctxValue = arContext->unk00;  // src: GUESS (low) -- value returned on the fall-through path
    if (!*(char*)((long long)arContext->unk00 + 0x20)) {
        flagOwner->unk14 = 1;
        return ((long long (*)(void*, long long*))(*(const BGSProcedureFind_vtbl**)this)->Process)(this, (long long*)arContext);
    }
    return ctxValue;  // src: GUESS (low)
}

namespace find_targets {

struct ProcessParams {  // BGSPackageDataList; src: FO4_PDB (the names)
    Actor* actor;
    TESQuest* quest;
    void* packageData;
    unsigned char unk18[0xA];
    bool continueProcessing;
    unsigned char unk23[0x11];
    int processLevel;  // 0: high, 1: middle high ...
};
struct State {  // BGSProcedureFindExecState; src: FO4_PDB (the names)
    void* vtbl;
    IAIWorldLocation* location;
    float repeatDelay;  // seconds until it looks around again
    bool isInitializing;
};
struct Context {  // BGSProcessContext; src: FO4_PDB (the names)
    ProcessParams* params;
    State* state;
};
struct Search {  // BGSProcedureFind::FindEvalContext; src: LE_MAP (the types of its constructor's parameters)
    Actor* actor;
    char* wanted;  // PackageTarget
    char* found;  // BGSPackageDataObjectList
    bool canTake;  // src: GUESS (medium)
};
// What a package can ask for. src: LE_MAP (PackageTarget's methods for each); GUESS (medium)
enum TargetType { kReference = 0,
                  kObject = 1,
                  kObjectType = 2,
                  kLinkedReference = 3,
                  kReferenceAlias = 4,
                  kSelf = 6 };

__forceinline bool HasPlace(const State* state) { return state->location && state->location->IsValid(); }
__forceinline void InitExecState(BGSProcedureFind* procedure, Context& context) {
    ((void (*)(void*, void*))(*(const BGSProcedureFind_vtbl**)procedure)->InitExecState)(procedure, &context);
}

struct Parameters {  // of the procedure, as the package has them
    char* wanted;  // holds a PackageTarget
    char* found;
    bool searchInventory;
    bool isShuffled;
    __forceinline Parameters(BGSProcedureFind* procedure, void* packageData) {
        char* const all = (char*)&procedure->parameters;
        wanted = BGSProcedureBase_ParameterArray_GetParam(all, 1, packageData);
        char* const list = BGSProcedureBase_ParameterArray_GetParam(all, 2, packageData);
        found = list ? list - 8 : nullptr;  // points at the second base
        searchInventory = ValueOf(BGSProcedureBase_ParameterArray_GetParam(all, 3, packageData), true);
        isShuffled = ValueOf(BGSProcedureBase_ParameterArray_GetParam(all, 4, packageData), false);
    }
    static __forceinline bool ValueOf(const char* parameter, bool byDefault) {
        const unsigned char kValue = 1 << 1;
        return parameter ? (parameter[8] & kValue) != 0 : byDefault;
    }
    __forceinline char* Target() const {
        struct TargetData {
            unsigned char unk00[0x10];
            char* target;
        };
        return ((const TargetData*)wanted)->target;
    }
};

__forceinline unsigned int HandleOf(TESObjectREFR* reference) {
    const unsigned int kUseCountMask = 0x3FF;
    if (reference && !(reference->_refCount & kUseCountMask))
        return BSUntypedPointerHandle_16_10_hNull;
    unsigned int handle;
    CreateRefHandle(&handle, reference);
    return handle;
}
__forceinline unsigned int HandleOfTarget(const Context& context, unsigned int type, char* target) {
    unsigned int handle;
    if (type == kReference)
        return *PackageTarget_GetTargReference(target, &handle);
    if (type == kLinkedReference)
        return HandleOf(((TESObjectREFR * (*)(void*, void*)) TESObjectREFR_GetLinkedRef)(context.params->actor, nullptr));
    if (TESQuest* const quest = context.params->quest) {
        const unsigned int alias = PackageTarget_GetTargRefAlias(target);  // GetTargRefAlias
        return *quest->GetAliasedRef(&handle, alias);
    }
    return BSUntypedPointerHandle_16_10_hNull;
}

// One certain thing: only has to be checked.
__forceinline void CheckReference(unsigned int handle, Search search) {
    TESObjectREFR* reference = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&reference);
    if (!reference)
        return;
    reference->CollectEffectTargets((Struct_140468a20*)&search);
    refs::Release(static_cast<BSHandleRefObject*>(reference));
}

// Doors, containers, furniture ... stay where they are.
__forceinline bool CanTake(unsigned int type, char* target) {
    if (type != kObjectType || !target)
        return true;
    switch (PackageTarget_GetTargObjectType(target)) {  // PACKAGE_OBJECT_TYPE
    case 0:
    case 2:
    case 3:
    case 6:
    case 7:
    case 8:
    case 9:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 20:
        return true;
    default:
        return false;
    }
}

struct Location {  // IAIWorldLocation; src: LE_MAP (the names of the slots)
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual float* GetLocationCoord();
    virtual TESObjectCELL* GetParentCell();
    virtual TESWorldSpace* GetWorldSpace();
    virtual float GetRadius();
};
__forceinline void SearchPlace(Context& context, Search& search) {
    BGSAIOperationsMeter_LogEnumRefs(BGSAIOperationsMeter_pInstance);
    Location* const location = (Location*)context.state->location;
    if (!location) {
        BGSProcessContext_SetNodeFailed((char*)&context);
        return;
    }
    TESObjectCELL* const cell = location->GetParentCell();
    float* const center = location->GetLocationCoord();
    const float radius = location->GetRadius();
    const unsigned short kIsInterior = 1 << 0;  // src: COMMONLIB
    void* const check = (void*)&BGSProcedureFind_EvaluateReferenceforFind;
    if (cell && ((const unsigned char&)cell->cellFlags & kIsInterior))
        cell->EnumReferencesCloseToPoint(center, radius, center, radius, check, &search);
    else if (TESWorldSpace* const worldspace = location->GetWorldSpace())
        worldspace->EnumReferencesCloseToPoint(center, radius, center, radius, (Opaque_140312810_visitor*)check, (TESObjectREFR*)&search);
}
// To look at everything around costs time, so only actors near the player do it, and not all at once. Returns if it may be done again soon.
__forceinline bool TrySearchPlace(Context& context, Search& search) {
    const bool isNear = context.params->processLevel <= 1;
    if (!context.state->isInitializing && !(isNear && context.state->repeatDelay <= 0.0f && BGSAIOperationsMeter_CheckPermissionForEnumRefs(BGSAIOperationsMeter_pInstance)))
        return false;
    SearchPlace(context, search);
    return isNear;
}

__forceinline void SearchInventory(const Context& context, char* target, char* found) {
    Search search = {context.params->actor, target, found, true};
    if (void* const inventory = ExtraDataList_GetInventoryChanges(&search.actor->extraList))  // GetInventoryChanges
        InventoryChanges_VisitItems(inventory, (void*)&sub_140469070, &search, 0);  // FindInventoryItem
}

// ObjectListItem; src: FO4_PDB (the names)
#pragma pack(push, 4)
struct ListItem {
    unsigned char unk00[0x10];
    unsigned int reference;
    unsigned int unk14;
    unsigned long long object;
    int amount;
    unsigned long long acquireTypeAndDistance;
    float radius;
};
#pragma pack(pop)
static_assert(sizeof(ListItem) == 0x30, "retail layout");

__forceinline void AddSelf(Actor* actor, char* found) {
    struct Item : ListItem {
        __forceinline Item() { ObjectListItem_ctor((char*)this); }
        __forceinline ~Item() { ObjectListItem_dtor_50da0((char*)this); }
    } item;
    unsigned int handle;
    item.reference = *TESObjectREFR_GetHandle_f60c0((char*)actor, &handle);
    item.object = 0;
    item.acquireTypeAndDistance = 0;
    BGSPackageDataObjectList_SortedInsert(found, (char*)&item);
}

// 3 to 5 seconds
__forceinline float NewRepeatDelay() {
    if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {  // the generator is static
        crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
        if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
            MersenneTwister_ctor((char*)g_MersenneTwister);
            crt_atexit(&AtExit_SharedRandomGenerator);
            crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
        }
    }
    const float random = (float)(int64_t)BSRandom_UnsignedInt(g_MersenneTwister, 0xFFFFFFFF) * kFloat_2p328306em10;  // 0 to 1
    return random + random + kFloat_3_copy2;
}

__forceinline void Find(Context& context, const Parameters& parameters) {
    Actor* const actor = context.params->actor;
    char* const found = parameters.found;
    State* const state = context.state;
    BGSPackageDataObjectList_Clear(found);
    char* const target = parameters.Target();
    const unsigned int type = PackageTarget_GetTargType(target);
    bool canRepeat = false;
    if (type == kReference || type == kLinkedReference || type == kReferenceAlias) {
        CheckReference(HandleOfTarget(context, type, target), {actor, target, found, false});
    } else {
        if (type == kObject || type == kObjectType) {
            Search search = {actor, target, found, CanTake(type, target)};
            canRepeat = TrySearchPlace(context, search);
        } else if (type == kSelf) {
            AddSelf(actor, found);
        }
        if (parameters.searchInventory)
            SearchInventory(context, target, found);
    }
    if (BGSPackageDataObjectList_IsEmpty(found)) {  // IsEmpty
        if (canRepeat && state->repeatDelay <= 0.0f)
            state->repeatDelay = NewRepeatDelay();
        return;
    }
    if (parameters.isShuffled)
        BGSPackageDataObjectList_Randomize(found);  // Randomize
    BGSProcessContext_SetNodeSucceeded(&context);
    if (state->isInitializing)
        context.params->continueProcessing = true;
}

}  // namespace find_targets

// sub_1404683b0  name: BGSProcedureFind::Process  // src: LE_MAP (?Process@BGSProcedureFind@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedure
// A step of an AI package: looks for the things the package asks for, around a place and in the actor's own inventory, and lists them for the steps after it.
// locals: src: GUESS (confidence: high) (named from their use)
void BGSProcedureFind::Process(char*** context_) {
    SKD_FN(1404683b0);
    using namespace find_targets;
    Context& context = *(Context*)context_;
    State* const state = context.state;
    if (Main_iSceneIsComplex && !state->isInitializing) return;
    if (!HasPlace(state)) find_targets::InitExecState(this, context);
    if (HasPlace(state)) {
        const Parameters parameters(this, context.params->packageData);
        if (state->repeatDelay > 0.0f) state->repeatDelay -= appTimer_2;
        if (parameters.wanted && parameters.found)
            Find(context, parameters);
        else
            BGSProcessContext_SetNodeFailed((char*)&context);
    }
    state->isInitializing = false;
}

// sub_140469550  name: BGSProcedureFind::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFind@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFind)
// BGSProcedureFind scalar deleting destructor: set vtable, base dtor, optional sized free (flags&1).
BGSProcedureFind* BGSProcedureFind::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140469550);
    *((void**)this) = BGSProcedureFind_vftable;
    this->Destruct();
    // bit 0 requests freeing the object; 0x38 is its sized allocation
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}
