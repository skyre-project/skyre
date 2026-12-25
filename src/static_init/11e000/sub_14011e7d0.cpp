// name: ThrowLengthError  // src: GUESS (confidence: medium) (noreturn stub that only calls std::_Xlength_error with a fixed message string)
// sub_14011e7d0 -- noreturn std::_Xlength_error("...") thrower (e24b family B, tricks.md #2).
// SUB rsp; LEA rcx,desc; CALL [IAT]; no epilogue (noreturn).
extern "C" __declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char*);
extern "C" char desc_141b58048[];

extern "C" __declspec(noreturn) void sub_14011e7d0(void) {
  _Xlength_error(desc_141b58048);
}
