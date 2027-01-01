// name: bsscript_ReleasePairBoth  // src: GUESS (confidence: low) (calls the same helper on pair[1] then pair[0], with a rethrowing EH guard; looks like cleanup of two)
// sub_14148d0f0: calls sub_140630200 on a1[1] then on a1[0] (EH-guarded).

namespace {
// Struct_14148d0f0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148d0f0_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14148d0f0_pair) == 0x10, "Struct_14148d0f0_pair layout");
}
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200

extern "C" void sub_14148d0f0(Struct_14148d0f0_pair* pair /* src: GUESS (low) */) noexcept {
    try {
        BSScript_BoundScript_DecRef(pair->unk08);
        BSScript_BoundScript_DecRef(pair->unk00);
    } catch (...) {
        throw;
    }
}
