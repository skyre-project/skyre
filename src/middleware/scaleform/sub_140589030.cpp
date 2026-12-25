// name: NamedEntry_CallSlot10  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xA with a flag)
// sub_140589030: if sub_1405869a0(a1) is non-null, tail-call its vtable slot +0x50 with (obj, a2); else return null
#include <windows.h>
#include <stddef.h>

extern "C" void* sub_1405869a0(char* obj);

extern "C" void* sub_140589030(char* a1, unsigned char a2) {
    void* r = sub_1405869a0(a1);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x50))(r, a2);
    return r;
}
