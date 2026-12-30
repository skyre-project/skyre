// name: ClampAndUpdateRangedFloat  // src: GUESS (confidence: low) (reads span and limit from obj, calls range solver sub_14120f1b0, writes result back to outState+0xc)
#include "skd_ints.h"
// sub_141221aa0: clamp-and-update float at out+0xC using sub_14120f1b0 range solver (returns char).

namespace {
// Struct_141221aa0_outState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141221aa0_outState {
    unsigned char _pad_0[0xC];
    float speed;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141221aa0_outState) == 0x10, "Struct_141221aa0_outState layout");
}

namespace {
// Struct_141221aa0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141221aa0_obj {
    unsigned char _pad_0[0x5C];
    char isActive;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
    float span;                        // 60  src: GUESS (low)
    float limit;                        // 64  src: GUESS (low)
    char isUnclamped;                         // 68  src: GUESS (low)
    unsigned char _pad_69[0x7];
    float firstParameter;                        // 70  src: GUESS (low)
    float secondParameter;                        // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_141221aa0_obj) == 0x78, "Struct_141221aa0_obj layout");
}
extern "C" bool MovementUtils_ComputeSpeedForDistanceAndTargetSpeed(float, float, float, float, float, void*, void*);  // 14120f1b0

extern "C" char sub_141221aa0(long long ctx /* src: GUESS (low) */, s64* objHandle /* src: GUESS (medium) */, Struct_141221aa0_outState* outState /* src: GUESS (medium) */) {
    long long objPtr = *objHandle;  // src: GUESS (medium) object pointer as integer
    Struct_141221aa0_obj* obj = (Struct_141221aa0_obj*)objPtr;  // src: GUESS (medium) object base
    if (obj->isActive) {
        float span = obj->span;  // src: GUESS (low)
        if (!(span > 0.0f)) {
            *(int*)&outState->speed = 0;
            return objPtr;
        }
        float limit = obj->limit;  // src: GUESS (low)
        if (!obj->isUnclamped)
            limit = limit > 5.0f ? limit : 5.0f;
        float value = outState->speed;  // src: GUESS (medium) in/out float
        int solverFlag = 0;  // src: GUESS (low)
        char solverResult = MovementUtils_ComputeSpeedForDistanceAndTargetSpeed(obj->firstParameter, obj->secondParameter, value, limit, span, &solverFlag, &value);  // src: GUESS (low)
        objPtr = (objPtr & ~0xFFLL) | (unsigned char)solverResult;
        float cur = outState->speed;  // src: GUESS (medium)
        bool below = cur < limit;  // src: GUESS (low)
        if (cur > limit) {
            if (cur > value)
                goto L11;
            below = cur < limit;
        }
        if (below && cur < value)
            goto L11;
        return objPtr;
    L11:
        outState->speed = value;
        return objPtr;
    }
    return objPtr;
}
