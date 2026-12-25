// name: std::vector::_Xlength_14010eda0  // src: GUESS (confidence: high) (throws std::length_error "vector<T> too long")
// sub_14010eda0 -- noreturn std::_Xlength_error("...") thrower (e24b family B, tricks.md #2).
// SUB rsp; LEA rcx,desc; CALL [IAT]; no epilogue (noreturn).
extern "C" __declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char*);
extern "C" char desc_141b58048[];

extern "C" __declspec(noreturn) void sub_14010eda0(void) {
  _Xlength_error(desc_141b58048);
}
