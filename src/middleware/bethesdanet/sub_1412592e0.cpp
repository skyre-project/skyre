// name: ClearPointer_08_1412592e0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_1412592e0: if (obj->flag8) obj->flag8 = 0, via an RAII guard (EH frame)
namespace {
struct FlagGuard {
    char* obj;
    __forceinline ~FlagGuard() {
        if (obj[8])
            obj[8] = 0;
    }
};
}

extern "C" void sub_1412592e0(char* flagOwner /* src: GUESS (medium) */) {
    FlagGuard g{flagOwner};
}
