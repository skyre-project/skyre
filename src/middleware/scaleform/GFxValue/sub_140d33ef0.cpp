// name: GFxCharacter::GetMovieRoot  // src: SCALEFORM_SDK (slot 21 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// sub_140d33ef0: null-checked vfunc +0xA8 dispatch on member at +0x30
#include "types/GFxASCharacter.h"
#include <stdint.h>

extern "C" uint64_t sub_140d33ef0(GFxASCharacter* self) {
    void* p = self->pParent;
    if (p)
        return (*(uint64_t (**)(void*))(*(char**)p + 0xA8))(p);
    return 0;
}
