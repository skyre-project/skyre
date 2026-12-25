// name: TESForm::QueryBoolViaOutParam  // src: GUESS (confidence: low) (zeroes a local flag, passes its address out to a callee, returns the flag set by that call)
// sub_1403daf50: zero a byte flag, pass its address (via the arg-3 home slot) to sub_1403dcc40, return the flag.

// Opaque_1403daf50_outHome: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403daf50_outHome;

// Opaque_1403daf50_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403daf50_owner;
extern "C" void ForEachItemList(const void* owner /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1403dcc40

namespace {
struct Frame {
    unsigned char flag;
    int mode;  // src: GUESS (low)
    void* home;  // src: GUESS (low)
};
}

extern "C" unsigned char sub_1403daf50(Opaque_1403daf50_owner* owner /* src: GUESS (low) */, int mode /* src: GUESS (low) */, Opaque_1403daf50_outHome* outHome /* src: GUESS (low) */) {
    Frame f;
    f.flag = 0;
    f.mode = mode;
    f.home = outHome;
    // Reuse the arg-3 home slot as the out-pointer to the flag.
    *(unsigned char**)&outHome = &f.flag;
    ForEachItemList(owner, &outHome);
    return f.flag;
}
