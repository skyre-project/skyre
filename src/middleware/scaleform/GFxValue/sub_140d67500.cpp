// name: GFxSprite::UpdateViewAndPerspective  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxSprite::UpdateViewAndPerspective(void))
// sub_140d67500: call sub_140d39e90, then virtual slot +0x18 on each non-null entry of this->[0x128][0..this->[0x130]).
#include "types/GFxSprite.h"

namespace {
// Struct_140d67500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d67500_self {
    unsigned char _pad_0[0x128];
    void* unk128;                       // 128
    unsigned long long unk130;          // 130
};
static_assert(sizeof(Struct_140d67500_self) == 0x138, "Struct_140d67500_self layout");
}
extern "C" long long GFxCharacter_UpdateViewAndPerspective(void* p);  // 140d39e90

extern "C" long long sub_140d67500(GFxSprite* character /* src: GUESS (medium) */) {
    GFxSprite* self = character;
    char* result = (char*)GFxCharacter_UpdateViewAndPerspective(character);
    unsigned long long n = self->DisplayList_DisplayObjectArray_Size;
    for (unsigned long long i = 0; i < n; ++i) {
        result = (char*)(((long long*)self->DisplayList_DisplayObjectArray)[i]);
        void* v = result;
        if (v)
            result = (char*)((*(long long (**)(void*))(*(char**)v + 0x18))(v));
    }
    return (long long)result;
}
