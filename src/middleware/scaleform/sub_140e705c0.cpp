// name: GFxFontCacheManagerImpl::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 0.941))
// sub_140e705c0: lock this+0xeb0, call sub_140e9f780(this+0x90, a2), unlock this+0xeb0
#include <windows.h>

namespace {
// Struct_140e705c0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxFontCacheManagerImpl, field names from there)
struct Struct_140e705c0_a1 {
    unsigned char _pad_0[0x90];
    unsigned char glyphCache[0xE20];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e705c0_a1) == 0xEB8, "Struct_140e705c0_a1 layout");
}

extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e705c0(Struct_140e705c0_a1* cache /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    EnterCriticalSection((CRITICAL_SECTION*)&cache->lock);
    sub_140e9f780((char*)&cache->glyphCache, source);
    LeaveCriticalSection((CRITICAL_SECTION*)&cache->lock);
}
