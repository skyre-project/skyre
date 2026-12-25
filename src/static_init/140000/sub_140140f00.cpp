// name: std::vector::_Xlength_140140f00  // src: GUESS (confidence: high) (throws std::length_error "vector<T> too long")
// sub_140140f00 (SkyrimSE.exe 1.7.104.0): noreturn length_error thunk: _Xlength_error(desc_141b58048)
extern "C" char desc_141b58048[];
extern "C" __declspec(dllimport) __declspec(noreturn) void _Xlength_error(const char* what);

extern "C" void sub_140140f00() {
    _Xlength_error(desc_141b58048);
}
