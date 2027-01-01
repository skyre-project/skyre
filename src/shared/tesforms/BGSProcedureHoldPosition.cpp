// BGSProcedureHoldPosition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureHoldPosition.h
#include "procedure_creator.h"
#include "types/ProcedureFactory.h"
#include "types/BGSProcessContext.h"
#include "types/IAIWorldLocation.h"
#include "types/Actor.h"
#include "types/BGSProcedureHoldPositionExecState.h"
#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/Struct_1404740b0.h"
#include "types/CombatController.h"
#include "types/BGSProcedureHoldPosition.h"
#include <intrin.h>
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404740b0_arContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404740b0_arContext {
    unsigned char _pad_0[0x18];
    char* combatData;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_1404740b0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404740b0_a1 {
    unsigned char _pad_0[0x8];
    void* execState;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404740b0_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404740b0_x18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" __int64 CombatController_StartHoldPosition(char* obj, void* arg, void* ctx);  // 140562e80
extern "C" char DAT_1418ccf38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Opaque_140474160_keyHandle;
// Opaque_140474160_creatorInst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474160_creatorInst;
// Opaque_140474160_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140474160_creatorSlot;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" char DAT_1431ec840[];
extern "C" char DAT_1418cd098[];

// sub_1404740b0  name: BGSProcedureHoldPosition::Process  // src: LE_MAP (?Process@BGSProcedureHoldPosition@@UBEXAAVBGSProcessContext@@@Z, matched by vtable slot 0xc of BGSProcedureHoldPosition)
// sub_1404740b0: conditional dispatch on object vtable (0x90) checks, then sub_140562e80 or sub_140496600
__int64 BGSProcedureHoldPosition::Process(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(1404740b0);
    BGSProcedureHoldPositionExecState* data = (BGSProcedureHoldPositionExecState*)((Struct_1404740b0_a1*)arContext)->execState;  // src: GUESS (low)
    IAIWorldLocation* target = data->holdLocation;  // src: GUESS (medium) [retyped target -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
    Actor* owner = (Actor*)*(char**)*arContext;  // src: GUESS (low)
    __int64 ret = 0;  // src: GUESS (medium) (return value of the Begin dispatch)
    if (!target || (ret = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)target)->IsValid)(target), !(char)ret)) {
        this->AllocateLocation((BGSProcessContext*)arContext, 0, (s64*)&data->holdLocation);
        IAIWorldLocation* current = data->holdLocation;  // src: GUESS (medium) [retyped current -> BGSAIWorldLocationPointRadius: GUESS (confidence: medium), read off the code]
        if (current && (ret = ((long long (*)(void*))(*(const IAIWorldLocation_vtbl**)current)->IsValid)(current), (char)ret)) {
            CombatController* handler = owner->combatController;  // src: GUESS (low)
            if (handler)
                return CombatController_StartHoldPosition((char*)handler, ((Struct_1404740b0_x18*)(((Struct_1404740b0_arContext*)(*arContext))->combatData))->unk08, data->holdLocation);
        } else {
            BGSProcessContext_SetNodeFailed((char*)arContext);
            return ret;  // src: GUESS (low)
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140474690  name: BGSProcedureHoldPosition::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureHoldPosition@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureHoldPosition)
// BGSProcedureHoldPosition scalar deleting dtor: set vtable, base dtor, delete if flags&1 (size 0x38).
BGSProcedureHoldPosition* BGSProcedureHoldPosition::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140474690);
    *((void**)this) = BGSProcedureHoldPosition_vftable;
    this->Destruct();
    // flags bit 0 = free the object after the base dtor (0x38 = object size)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140474160  name: BGSProcedureHoldPosition::InitSDM  // src: LE_MAP (?InitSDM@BGSProcedureHoldPosition@@SAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// AutoRegisterCreator<BGSProcedureHoldPosition> static-init thunk: registers factory and key once per thread-init.
// static
void BGSProcedureHoldPosition::InitSDM() {
    SKD_FN(140474160);
    char keyStorage[8];  // src: GUESS (high) BSFixedString buffer filled by the ctor call
    Opaque_140474160_keyHandle* keyHandle = (Opaque_140474160_keyHandle*)(BSFixedString_ctor_b0f90((char**)keyStorage, "HoldPosition"));  // src: GUESS (medium) ctor return value
    BSFixedString_MoveAssign(BGSProcedureTyped_kProcedureHoldPositionParamTypes_ProcedureTypeName, (char*)keyHandle);
    BSFixedString_Release((clib::BSFixedString*)keyStorage);
    // Run registration only once: guard is -1 until the first init completes.
    static CalledProcedureCreator creator(BGSProcedureTyped_kProcedureHoldPositionParamTypes_ProcedureTypeName, AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_15);
}
