// name: GFxSprite::OnEventUnload_140d63cc0  // src: GUESS (confidence: low) (sends event 0x1000007 to the event function)
// sub_140d63cc0: build {0x1000007, 0xFF000000, 0} on stack, return obj->vtbl[+0x100](obj, &rec)
#include <stdint.h>

namespace {
struct Rec {
    uint64_t a;
    uint32_t b;
    uint16_t c;
};
}

extern "C" long long sub_140d63cc0(void* obj) {
    Rec r;
    r.a = 0x1000007ULL;
    r.b = 0xFF000000u;
    r.c = 0;
    return (*(long long (**)(void*, void*))(*(char**)obj + 0x100))(obj, &r);
}
