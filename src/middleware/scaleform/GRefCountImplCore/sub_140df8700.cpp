// name: Scaleform::GFx::LoadStates::BuildURL  // src: FO4_PDB (Scaleform::GFx::LoadStates::BuildURL, exact hash of the masked bytes, unique on both sides)
// sub_140df8700: dispatches to vfunc +0x8 on *(*(a1 + 0x10) + 0x18) if non-null, else sub_140df2c40(a2, a3)
#include "types/GFxMovieDefBindStates.h"
#include "types/GFxLoadStates.h"

extern "C" void GFxURLBuilder_DefaultBuildURL(unsigned long long* self, unsigned long long* a2);  // 140df2c40

extern "C" void sub_140df8700(GFxLoadStates* self /* src: GUESS (medium) */, unsigned long long* object /* src: GUESS (low) */, unsigned long long* location /* src: GUESS (medium) */) {
    void* obj = self->pBindStates->pURLBulider;
    if (obj) {
        (*(void (**)(void*, unsigned long long*, unsigned long long*))(*(char**)obj + 0x8))(obj, object, location);
    } else {
        GFxURLBuilder_DefaultBuildURL(object, location);
    }
}
