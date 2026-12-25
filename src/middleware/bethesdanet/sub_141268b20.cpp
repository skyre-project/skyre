// name: std::_Uninitialized_copy<0x800>  // src: GUESS (confidence: high) (loop copying 0x800-byte blocks via FullObj::FullObj, returns advanced dest pointer)
// sub_141268b20: loop copying 0x800-byte blocks via sub_141263680, returns advanced dest pointer
#include <windows.h>
#include <stdint.h>

extern "C" void FullObj_ctor(void* dst, void* src);  // 141263680

namespace {
struct BlockGuard {
    void* a;
    void* b;
    void* c;
    BlockGuard() {}
    ~BlockGuard() {}
};
}

extern "C" void* sub_141268b20(void* a1, char* i, char* end, void* a4) {
    BlockGuard g;
    g.a = a4;
    g.b = a4;
    g.c = a1;
    char* dst = (char*)a4;
    if (i != end) {
        do {
            FullObj_ctor(dst, i);
            dst += 0x800;
            g.b = dst;
            i += 0x800;
        } while (i != end);
    }
    return dst;
}
