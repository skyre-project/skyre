// name: std::string::string  // src: GUESS (confidence: high) (zeroes size and capacity 15 fields, writes SSO null, strlen-scans the C string, then delegates to a )
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0

extern "C" long long* sub_14010cb60(long long* self, const char* s) {
  self[2] = 0;
  self[3] = 0xF;
  *(char*)self = 0;
  unsigned long long n = 0xFFFFFFFFFFFFFFFFull;
  do
    ++n;
  while (s[n]);
  std_string_assign_0d1b0(self, s, n);
  return self;
}
