// name: std::swap<0x58>  // src: GUESS (confidence: high) (Builds a 56-byte temp from a1, swaps/copies a1<->a2 via BSPlatform::StringRecord58::operator=, and releases two stack objects via FreeBlockAndNull)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 56-byte temp from a1, swaps/copies a1<->a2 via sub_1412f42f0, and releases two stack objects via sub_14010d6a0.
#include <windows.h>

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_CatalogFulfillment_ctor(void* out, void* in);  // 1412f4160
extern "C" void BSPlatform_CatalogFulfillment_assign(void* dst, void* src);  // 1412f42f0

namespace {
struct Dt8 {
    void* p;
    ~Dt8() { FreeBlockAndNull((void**)this); }
};
struct Dt32 {
    void* p[4];
    ~Dt32() { FreeBlockAndNull((void**)this); }
};
}

extern "C" void sub_1412f40f0(void* object /* src: GUESS (low) */, void* other /* src: GUESS (high) */) {
    char savedRecord[56];
    Dt8 dt;
    Dt32 savedTail;
    BSPlatform_CatalogFulfillment_ctor(savedRecord, object);
    BSPlatform_CatalogFulfillment_assign(object, other);
    BSPlatform_CatalogFulfillment_assign(other, savedRecord);
}
