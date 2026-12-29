#include "global_names.h"
// name: GRefCountImplCore_Init  // src: GUESS (confidence: medium) (global DAT_1420ce5c8 typed GRefCountImplCore; stores vtable, releases prior object, then registers atexit)
// sub_1417b1810: init off_1420CE5C8 to &off_141A3CCA8, optional sub_140d07fb0 call, tail-call sub_140cf3100
extern "C" char DAT_141a3cca8[];
extern "C" void* DAT_1420ce5c8;
extern "C" int DAT_1420ce5d8;
extern "C" void* DAT_1420ce5e0;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_1417b1810(void) {
    GFxTextureGlyphData_emptyGlyph = GFxTextureGlyph_vftable;
    if (DAT_1420ce5d8 == 0 && DAT_1420ce5e0) {
        GFxResource_Release_07fb0((void**)DAT_1420ce5e0);
    }
    GRefCountImplCore_dtor_f3100((void**)&GFxTextureGlyphData_emptyGlyph);
}
