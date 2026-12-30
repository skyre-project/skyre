// name: GASValue::ToASCharacter  // src: SCALEFORM_SDK (identical code 1.000; declared GFxASCharacter * GASValue::ToASCharacter(GASEnvironment const *)const)
// sub_140d0dda0 -- if the variant holds a tag-7 object with a payload (+8) and x is non-null, resolve
// x and forward to the payload's handler (tail call); else 0.
#include "types/GASValue.h"
#include "types/GFxASCharacter.h"
#include "mem_tag_scope_field64.h"
// Opaque_140d0dda0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0dda0_x;
// Opaque_140d0dda0_y: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0dda0_y;

namespace {
// Struct_140d0dda0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0dda0_v {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d0dda0_v) == 0x10, "Struct_140d0dda0_v layout");
}
extern "C" void* GASEnvironment_GetMovieRoot(void*);  // 140d27d70
extern "C" void* GFxCharacterHandle_ResolveCharacter(void*, void*);  // 140d37030

extern "C" GFxASCharacter* sub_140d0dda0(GASValue* v, Opaque_140d0dda0_x* x) {
    if ((char)v->T == 7 && x && v->payload) {
        Opaque_140d0dda0_y* y = (Opaque_140d0dda0_y*)(GASEnvironment_GetMovieRoot(x));
        return (GFxASCharacter*)GFxCharacterHandle_ResolveCharacter(v->payload, y);
    }
    return nullptr;
}
