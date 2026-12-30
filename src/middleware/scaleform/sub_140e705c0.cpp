// name: GFxFontCacheManagerImpl::SetEventHandler  // src: SCALEFORM_SDK (matching code (stage gap, score 0.941))
// sub_140e705c0: lock this+0xeb0, call sub_140e9f780(this+0x90, a2), unlock this+0xeb0
#include <windows.h>

namespace {
// Struct_140e705c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e705c0_a1 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0xE20];         // 90  src: SHAPE (embedded object: address only)
    unsigned char unkEB0[0x8];          // EB0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e705c0_a1) == 0xEB8, "Struct_140e705c0_a1 layout");
}

extern "C" void sub_140e9f780(char* a, char* b);

extern "C" void sub_140e705c0(Struct_140e705c0_a1* cache /* src: GUESS (medium) */, char* source /* src: GUESS (medium) */) {
    EnterCriticalSection((CRITICAL_SECTION*)&cache->unkEB0);
    sub_140e9f780((char*)&cache->unk90, source);
    LeaveCriticalSection((CRITICAL_SECTION*)&cache->unkEB0);
}
