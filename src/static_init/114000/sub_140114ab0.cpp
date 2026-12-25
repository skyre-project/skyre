// name: std::_String_base::_Xran  // src: LE_MAP (?_Xran@_String_base@std@@SAXXZ, matched by unique string "invalid string position")
// sub_140114ab0 -- std::_Xout_of_range("invalid string position") then int3 trap
#include <intrin.h>

extern "C" __declspec(dllimport) __declspec(noreturn) void _Xout_of_range(const char*);
extern "C" char desc_141b580f8[];

extern "C" void sub_140114ab0(void) {
  _Xout_of_range(desc_141b580f8);
  __debugbreak();
}
