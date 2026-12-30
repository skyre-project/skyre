// name: bnet::StartSettings_Release  // src: GUESS (confidence: low) (cleans up a1 via bnet::Library::Create and invokes deleters at +0x88 and +0x18)
// sub_141290df0: cleans up a1 via sub_1412fb810 and invokes deleters at +0x88 and +0x18
#include <stdint.h>

extern "C" unsigned int bnet_Library_Create(void* source);  // 1412fb810

namespace {
struct Guard {
    uint64_t* p;
    ~Guard() {
        void (*fn1)(uint64_t) = (void (*)(uint64_t))p[0x11];
        if (fn1) {
            fn1(p[0x10]);
        }
        p[0x10] = 0;
        void (*fn2)(uint64_t) = (void (*)(uint64_t))p[3];
        if (fn2) {
            fn2(p[2]);
        }
        p[2] = 0;
    }
};
}  // namespace

extern "C" unsigned int sub_141290df0(uint64_t* libraryOut /* src: GUESS (medium) */) {
    Guard g{libraryOut};
    return bnet_Library_Create(libraryOut);
}
