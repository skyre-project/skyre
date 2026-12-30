// name: SwapIntrusiveListHeads  // src: GUESS (confidence: low) (swaps the +0x38 head pointers of two self-referential nodes, with a stack temp and vtable cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14012a8d0: exchange/relink of two nodes at +0x38 with vtable-driven cleanup of a stack temp

namespace {
// Struct_14012a8d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a8d0_a1 {
    unsigned char _pad_0[0x38];
    char* ownTarget;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14012a8d0_a1) == 0x40, "Struct_14012a8d0_a1 layout");
}

namespace {
// Struct_14012a8d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a8d0_a2 {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a8d0_a2) == 0x40, "Struct_14012a8d0_a2 layout");
}
extern "C" void std_Func_class_Reset_move(void* dest, void* other);  // 14012a9a0

extern "C" long long sub_14012a8d0(Struct_14012a8d0_a1* object /* src: GUESS (low) */, Struct_14012a8d0_a2* other /* src: GUESS (medium) */) {
    char* unk38 = object->ownTarget;
    if (unk38 != (char*)object) {
        char* r = other->target;
        if (r != (char*)other) {
            object->ownTarget = r;
            other->target = unk38;
            return (long long)r;
        }
    }
    try {
        char local[0x40];    // 0x40 object: the callee moves the +0x38 pointer too
        char* savedTarget = 0;
        if (unk38) {
            if (unk38 == (char*)object) {
                savedTarget = (char*)(*(void* (**)(void*, void*))(*(char**)unk38 + 8))(unk38, local);
                char* ownTarget = object->ownTarget;
                if (!ownTarget)
                    goto L10;
                (*(void (**)(void*, bool))(*(char**)ownTarget + 0x20))(ownTarget, ownTarget != (char*)object);
            } else {
                savedTarget = unk38;
            }
            object->ownTarget = 0;
        }
    L10:
        std_Func_class_Reset_move(object, other);
        long long result = ((long long (*)(void*, void*))(void*)std_Func_class_Reset_move)(other, local);
        if (savedTarget) {
            return (*(long long (**)(void*, bool))(*(char**)savedTarget + 0x20))(savedTarget, savedTarget != local);
        }
        return result;
    } catch (...) {
        throw;
    }
}
