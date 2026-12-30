// name: BSPlatform::CallContentIdCallback  // src: GUESS (confidence: medium) (variadic std::function-style invoke on this+0x38, then BSPlatform::ContentId::~ContentId(last vararg))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c9070: variadic std::function-style invoke on this+0x38, then sub_14125ad10(last vararg)
#include <stdarg.h>

namespace {
// Struct_1412c9070_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c9070_a1 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c9070_a1) == 0x40, "Struct_1412c9070_a1 layout");
}

extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void std_Xbad_function_call();  // 1415a6bb3

extern "C" void sub_1412c9070(Struct_1412c9070_a1* self /* src: GUESS (medium) */, int a2, ...) {
    try {
        va_list va1;
        va_start(va1, a2);
        va_list va;
        va_start(va, a2);
        __int64 firstArg = va_arg(va1, __int64);
        __int64 contentIdArg = va_arg(va1, __int64);
        int saved = a2;
        char* contentId = (char*)contentIdArg;
        char* unk38 = self->callable;
        if (!unk38) {
            std_Xbad_function_call();
            return;
        }
        (*(void (**)(char*, int*, void*))(*(char**)unk38 + 0x10))(unk38, &saved, va);
        BSPlatform_ContentId_dtor(contentId);
    } catch (...) {
        throw;
    }
}
