// name: std::string::_Check_offset_Throw_140114cf0  // src: GUESS (confidence: medium) (only throws std::out_of_range through std::_String_base::_Xran)
// sub_140114cf0 -- tail to out_of_range thrower (noreturn), twin of 140114360
extern "C" __declspec(noreturn) void std_String_base_Xran(void);

extern "C" void sub_140114cf0(void) {
  std_String_base_Xran();
}
