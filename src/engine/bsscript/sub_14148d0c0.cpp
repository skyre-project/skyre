// name: BSScriptState_HandleActiveState  // src: GUESS (confidence: low) (checks an int tag equals 1, then forwards the pointer at +8 to a helper; return value is uninitialis)
#include "skd_ints.h"
// sub_14148d0c0: if (*(int*)a1 == 1) sub_140630200(*(int**)(a1+8)); returns rax (uninitialised on else path).
// sub_140630200 is BSIntrusiveRefCounted::DecRefAndDestroy (known name, comment only).

namespace {
// Struct_14148d0c0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148d0c0_state {
    int kind;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* boundScript;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148d0c0_state) == 0x10, "Struct_14148d0c0_state layout");
}
extern "C" void BSScript_BoundScript_DecRef(void* self /* src: GUESS (medium) */);  // 140630200

extern "C" long long sub_14148d0c0(Struct_14148d0c0_state* state /* src: GUESS (low) */) {
    try {
        s64 ret;  // src: GUESS (medium) (uninitialised on the else path, as in the original)
        if (state->kind == 1)
            BSScript_BoundScript_DecRef(state->boundScript);
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
