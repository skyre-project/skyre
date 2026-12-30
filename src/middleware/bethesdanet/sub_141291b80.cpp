// name: BSPlatform::BSPersistentId::Get  // src: GUESS (confidence: low) (under the lock loads the text when it is wanted and still empty, then copies it)
#include <windows.h>

namespace {
// Struct_141291b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291b80_a1 {
    unsigned char _pad_0[0x30];
    short uuidLength;  // 30  src: GUESS (low)
    unsigned char _pad_32[0xE];
    unsigned char lock[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141291b80_a1) == 0x48, "Struct_141291b80_a1 layout");
}

extern "C" void BSBizIntEventHelper_GetPersistentUuid(void* a, void* b);  // 1412915e0

namespace {
struct CSLock {
    CRITICAL_SECTION* cs;
    explicit CSLock(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(c); }
    ~CSLock() {
        if (cs) LeaveCriticalSection(cs);
    }
};
}

// sub_141291b80: lock this+0x40, conditionally run sub_1412915e0(this,this), unlock.
extern "C" void sub_141291b80(Struct_141291b80_a1* text /* src: GUESS (medium) */, char forceFlag /* src: GUESS (medium) */) {
    CSLock g((CRITICAL_SECTION*)&text->lock);
    if (((char*)text)[0x38] && !forceFlag && text->uuidLength == 0)
        BSBizIntEventHelper_GetPersistentUuid(text, text);
}
