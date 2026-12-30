// name: ListNode_SwapLinks  // src: GUESS (confidence: low) (swaps +0x38 pointers between two nodes; self-pointing sentinel handled via virtual calls and temp gu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14012d4c0: list-node swap/detach at +0x38 with a 56-byte RAII temp guard (EH -2 frame).
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14012d4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012d4c0_a1 {
    unsigned char _pad_0[0x38];
    char* ownTarget;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14012d4c0_a1) == 0x40, "Struct_14012d4c0_a1 layout");
}

namespace {
// Struct_14012d4c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012d4c0_a2 {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012d4c0_a2) == 0x40, "Struct_14012d4c0_a2 layout");
}

extern "C" __int64 std_function_Move(void* a, void* b);  // 14012d670

namespace {
struct Tmp56 {
    char d[0x40];    // 0x40 object: sub_14012d670 moves the +0x38 pointer too
    ~Tmp56() {}
};
}

extern "C" __int64 sub_14012d4c0(Struct_14012d4c0_a1* object /* src: GUESS (low) */, Struct_14012d4c0_a2* source /* src: GUESS (medium) */) {
    char* unk38 = object->ownTarget;
    if (unk38 != (char*)object) {
        char* r = source->target;
        if (r != (char*)source) {
            object->ownTarget = r;
            source->target = unk38;
            return (__int64)r;
        }
    }
    Tmp56 localStorage;
    char* savedTarget = nullptr;
    if (unk38) {
        if (unk38 == (char*)object) {
            savedTarget = (char*)(*(void* (**)(void*, void*))(*(void***)unk38 + 1))(unk38, localStorage.d);
            char* ownTarget = object->ownTarget;
            if (!ownTarget)
                goto L10;
            (*(void (**)(void*, bool))(*(void***)ownTarget + 4))(ownTarget, ownTarget != (char*)object);
        } else {
            savedTarget = unk38;
        }
        object->ownTarget = nullptr;
    }
L10:
    std_function_Move(object, source);
    __int64 result = std_function_Move(source, localStorage.d);
    if (savedTarget)
        return (*(__int64 (**)(void*, bool))(*(void***)savedTarget + 4))(savedTarget, savedTarget != localStorage.d);
    return result;
}
