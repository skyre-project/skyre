// name: ReleaseSubobjectAtOffset38  // src: GUESS (confidence: low) (calls vtable slot 4 on the non-null pointer at +0x38, then zeroes that field; no caller names)
// Calls vtable[4] on the non-null pointer at +0x38 (passing obj != self), then zeroes that field.
#include "types/std__function.h"

extern "C" __int64 sub_140132180(__int64 a1, __int64 a2) {
  std__function* self = (std__function*)a2;
  char* obj = (char *)self->impl;
  __int64 result;
  if (obj) {
    bool ne = obj != (char*)self;
    result = (*(__int64 (**)(void*, bool))(*(char**)obj + 0x20))(obj, ne);
    self->impl = 0;
  }
  return result;
}
