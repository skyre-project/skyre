// name: VampireLordEffect_IsAllowedOnTarget  // src: GUESS (confidence: low) (false when MagicTarget::FindTargetByFormType finds something of kind 0x2E on the target; VampireLordEffect_Init registers it)

namespace {
// Struct_1405c7c70_arg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c7c70_arg {
    void* magicTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c7c70_arg) == 0x8, "Struct_1405c7c70_arg layout");
}

extern "C" void* MagicTarget_FindEffect_d2da0(void* a, unsigned int b, bool c);  // 1405d2da0

// Null-checks *arg and returns true iff sub_1405d2da0(*arg, 0x2E, true) returns null.
extern "C" bool sub_1405c7c70(Struct_1405c7c70_arg* arg /* src: GUESS (high) */) {
    void* obj = arg->magicTarget;  // src: GUESS (medium)
    if (obj) {
        if (!MagicTarget_FindEffect_d2da0(obj, 0x2E, true))
            return true;
    }
    return false;
}
