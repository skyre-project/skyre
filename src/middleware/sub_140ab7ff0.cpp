// name: hkDefaultError::isEnabled  // src: HAVOK_SDK (vtable slot 0x5 of hkDefaultError, declared by hkError)
// sub_140ab7ff0: *out = (sub_140aa6960(self + 0x10, (int64)n, 0) == 0); return out;
#include "types/hkDefaultError.h"
extern "C" unsigned int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* self, long long n, int flags);  // 140aa6960

extern "C" bool* sub_140ab7ff0(hkDefaultError* self, bool* out /* src: GUESS (medium) */, int id) {
    *out = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&self->disabledAssertIds, id, 0) == 0;
    return out;
}
