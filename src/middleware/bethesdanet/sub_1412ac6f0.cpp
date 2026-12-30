// name: bnet::Optional::Reset_1412ac6f0  // src: GUESS (confidence: high) (clears the has-data flag at +4)
// sub_1412ac6f0: clears the byte flag at +4 of its argument if set (EH-guarded scope).
namespace {
struct FlagGuard {
    char* p;
    __forceinline ~FlagGuard() {
        if (p[4])
            p[4] = 0;
    }
};
}

extern "C" void sub_1412ac6f0(char* flags /* src: GUESS (medium) */) {
    FlagGuard g{flags};
}
