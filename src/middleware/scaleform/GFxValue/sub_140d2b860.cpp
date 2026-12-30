// name: GFxLogBase<GASEnvironment>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.950; declared void GFxLogBase<GASEnvironment>::LogError(char const *,...)const)
#include <windows.h>

namespace {
// Struct_140d2b860_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2b860_a1 {
    unsigned char _pad_0[0xE8];
    void* target;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2b860_a1) == 0xF0, "Struct_140d2b860_a1 layout");
}

extern "C" long long sub_140d2b860(Struct_140d2b860_a1* owner /* src: GUESS (high) */, const char* format /* src: GUESS (high) */, ...) {
    char* va = (char*)&format + 8;
    char* obj = (char*)owner->target;
    void* result = (*(void* (**)(void*))(*(char**)obj + 0x150))(obj);
    if (result) {
        return (*(long long (**)(void*, int, const char*, char*))(*(char**)result + 8))(result, 0x10, format, va);
    }
    return (long long)result;
}
