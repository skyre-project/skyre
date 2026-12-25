// name: GFxLogBase<GFxCharacter>::LogWarning  // src: SCALEFORM_SDK (called from a matched function 0.804; declared void GFxLogBase<GFxCharacter>::LogWarning(char const *,...)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d634e0: variadic forwarder; resolves obj-0x18 via vtbl+0x150, then calls vtbl+8 with (0x11, fmt, va).
#include <windows.h>

extern "C" long long sub_140d634e0(void* self, const char* pfmt, ...) {
    char* va = (char*)&pfmt + 8;
    void* character = (char*)self - 0x18;
    if (!self) character = 0;
    char* result = (char*)(*(long long (**)(void*))(*(char**)character + 0x150))(character);
    if (result)
        return (*(long long (**)(void*, int, const char*, char*))(*(char**)result + 8))(result, 0x11, pfmt, va);
    return (long long)result;
}
