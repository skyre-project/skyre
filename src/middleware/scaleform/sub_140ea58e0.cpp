// name: std::wstring::~wstring_140ea58e0  // src: GUESS (confidence: medium) (frees the block when the text is not inside the object and sets an empty text)
// sub_140ea58e0: BSString-style release (free heap buffer if cap>=8, reset to empty inline, cap=7)
#include "global_names.h"  // global names

namespace {
// Struct_140ea58e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea58e0_a1 {
    void* buffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea58e0_a1) == 0x20, "Struct_140ea58e0_a1 layout");
}
extern "C" __declspec(dllimport) void free(void*);
extern "C" void* DAT_143280d90;

extern "C" __int64 sub_140ea58e0(Struct_140ea58e0_a1* text /* src: GUESS (medium) */) {
    try {
        if (text->capacity >= 8) {
            void* p = text->buffer;
            if (p) {
                if (g_scePad_Shutdown_data)
                    ((void (*)(void*))g_scePad_Shutdown_data)(p);
                else
                    free(p);
            }
        }
        text->length = 0;
        text->capacity = 7;
        *(unsigned short*)text = 0;
    } catch (...) {
        throw;
    }
    return 0;
}
