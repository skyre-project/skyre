// name: GFxTextFormat::GetFontList  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextFormat::GetFontList: gives the font list if the format has one, else a static empty string; callers use it as the name of a font)
// sub_140dfebb0 -- returns &self->+8 if bit 2 of self->u8(+0x42) is set, else the lazily-initialised shared default object DAT_1432766f8
// (thread-safe static guard DAT_143276700: init = sub_140cfc9d0(&obj); atexit(dtor_1417b16c0)).
#include "types/GFxTextFormatRecord.h"
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143276700;
extern "C" char DAT_1432766f8[];
extern "C" void* GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void dtor_1417b16c0(void);

extern "C" char* sub_140dfebb0(GFxTextFormatRecord* self) {
    if (GFxTextFormat_Merge_guard > _Init_thread_epoch) {
        _Init_thread_header(&GFxTextFormat_Merge_guard);
        if (GFxTextFormat_Merge_guard == -1) {
            GString_ctor_fc9d0(g_GString);
            atexit(dtor_1417b16c0);
            _Init_thread_footer(&GFxTextFormat_Merge_guard);
        }
    }
    if (((*(unsigned char*)&self->presentMask >> 2) & 1) == 0) return g_GString;
    return (char*)&self->fontList;
}
