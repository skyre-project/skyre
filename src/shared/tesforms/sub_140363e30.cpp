// name: PlaceLeveledActorAtMe_Execute  // src: EXE (script command table entry 142087b90 "PlaceLeveledActorAtMe": its execute function)
// Console command: creates an actor from an actor base and puts it where the calling object stands. The optional
// arguments are the difficulty and the encounter zone. The result is the form number of the new actor.
#include "ref_release.h"
#include "types/BSHandleRefObject.h"
#include "types/Character.h"
#include "types/Script.h"
#include "types/ScriptLocals.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
struct BGSPrimitive;
struct TESActorBaseData;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
struct TESWorldSpace;

struct BGSEncounterZone;
struct TESDataHandler;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0: operator new
extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* extraList, void* handle);  // 140164c80: the reference handle kept in the extra data, else the null handle
extern "C" void ExtraDataList_SetLevCreaModifier(void* extraList, int modifier);  // 1401693e0: SetLevCreaModifier
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* reference);  // 14017ed00: the object of a handle, with a reference to it
extern "C" unsigned int* TESDataHandler_CreateReferenceAtLocation(TESDataHandler* self, void* handle, TESForm* base, const void* position, void* angle, TESObjectCELL* interior, TESWorldSpace* worldSpace, TESObjectREFR* newReference, BGSPrimitive* unk9, unsigned long long unk10, bool forcePersist, bool unk12);  // CreateReferenceAtLocation
extern "C" unsigned char TESActorBaseData_IsLeveledBase(void* actorBaseData);  // 1401dcb60: whether the actor base takes its data from a leveled list
extern "C" void TESActorBaseData_CalcTemplateForRef(TESActorBaseData* actorBaseData, TESObjectREFR* actor, bool keepState);  // 1401dcba0: ResolveLeveledBase
extern "C" bool Script_ParseParameters(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, unsigned int* offset, TESObjectREFR* self,
                                       TESObjectREFR* container, Script* script, ScriptLocals* locals, ...);  // Script::ParseParameters
extern "C" unsigned int Script_PutNumericIDInFloat(const void* formID, void* result);  // 140345810: stores a form number as the result
extern "C" TESDataHandler* DAT_14219ded8;

namespace {
const unsigned char kNpcForm = 0x2B;  // FormType::kNPC
const size_t kActorBaseDataOffset = 0x30;  // TESActorBaseData in TESNPC
const unsigned int kCreatedChange = 0x40000000;
const unsigned int kPersistentFlag = 0x200000;

// The object the caller stands for, for instance the marker of a placed actor; else the caller itself. The result
// comes with a reference.
__forceinline TESObjectREFR* PlaceOf(TESObjectREFR* self) {
    unsigned int scratch;
    const unsigned int* handle = ExtraDataList_GetContainerReferenceHandle(&self->extraList, &scratch);
    TESObjectREFR* place = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((void*)handle, &place);
    if (!place) {
        _InterlockedIncrement((volatile long*)&self->_refCount);
        place = self;
    }
    return place;
}

__forceinline TESObjectREFR* NewCharacter() {
    void* memory = MemoryManager_Allocate_0b9f0(sizeof(Character));
    return memory ? ((Character*)memory)->Construct() : nullptr;
}
}

extern "C" bool sub_140363e30(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* self, TESObjectREFR* container,
                              Script* script, ScriptLocals* locals, double* result, unsigned int* offset) {
    *(unsigned long long*)result = 0;
    TESForm* base = nullptr;
    int difficulty = 4;  // none
    BGSEncounterZone* zone = nullptr;
    if (!Script_ParseParameters(parameters, data, offset, self, container, script, locals, &base, &difficulty, &zone))
        return false;
    if (!base || base->formType != kNpcForm || !self)
        return true;
    TESObjectREFR* actor = NewCharacter();
    if (!actor)
        return true;

    if (zone)
        actor->SetEncounterZone(zone);
    ExtraDataList_SetLevCreaModifier(&actor->extraList, difficulty);
    actor->AddChange(kCreatedChange);
    actor->SetParentCell(self->parentCell);
    actor->SetObjectReference((TESBoundObject*)base);
    void* baseData = (char*)base + kActorBaseDataOffset;
    if (TESActorBaseData_IsLeveledBase(baseData))
        TESActorBaseData_CalcTemplateForRef((TESActorBaseData*)baseData, actor, false);

    TESObjectREFR* place = PlaceOf(self);
    TESObjectCELL* cell = place->parentCell;
    const bool isInterior = cell && (cell->cellFlags & 1);
    unsigned int handle;
    TESDataHandler_CreateReferenceAtLocation(g_pTESDataHandler, &handle, (TESForm*)actor->data.objectReference, &place->data.location, &place->data.angle, isInterior ? cell : nullptr,
                                             place->GetWorldSpace(), actor, nullptr, (unsigned long long)(nullptr), false, true);
    actor->formFlags &= ~kPersistentFlag;
    const unsigned int formID = actor->formID;
    Script_PutNumericIDInFloat(&formID, result);
    refs::Release(place);
    return true;
}
