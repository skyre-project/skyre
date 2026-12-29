// name: CopyRefCountedPtrAndInit  // src: GUESS (confidence: low) (copies a pointer and addrefs it at obj-0x10, then calls a helper on dst with *other; shape only, own)
// sub_14156e2c0: copy refcounted ptr *a2 into *a1 (addref), then sub_14156ca50(a1, *a3); returns a1.
#include <intrin.h>
extern "C" void NiString_Concatenate_6ca50(const char** self, const char* src);  // 14156ca50
extern "C" const char** sub_14156e2c0(const char** dst /* src: GUESS (medium) */, const char** src /* src: GUESS (medium) */, const char** other /* src: GUESS (low) */) {
    struct Tmp {
        int st;
    };
    Tmp t;
    t.st = 0;
    const char* obj = *src;  // src: GUESS (medium)
    *dst = *src;
    if (obj) {
        // refcount sits 0x10 bytes before the object
        _InterlockedIncrement64((volatile long long*)((char*)obj - 0x10));
    }
    t.st = 1;
    NiString_Concatenate_6ca50(dst, *other);  // src: GUESS (low)
    return dst;  // src: GUESS (low)
}
