// name: BSPlatform::BSPersistentId::Load  // src: GUESS (confidence: low) (lock this+0x40, conditionally call BSBizIntEventHelper::GetPersistentUuid(this,this), unlock)
// sub_141291990: lock this+0x40, conditionally call sub_1412915e0(this,this), unlock.
#include <windows.h>

namespace {
// Struct_141291990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291990_a1 {
    unsigned char _pad_0[0x30];
    short uuidLength;  // 30  src: GUESS (low)
    unsigned char _pad_32[0xE];
    unsigned char lock[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141291990_a1) == 0x48, "Struct_141291990_a1 layout");
}

extern "C" void BSBizIntEventHelper_GetPersistentUuid(void* a, void* b);  // 1412915e0

namespace {
struct CsGuard {
    CRITICAL_SECTION* p;
    ~CsGuard() {
        if (p)
            LeaveCriticalSection(p);
    }
};
}

extern "C" void sub_141291990(Struct_141291990_a1* text /* src: GUESS (medium) */) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&text->lock;
    EnterCriticalSection(cs);
    CsGuard g;
    g.p = cs;
    if (!text->uuidLength)
        BSBizIntEventHelper_GetPersistentUuid(text, text);
}
