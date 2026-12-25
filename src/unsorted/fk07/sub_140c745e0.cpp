// name: isValidPatch  // src: FO4_PDB (isValidPatch, exact hash of the masked bytes, unique on both sides)
// sub_140c745e0: validates pointer/index pair state at +0x00..+0x18
#include <stdint.h>

namespace {
struct PairState {
    void* ptr0;
    void* ptr1;
    int32_t idx0;
    int32_t idx1;
};
}  // namespace

extern "C" int sub_140c745e0(const PairState* self) {
    if (self->idx0 == -1) {
        if (self->ptr0 == nullptr && self->idx1 != -1 && self->ptr1 != nullptr) {
            return 1;
        }
        return 0;
    }
    if (self->idx1 == -1) {
        if (self->ptr0 != nullptr && self->ptr1 == nullptr) {
            return 1;
        }
        return 0;
    }
    if (self->ptr0 != nullptr) {
        return 1;
    }
    return 0;
}
