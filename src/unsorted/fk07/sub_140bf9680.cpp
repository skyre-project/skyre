// name: hkJobQueue::registerJobHandler  // src: GUESS (confidence: high) (stores a job type's handler functions in the queue's table; each job library registers with it)
// sub_140bf9680: sets 32-byte entry at this+0x168[idx] from *src
#include <stdint.h>

namespace {
struct Entry32 {
    uint64_t w[4];
};
}  // namespace

extern "C" void sub_140bf9680(char* self, int idx, const Entry32* src) {
    reinterpret_cast<Entry32*>(self + 0x168)[idx] = *src;
}
