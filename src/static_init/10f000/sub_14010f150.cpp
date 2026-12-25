// name: ThrowStringLengthError  // src: GUESS (confidence: medium) (noreturn thunk calling _Xlength_error with fixed message; callers are std::string grow/assign)
// sub_14010f150 -- noreturn std::_Xlength_error("...") thrower (e24b family B, tricks.md #2).
// SUB rsp; LEA rcx,desc; CALL [IAT]; no epilogue (noreturn).
extern "C" __declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char*);
extern "C" char desc_141b58060[];

extern "C" __declspec(noreturn) void sub_14010f150(void) {
  _Xlength_error(desc_141b58060);
}
