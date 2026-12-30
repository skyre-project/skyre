// MovementControllerNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerNPC.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MovementControllerNPC.cpp.
#include "types/IMovementMessageInterface.h"
#include "polymorphic_object.h"
#include "types/MovementMessagePlayIdle.h"
#include "types/MovementControllerNPC.h"
#include <intrin.h>
#include "types/IMovementState.h"
#include "types/MovementControllerAI.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1431e0b30;
extern "C" char DAT_143350a40[];
extern "C" void* DAT_143242328;
extern "C" char DAT_143350f88[];
extern "C" __int64 MovementControllerAI_ActivateSet(MovementControllerAI* ai /* src: GUESS (low) */, void* key /* src: GUESS (low) */);  // 141214580
extern "C" unsigned char IMovementState_CanStrafe(IMovementState* ctx /* src: GUESS (low) */);  // 1411d69f0

// sub_140798c30  name: MovementControllerNPC::PlayIdleInternal  // src: LE_MAP (?PlayIdleInternal@MovementControllerNPC@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.8 above the next one)
// sub_140798c30: conditionally query and release the refcounted object at self+0x1b0
void MovementControllerNPC::PlayIdleInternal() {
    SKD_FN(140798c30);
    if (this->idleMessage) {
        // Query only when the global gate is clear or the object's flags allow it
        if (!g_pAnimationFileManagerSingleton || (this->animationSet && this->animationSetEntries.size)) {
            void* query = ((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementMessageInterface_TypeString);  // src: GUESS (medium)
            int minusOne = -1;  // src: GUESS (medium)
            if (query) {
                // Hold a temporary reference across the call
                MovementMessagePlayIdle* held = this->idleMessage;  // src: GUESS (medium)
                if (held)
                    _InterlockedIncrement((volatile long*)&held->_refCount);
                ((IMovementMessageInterface*)query)->PostMessage(&held);
                if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, minusOne) == 1)
                    ((PolymorphicObject*)held)->DeletingDtor(1);
            }
            // Detach the stored reference and release it
            MovementMessagePlayIdle* old = this->idleMessage;  // src: GUESS (medium)
            if (old) {
                this->idleMessage = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, minusOne) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
}

// sub_140798900  name: MovementControllerNPC::DoSetKeepOffsetFromActor  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MovementControllerNPC::DoSetKeepOffsetFromActor: activates the set with the agent "Planner Keep Offset" and stores the movement type 0xd)
// sub_140798900: guarded dispatch via vtable slots 0x28/0x18/0x8, then sets [this+0x1c0]=0xD.
__int64 MovementControllerNPC::DoSetKeepOffsetFromActor() {
    SKD_FN(140798900);
    __int64 dispatchResult = MovementControllerAI_ActivateSet((MovementControllerAI*)this, g_Main_Shutdown_ptr);  // src: GUESS (medium)
    if ((char)dispatchResult) {
        IMovementState* driver = (IMovementState*)(((__int64 (*)(void*))(*(MovementControllerNPC_vtbl**)(this))->QCurrentState)(this));  // src: GUESS (low)
        dispatchResult = IMovementState_CanStrafe(driver);  // src: GUESS (low)
        unsigned char flagByte = dispatchResult;  // src: GUESS (low)
        if (this->movementType != 0xe) {
            dispatchResult = ((__int64 (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(this))->GetInterface_3)(this, IMovementSetTranslationControllerType_TypeString);
            if (dispatchResult) {
                void* target = (void*)dispatchResult;  // src: GUESS (low)
                dispatchResult = (*(__int64 (**)(void*, unsigned))(*(char**)target + 0x8))(target, flagByte == 0);
            }
        }
        this->movementType = 0xd;  // state 0xD is written after the guarded dispatch
    }
    return dispatchResult;  // src: GUESS (low)
}
