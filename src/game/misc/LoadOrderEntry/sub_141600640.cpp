// name: LoadOrderEntry::SetupText  // src: GUESS (confidence: medium) (sets a text child's font to StartMenuFont, its font size and two layout values; run on the row's four texts)
// sub_141600640 -- set float at +0xa8 from int; invalidate cached object when values change
#include "types/Struct_1415cbf60.h"

// Opaque_141600640_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141600640_a;

// Opaque_141600640_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141600640_b;

extern "C" void UI_Text_SetStartMenuFont(void*);  // 1415f5330
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

static __forceinline void Invalidate(char* o) {
    if (*(void**)(o + 0xd8)) GRefCountNTSImpl_Release(*(void**)(o + 0xd8));
    *(void**)(o + 0xd8) = 0;
}

extern "C" void sub_141600640(Opaque_141600640_a* a, Struct_1415cbf60* o, Opaque_141600640_b* b, int v) {
    UI_Text_SetStartMenuFont(o);
    float f = v;
    if (f != o->fontSize) {
        Invalidate((char*)o);
        o->fontSize = f;
    }
    if (o->alignment != 0) {
        Invalidate((char*)o);
        o->alignment = 0;
    }
    if (o->unkA4 != 0) {
        Invalidate((char*)o);
        o->unkA4 = 0;
    }
}
