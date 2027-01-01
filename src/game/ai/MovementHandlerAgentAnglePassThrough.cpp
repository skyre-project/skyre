// MovementHandlerAgentAnglePassThrough: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementHandlerAgentAnglePassThrough.h
#include "types/Struct_14122c2a0.h"
#include "types/MovementHandlerAgent.h"
#include "types/MovementHandlerAgentAnglePassThrough.h"
#include "types/IMovementHandlerAgent.h"
#include "global_names.h"  // global names
#include "second_base.h"

namespace {
// Struct_14122c2a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122c2a0_unk08 {
    unsigned char _pad_0[0x18];
    float angleDeltaZ;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14122c2a0_unk08) == 0x1C, "Struct_14122c2a0_unk08 layout");
}

namespace {
// Struct_14122c2a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122c2a0_unk00 {
    unsigned char _pad_0[0x50];
    float angleX;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    float angleZ;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x10];
    float deltaTime;  // 6C  src: GUESS (low)
};
static_assert(sizeof(Struct_14122c2a0_unk00) == 0x70, "Struct_14122c2a0_unk00 layout");
}

namespace {
// Struct_14122c2a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14122c2a0_target {
    unsigned char _pad_0[0x10];
    float scaled;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14122c2a0_target) == 0x18, "Struct_14122c2a0_target layout");
}
extern "C" char DAT_141ac8678[];
extern "C" char DAT_141ac86e8[];
extern "C" float MovementUtils_ComputeRotationFromDelta(float, float, float);  // 14120e1e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14122c190  name: MovementHandlerAgentAnglePassThrough::MovementHandlerAgentAnglePassThrough  // src: LE_MAP (??0MovementHandlerAgentAnglePassThrough@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14122c190: MovementHandlerAgentAnglePassThrough ctor (base init + two vptr stores), returns this
MovementHandlerAgentAnglePassThrough* MovementHandlerAgentAnglePassThrough::Construct() {
    SKD_FN(14122c190);
    // base ctor (MovementHandlerAgent::MovementHandlerAgent) runs first
    this->MovementHandlerAgent::Construct();
    // primary vptr at +0x00, IMovementHandlerAgent vptr at +0x18
    (*(void**)(this)) = MovementHandlerAgentAnglePassThrough_vftable;
    this->__vftable_IMovementHandlerAgent_ = MovementHandlerAgentAnglePassThrough_vftable_IMovementHandlerAgent;
    return this;
}

// sub_14122c2a0  name: MovementHandlerAgentAnglePassThrough::UpdateSmallDelta  // src: FO4_PDB (MovementHandlerAgentAnglePassThrough::UpdateSmallDelta, vtable sim 0.96)
// sub_14122c2a0: fills a local via vtable +0x20, then stores two sub_14120e1e0 results into a2[1] (+0x18, +0x10).
void* MovementHandlerAgentAnglePassThrough::UpdateSmallDelta(Struct_14122c2a0* dst /* src: GUESS (medium) */) {
    SKD_FN(14122c2a0);
    const WholeObject<MovementHandlerAgentAnglePassThrough, 0x18> self(this);  // called through the IMovementHandlerAgent part at 18
    struct {
        long long a;
        float b;
    } out;  // src: GUESS (medium) out-parameter filled by the vtable call
    char* subObj = (char*)self->movementState;  // src: GUESS (medium) object at self-8 used as the vtable receiver
    out.a = 0;
    out.b = 0.0f;
    (*(void (**)(void*, void*))(*(char**)subObj + 0x20))(subObj, &out);
    ((Struct_14122c2a0_unk08*)dst->unk08)->angleDeltaZ = MovementUtils_ComputeRotationFromDelta(out.b, ((Struct_14122c2a0_unk00*)dst->input)->angleZ, ((Struct_14122c2a0_unk00*)dst->input)->deltaTime);
    float scaled = MovementUtils_ComputeRotationFromDelta(*(float*)&out.a, ((Struct_14122c2a0_unk00*)dst->input)->angleX, ((Struct_14122c2a0_unk00*)dst->input)->deltaTime);  // src: GUESS (low) scaled value stored at +0x10
    Struct_14122c2a0_target* target = (Struct_14122c2a0_target*)dst->unk08;  // src: GUESS (medium) second slot of dst, written at +0x10
    target->scaled = scaled;
    return target;  // src: GUESS (low)
}

// sub_14122c360  name: MovementHandlerAgentAnglePassThrough::~MovementHandlerAgentAnglePassThrough  // src: GUESS (confidence: medium) (base dtor call, then sized delete when bit 0 set)
MovementHandlerAgentAnglePassThrough* MovementHandlerAgentAnglePassThrough::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14122c360);
    this->Destruct();
    // bit 0 requests freeing the object (size 0x20)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
