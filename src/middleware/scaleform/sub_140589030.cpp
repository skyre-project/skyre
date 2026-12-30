// name: NamedEntry_CallSlot10  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xA with a flag)
// sub_140589030: if sub_1405869a0(a1) is non-null, tail-call its vtable slot +0x50 with (obj, a2); else return null
#include <windows.h>
#include <stddef.h>

extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_140589030(char* content /* src: GUESS (medium) */, unsigned char enableFlag /* src: GUESS (high) */) {
    void* r = FindMarketplaceContent(content);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x50))(r, enableFlag);
    return r;
}
