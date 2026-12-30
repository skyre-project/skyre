// name: DispatchKeyedThroughTLSObject  // src: GUESS (confidence: low) (fetches TLS slot object, calls its vtable+0x10 with object and u16 key or fallback; folder unrelated)
// sub_1410b0540: TLS-object dispatch; forwards (a1, a2 or a1->u16@8 if != 0xFFFF) to vtable slot 0x10 of tls->+0x58.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b0540_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0540_object {
    unsigned char _pad_0[0x8];
    unsigned short objectKey;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b0540_object) == 0x10, "Struct_1410b0540_object layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_1410b0540(Struct_1410b0540_object* object /* src: GUESS (low) */, unsigned int fallbackKey /* src: GUESS (low) */) {
    try {
        unsigned short objectKey = object->objectKey;  // src: GUESS (medium) u16 at +8 of the object
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS slot object
        unsigned int key = fallbackKey;  // src: GUESS (low)
        if (objectKey != 0xFFFF)  // 0xFFFF means "no per-object key"
            key = objectKey;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, object, key);
    } catch (...) {
        throw;
    }
}
