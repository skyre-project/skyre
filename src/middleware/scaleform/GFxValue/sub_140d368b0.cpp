// name: GFxASCharacter::OnUnloading  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.958, 1 matched callees agree; declared bool GFxASCharacter::OnUnloading(void))
#include "types/GFxASCharacter.h"
extern "C" void GFxASCharacter_RemoveFromPlaylist(void* self, void* v);  // 140d36b90

extern "C" char sub_140d368b0(GFxASCharacter* a1) {
    void* v = ((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)a1)->vf15)(a1);
    GFxASCharacter_RemoveFromPlaylist(a1, v);
    return 1;
}
