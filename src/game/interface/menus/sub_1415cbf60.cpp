// name: UI_detailsPage::SetTextStyle  // src: GUESS (confidence: medium) (gives a text element the menu font, a size and an alignment; only the details page constructor calls it)
// sub_1415cbf60 -- reset cached resource when any of three parameters changes (float +0xa8, int +0x9c, int +0xa4).
#include "types/Struct_1415cbf60.h"

// Opaque_1415cbf60_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cbf60_unused2;

namespace {
// Struct_1415cbf60_unused: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cbf60_unused {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_1415cbf60_unused) == 0x70, "Struct_1415cbf60_unused layout");
}

extern "C" void UI_Text_SetStartMenuFont(void*);  // 1415f5330
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void sub_1415cbf60(Struct_1415cbf60_unused* unused, Struct_1415cbf60* obj, Opaque_1415cbf60_unused2* unused2, int a, int b) {
    UI_Text_SetStartMenuFont(obj);
    float fa = a;
    if (fa != obj->fontSize) {
        if (obj->cachedText) GRefCountNTSImpl_Release(obj->cachedText);
        obj->cachedText = 0;
        obj->fontSize = fa;
    }
    if (obj->alignment != b) {
        if (obj->cachedText) GRefCountNTSImpl_Release(obj->cachedText);
        obj->cachedText = 0;
        obj->alignment = b;
    }
    if (obj->unkA4 != 0) {
        if (obj->cachedText) GRefCountNTSImpl_Release(obj->cachedText);
        obj->cachedText = 0;
        obj->unkA4 = 0;
    }
}
