// name: std::string::operator+=(char)  // src: GUESS (confidence: high) (std::string::push_back that returns the string)
// sub_140113fe0 -- thin wrapper, returns its this-pointer (e24b family J, tricks.md #9).
struct Opaque_140113fe0_p;
extern "C" void std_string_push_back(void* obj, char);  // 1401143a0

extern "C" void* sub_140113fe0(Opaque_140113fe0_p* p, char character /* src: GUESS (medium) */) {
  std_string_push_back(p, character);
  return p;
}
