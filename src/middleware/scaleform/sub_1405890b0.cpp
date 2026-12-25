// name: NamedEntry_CallSlot12  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xC with two flags)
// sub_1405890b0: lookup via sub_1405869a0; if non-null, virtual dispatch at vtbl+0x60 with (a2, a3).
#include <windows.h>
#include <stdint.h>

extern "C" void* sub_1405869a0(char* obj);

extern "C" void* sub_1405890b0(char* obj, unsigned char a2, unsigned char a3) {
    void* result = sub_1405869a0(obj);
    if (result)
        return (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)result + 0x60))(result, a2, a3);
    return result;
}
