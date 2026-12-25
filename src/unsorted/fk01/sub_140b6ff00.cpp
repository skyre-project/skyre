// name: hkpPhantom::CleanupPhantomListeners  // src: GUESS (confidence: medium) (walks phantomListeners backward, removes null entries by shifting the tail down)
// sub_140b6ff00: compact null entries out of pointer array at +0xE0/+0xE8
#include "types/hkpPhantom.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct ArrayHolder {
    char pad[0xE0];
    void** data;
    uint32_t padE8;
    int32_t count;
};
}  // namespace

extern "C" void sub_140b6ff00(hkpPhantom* self) {
    hkpPhantom* base = self;
    int idx = self->phantomListeners.size - 1;
    for (s64 i = idx; i >= 0; --idx, --i) {
        void** data = (void**)self->phantomListeners.data;
        if (!data[i]) {
            --self->phantomListeners.size;
            char* dst = (char*)&data[i];
            int bytes = 8 * (self->phantomListeners.size - idx);
            char* src = dst + 8;
            if (bytes > 0) {
                for (; bytes > 0; bytes -= 8, dst += 8, src += 8) {
                    *(void**)dst = *(void**)src;
                }
            }
        }
    }
}
