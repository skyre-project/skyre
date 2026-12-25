// name: GFxLogBase<GFxCharacter>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.804; declared void GFxLogBase<GFxCharacter>::LogError(char const *,...)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
extern "C" long long sub_140d63420(char* self, const char* pfmt, ...) {
    char* character = self - 0x18;
    if (!self) character = 0;
    char* result = (char*)(*(long long (**)(void*))(*(char**)character + 0x150))(character);
    if (result)
        return (*(long long (**)(void*, int, const char*, void*))(*(char**)result + 8))(result, 0x10, pfmt, (char*)&pfmt + 8);
    return (long long)result;
}
