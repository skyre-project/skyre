// MovementHandlerAgentLargeDeltaIdle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentLargeDeltaIdle.h
#include "types/IMovementSelectIdle.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentLargeDeltaIdle.h"
#include "types/MovementControllerNPC.h"
#include <windows.h>
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names

namespace {
// Struct_14122d010_self_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14122d010_self_b {
    void* owner;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14122d010_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d010_data {
    unsigned char _pad_0[0x40];
    unsigned char angles[0xC];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float scale;                        // 4C  src: GUESS (low)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14122d010_data) == 0x58, "Struct_14122d010_data layout");
}

namespace {
// Struct_14122d010_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122d010_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14122d010_self) == 0x18, "Struct_14122d010_self layout");
}

// Opaque_14122d010_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122d010_owner;
extern "C" char DAT_141ac8be0[];
extern "C" char DAT_141ac8c50[];
extern "C" char DAT_143350a30[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void MovementUtils_ComputeDirectionFromEulerAngles(void* p, void* out);  // 14120e310
extern "C" bool sub_141235090(void* a, void* b, void* c, void* d);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14122ce90  name: MovementHandlerAgentLargeDeltaIdle::MovementHandlerAgentLargeDeltaIdle  // src: LE_MAP (??0MovementHandlerAgentLargeDeltaIdle@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
MovementHandlerAgentLargeDeltaIdle* MovementHandlerAgentLargeDeltaIdle::Construct() {
    SKD_FN(14122ce90);
    this->MovementHandlerAgent::Construct();
    (*(void**)this) = MovementHandlerAgentLargeDeltaIdle_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentLargeDeltaIdle_vftable_IMovementHandlerAgent;
    this->movementControllerNPC = 0;
    this->hasTriggeredIdle = 0;
    return this;
}

// sub_14122cef0  name: MovementHandlerAgentLargeDeltaIdle::Activate  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of MovementAgent; 14 of 14 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14122cef0: if state(+0x28)==1, release obj(+0x20)->vt[3](&DAT_143350a30)->vt[4](), then state=0.
void MovementHandlerAgentLargeDeltaIdle::Exit() {
    SKD_FN(14122cef0);
    if ((int)this->hasTriggeredIdle == 1) {
        MovementControllerNPC* controller = this->movementControllerNPC;  // src: GUESS (medium) holds the controller at +0x20
        if (controller) {
            // vtbl slot 3 returns a sub-object keyed by DAT_143350a30
            IMovementSelectIdle* handle = (IMovementSelectIdle*)((void* (*)(void*, void*))(*(MovementControllerNPC_vtbl**)(controller))->GetInterface_3)(controller, IMovementSelectIdle_TypeString);  // src: GUESS (low) object returned by the lookup
            if (handle)
                handle->FlushIdle();
        }
        this->hasTriggeredIdle = 0;
    }
}

// sub_14122d010  name: MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementHandlerAgent; 6 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14122d010: query obj via vtbl, build scaled V3 (const or sub_14120e310), call sub_141235090, set flag at a1+0x10.
void MovementHandlerAgentLargeDeltaIdle::UpdateSmallDelta(void** srcRef /* src: GUESS (low) */) {
    SKD_FN(14122d010);
    MovementHandlerAgentLargeDeltaIdle* self /* src: GUESS (high) */ = this;
    struct V3 {
        float x, y, z;
    };
    IMovementControllerRegisterInterface* target = (IMovementControllerRegisterInterface*)(*(void**)&self->_refCount);  // src: GUESS (medium) object at self+0x8
    if (!target)
        return;
    void* query = target->GetInterface_3(IMovementSelectIdle_TypeString);  // src: GUESS (medium) vtbl query result
    if (!query)
        return;
    if (((IMovementSelectIdle*)query)->IsWaitingForIdle())
        return;
    Struct_14122d010_data* data = (Struct_14122d010_data*)*srcRef;  // src: GUESS (low) source record
    V3 offset;  // src: GUESS (medium) scaled offset vector
    *(long long*)&offset = 0;
    offset.z = 0.0f;
    if (data->scale <= 0.0f) {
        // no scale set: use the default offset constants
        offset.x = NiPoint3_ZERO;
        offset.y = g_HighProcessData_ctor_float;
        offset.z = g_HighProcessData_ctor_float_2;
    } else {
        // scale set: take the forward vector (GetForwardVector) and scale it
        MovementUtils_ComputeDirectionFromEulerAngles(&data->angles, &offset);
        float scale = data->scale;  // src: GUESS (medium) scale factor
        data = (Struct_14122d010_data*)*srcRef;  // refresh after call
        offset.x = offset.x * scale;
        offset.y = offset.y * scale;
        offset.z = offset.z * scale;
    }
    Opaque_14122d010_owner* owner = (Opaque_14122d010_owner*)((Struct_14122d010_self_b*)self)[-1].owner;  // src: GUESS (low) owner object at self-8
    // EvaluateIdleFallback decides whether the follow offset is valid; on success set the result flag
    if (sub_141235090(owner, query, &data->unk50, &offset))
        *(int*)&self->movementState = 1;  // set result flag
}

// sub_14122d160  name: MovementHandlerAgentLargeDeltaIdle::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0xc of MovementAgent; the LE vtable of the class has the same number of slots and this function there; 13 of 13 other sourced functions in this slot have the name)
unsigned int MovementHandlerAgentLargeDeltaIdle::LoadGame(PathingStreamLoadGame* obj) {
    SKD_FN(14122d160);
    unsigned int value;  // src: GUESS (medium) out-param filled by the virtual getter in slot 4
    ((void (*)(void*, unsigned int*))(*(PathingStreamLoadGame_vtbl**)(obj))->DoRead_4)(obj, &value);
    unsigned int result = value;  // src: GUESS (medium) copy of the fetched value
    this->hasTriggeredIdle = result;
    return result;
}

// sub_14122d1c0  name: MovementHandlerAgentLargeDeltaIdle::~MovementHandlerAgentLargeDeltaIdle (scalar deleting)  // src: GUESS (confidence: medium) (runs base teardown, then frees 0x30 bytes when bit 0 is set)
MovementHandlerAgentLargeDeltaIdle* MovementHandlerAgentLargeDeltaIdle::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14122d1c0);
    this->Destruct();
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}
