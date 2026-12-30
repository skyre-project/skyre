// MovementHandlerAgentStairsHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentStairsHelper.h
#include "types/IMovementSetStaticAvoider.h"
#include "types/IMovementQueryStaticAvoider.h"
#include "types/IMovementState.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentStairsHelper.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>

namespace {
// Struct_1407a67b0_arUpdateData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407a67b0_arUpdateData {
    unsigned char _pad_0[0x4C];
    float speed;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x14];
    float minSpeed;  // 64  src: GUESS (low)
};
}
struct TESForm;

// Opaque_1407a67b0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a67b0_owner;

namespace {
// Struct_1407a67b0_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a67b0_resolved {
    unsigned char _pad_0[0x304];
    unsigned int surfaceMaterial;  // 304  src: GUESS (low) (field of bhkCharacterController)
};
static_assert(sizeof(Struct_1407a67b0_resolved) == 0x308, "Struct_1407a67b0_resolved layout");
}

namespace {
// Struct_1407a67b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a67b0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1407a67b0_self) == 0x18, "Struct_1407a67b0_self layout");
}
extern "C" char DAT_141930d80[];
extern "C" char DAT_141930df0[];
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" void bhkUtilFunctions_GetMaterialIsStairs(unsigned int);  // 1410542b0
extern "C" char DAT_143350b10[];
extern "C" char DAT_143350b18[];
extern "C" char DAT_1420b81d0[];
extern "C" char DAT_141b5be6c[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1407a6680_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a6680_block {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1407a6680_block) == 0x2A10, "Struct_1407a6680_block layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14324fde8;
extern "C" char DAT_14324fde0[];
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_9dee0(void);  // 14179dee0

// sub_1407a6610  name: MovementHandlerAgentStairsHelper::MovementHandlerAgentStairsHelper  // src: LE_MAP (??0MovementHandlerAgentStairsHelper@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407a6610: MovementHandlerAgentStairsHelper ctor (base ctor, zero +0x20, set vptrs at +0 and +0x18)
MovementHandlerAgentStairsHelper* MovementHandlerAgentStairsHelper::Construct_1407a6610() {
    SKD_FN(1407a6610);
    this->Construct();
    this->actor = 0;
    (*(void**)(this)) = MovementHandlerAgentStairsHelper_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentStairsHelper_vftable_IMovementHandlerAgent;
    return this;
}

// sub_1407a6760  name: MovementHandlerAgentStairsHelper::Activate  // src: LE_MAP (?Activate@MovementHandlerAgentStairsHelper@@UAEXXZ, matched by vtable slot 0x6 of MovementHandlerAgentStairsHelper)
TESForm* MovementHandlerAgentStairsHelper::ResolveAgentCharacter() {
    SKD_FN(1407a6760);
    char* agent = (char*)this->movementState;  // src: GUESS (low) (object whose vtable slot 1 yields a handle)
    unsigned handle = ((IMovementState*)agent)->DoGetNumericID();  // src: GUESS (medium) (key passed to form lookup)
    TESForm* form = TESForm_GetFormByNumericID(handle);  // src: GUESS (medium) (form resolved from handle)
    if (form && form->formType == 0x3e)
        this->actor = (Character*)form;
    else
        this->actor = 0;
    return form;  // src: GUESS (low)
}

// sub_1407a67b0  name: MovementHandlerAgentStairsHelper::UpdateSmallDelta  // src: LE_MAP (?UpdateSmallDelta@MovementHandlerAgentStairsHelper@@UAEXAAUMovementHandlerAgentUpdateDataSmallDelta@@@Z, matched by vtable slot 0x2 of MovementHandlerAgentStairsHelper (+0x18))
// sub_1407a67b0: updates a float field (min 5.0 clamp) on an object, toggling a flag via vtable calls
void MovementHandlerAgentStairsHelper::UpdateSmallDelta(void** arUpdateData /* name src: FO4_PDB */) {
    SKD_FN(1407a67b0);
    MovementHandlerAgentStairsHelper* self /* src: GUESS (medium) */ = this;
    bool isActive = false;  // src: GUESS (medium) set when the referenced object passes the check below
    Opaque_1407a67b0_owner* owner = (Opaque_1407a67b0_owner*)(*(void**)&self->_refCount);  // src: GUESS (medium) object at self+0x8
    if (owner) {
        Struct_1407a67b0_resolved* resolved = (Struct_1407a67b0_resolved*)Actor_GetCharController((char*)owner);  // src: GUESS (medium) object resolved from owner
        if (resolved) {
            if (((unsigned char (*)(unsigned int))&bhkUtilFunctions_GetMaterialIsStairs)(resolved->surfaceMaterial))  // src: GUESS (low) flag at +0x304 gates activity
                isActive = true;
        }
    }
    IMovementControllerRegisterInterface* comp = (IMovementControllerRegisterInterface*)self->movementState;  // src: GUESS (medium) component at self+0x10
    if (comp) {
        char* child = (char*)comp->GetInterface_3(IMovementSetStaticAvoider_TypeString);  // src: GUESS (low) child looked up by key DAT_143350b10
        if (child)
            ((void (*)(char*, bool))(*(const IMovementSetStaticAvoider_vtbl**)child)->SetTriggerPathFailure)(child, !isActive);  // src: GUESS (low) toggles child on/off
    }
    if (isActive) {
        float clampMax = *(float*)fMinStairSpeed_Pathfinding;  // src: GUESS (low) upper bound of the clamp
        float targetValue = ((Struct_1407a67b0_arUpdateData*)(*arUpdateData))->speed;  // src: GUESS (medium) float field at +0x4c
        if (targetValue >= *(float*)kFloat_5_copy2 && targetValue < *(float*)fMinStairSpeed_Pathfinding)  // src: GUESS (low) lower bound at DAT_141b5be6c
            *(float*)((char*)*arUpdateData + 0x4c) = *(float*)fMinStairSpeed_Pathfinding;
        IMovementControllerRegisterInterface* comp2 = (IMovementControllerRegisterInterface*)self->movementState;  // src: GUESS (medium) same component, re-read
        if (comp2) {
            char* child2 = (char*)comp2->GetInterface_3(IMovementQueryStaticAvoider_TypeString);  // src: GUESS (low) second child looked up by key DAT_143350b18
            if (child2) {
                if (((unsigned char (*)(char*))(*(const IMovementQueryStaticAvoider_vtbl**)child2)->GetIsBlocked)(child2)) {  // src: GUESS (low) child query returns a bool
                    if (clampMax > ((Struct_1407a67b0_arUpdateData*)(*arUpdateData))->minSpeed)  // src: GUESS (low) float field at +0x64 raised to clampMax
                        *(float*)((char*)*arUpdateData + 0x64) = clampMax;
                }
            }
        }
    }
}

// sub_1407a68e0  name: MovementHandlerAgentStairsHelper::`scalar deleting destructor'  // src: LE_MAP (??_GMovementHandlerAgentStairsHelper@@UAEPAXI@Z, matched by vtable slot 0x0 of MovementHandlerAgentStairsHelper)
// sub_1407a68e0: MovementHandlerAgentStairsHelper ctor (vptrs at +0 and +0x18), optional sized free (size 0x30) when bit0 of flag is set.
MovementHandlerAgentStairsHelper* MovementHandlerAgentStairsHelper::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a68e0);
    (*(void**)(this)) = MovementHandlerAgentStairsHelper_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentStairsHelper_vftable_IMovementHandlerAgent;
    this->Destruct();  // src: GUESS (low)
    // bit0 requests a sized delete of the 0x30-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1407a6680  name: MovementHandlerAgentStairsHelper::GetAgentType  // src: LE_MAP (?GetAgentType@MovementHandlerAgentStairsHelper@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x1 of MovementHandlerAgentStairsHelper)
// sub_1407a6680: thread-safe function-local static "Stairs Helper" accessor (TLS fast path + Init_thread guard + atexit dtor)
void* MovementHandlerAgentStairsHelper::GetAgentType_1407a6680() {
    SKD_FN(1407a6680);
    try {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (thread-local storage array pointer from gs:[0x58])
        Struct_1407a6680_block* block = (Struct_1407a6680_block*)tls[g_tls_index];  // src: GUESS (medium) (per-thread data block indexed by the TLS slot)
        if (MovementHandlerAgentStairsHelper_GetAgentType_a6680_guard <= block->initThreadEpoch)
            return MovementHandlerAgentStairsHelper_GetAgentType_a6680_static_data;
        crt_Init_thread_header(&MovementHandlerAgentStairsHelper_GetAgentType_a6680_guard);
        if (MovementHandlerAgentStairsHelper_GetAgentType_a6680_guard != -1)
            return MovementHandlerAgentStairsHelper_GetAgentType_a6680_static_data;
        BSFixedString_ctor_b0f90(MovementHandlerAgentStairsHelper_GetAgentType_a6680_static_data, "Stairs Helper");
        try {
            crt_atexit(BSFixedString_Release_On_9dee0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&MovementHandlerAgentStairsHelper_GetAgentType_a6680_guard);
        return MovementHandlerAgentStairsHelper_GetAgentType_a6680_static_data;
    } catch (...) {
        throw;
    }
}
