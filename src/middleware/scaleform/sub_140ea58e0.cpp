// name: std::wstring::~wstring_140ea58e0  // src: GUESS (confidence: medium) (frees the block when the text is not inside the object and sets an empty text)
// sub_140ea58e0: BSString-style release (free heap buffer if cap>=8, reset to empty inline, cap=7)
#include "global_names.h"  // global names
#include "msvc_std.h"

extern "C" __declspec(dllimport) void free(void*);
extern "C" void* DAT_143280d90;

extern "C" __int64 sub_140ea58e0(msvc::String* text /* src: GUESS (medium) */) noexcept {
    {
        if (text->capacity >= 8) {
            void* p = text->heapChars;
            if (p) {
                if (g_scePad_Shutdown_data)
                    ((void (*)(void*))g_scePad_Shutdown_data)(p);
                else
                    free(p);
            }
        }
        text->size = 0;
        text->capacity = 7;
        *(unsigned short*)text = 0;
    }
    return 0;
}
