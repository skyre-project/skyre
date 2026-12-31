// name: GFxLogBase<GASEnvironment>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.950; declared void GFxLogBase<GASEnvironment>::LogError(char const *,...)const)
#include <windows.h>
#include "types/GASEnvironment.h"

extern "C" long long sub_140d2b860(GASEnvironment* owner /* src: GUESS (high) */, const char* format /* src: GUESS (high) */, ...) {
    char* va = (char*)&format + 8;
    char* obj = (char*)owner->Target;
    void* result = (*(void* (**)(void*))(*(char**)obj + 0x150))(obj);
    if (result) {
        return (*(long long (**)(void*, int, const char*, char*))(*(char**)result + 8))(result, 0x10, format, va);
    }
    return (long long)result;
}
