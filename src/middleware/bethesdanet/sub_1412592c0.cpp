// name: ClearPointer_08_1412592c0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_1412592c0: if byte at +8 is set, clear it (via scope-guard dtor; EH frame).
namespace {
struct ClearFlagGuard {
    char* p;
    ~ClearFlagGuard() {
        if (p[8])
            p[8] = 0;
    }
};
}

extern "C" void sub_1412592c0(__int64 flagOwner /* src: GUESS (medium) */) {
    ClearFlagGuard g{(char*)flagOwner};
}
