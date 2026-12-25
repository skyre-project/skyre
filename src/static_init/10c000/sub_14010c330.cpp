// name: BSString::BSString  // src: GUESS (confidence: medium) (zeroes data and length, then calls the assign helper with a const char* source and returns self, whi)
// sub_14010c330: BSStr init: clear data/length, then call sub_14010d710(self, src, 0); returns self.
struct BSStr { void* data; unsigned length; };
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" BSStr* sub_14010c330(BSStr* self, const char* src) {
  self->data = 0;
  self->length = 0;
  try {
    BSString_Set_0d710(self, src, 0);
  } catch (...) {
    throw;
  }
  return self;
}
