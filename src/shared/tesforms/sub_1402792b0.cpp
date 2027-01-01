// name: NiNPShortPoint3::GetZERO  // src: GUESS (confidence: high) (returns a lazily made static triple of zero shorts copied into object bounds; LE and FO4 name)
// sub_1402792b0 -- function-local static singleton (zero-init 6-byte struct), hand-expanded thread-safe-static guard (CRT _Init_thread_header/footer by VA).
#include "global_names.h"  // global names

namespace {
struct ShortPoint {
    short x, y, z;
    ShortPoint() {
        *(int*)&x = 0;
        z = 0;
    }
};
}

extern "C" void* sub_1402792b0() {
    static ShortPoint zero;
    return &zero;
}
