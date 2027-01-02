// name: ReleaseChildRef  // src: GUESS (confidence: low) (reads child at self+0x38, calls its virtual slot 0x20 with a self-check flag, then nulls the pointer)
// sub_140119a80: if (this->child) { result = child->vf20(child, child != this); this->child = 0; } return result;
#include "types/std__function.h"

extern "C" long long sub_140119a80(std__function* self, long long a2) {
  char* v = (char *)self->impl;
  long long result;
  if (v) {
    bool b = (v != (char*)self);
    result = (*(long long (**)(void*, bool))(*(char**)v + 0x20))(v, b);
    self->impl = 0;
  }
  return result;
}
