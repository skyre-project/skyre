// name: std::string::at  // src: GUESS (confidence: medium) (bounds-checks index against size field, throws out_of_range otherwise, returns SSO or heap data poin)
// sub_140113f50 -- string::at-like index: bounds check vs size (else out_of_range), data = SSO or heap ptr
extern "C" __declspec(noreturn) void std_String_base_Xran(void);

extern "C" char* sub_140113f50(unsigned long long* s, size_t idx) {
  if (idx < s[2]) {
    char* data = (char*)s;
    if (s[3] > 0xf) {
      data = (char*)s[0];
    }
    return data + idx;
  }
  std_String_base_Xran();
}
