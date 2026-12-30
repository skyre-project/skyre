// name: GFxFontCacheHandle::NotifyFontReleased  // src: GUESS (confidence: medium) (calls GFxFontCacheManagerImpl::CleanUpFont of the owner at +8)
// sub_140e70040: forward to the owner's remove (sub_140e6e460) with the object at this+8.
// Retail (9 bytes): mov rcx,[rcx+8]; jmp sub_140e6e460 (rdx forwarded).
#include <stdint.h>

namespace {
// Struct_140e70040_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70040_self {
    unsigned char _pad_0[0x8];
    void* fontCacheManager;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70040_self) == 0x10, "Struct_140e70040_self layout");
}
extern "C" void GFxFontCacheManagerImpl_CleanUpFont(char* self, uint64_t font);  // 140e6e460

extern "C" void sub_140e70040(Struct_140e70040_self* self, uint64_t extra /* src: GUESS (low) */) {
    GFxFontCacheManagerImpl_CleanUpFont((char*)self->fontCacheManager, extra);
}
