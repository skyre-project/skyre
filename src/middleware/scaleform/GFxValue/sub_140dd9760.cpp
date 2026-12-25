// name: GFxButtonCharacter::PropagateMouseEvent  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxButtonCharacter::PropagateMouseEvent(GFxEventId const &))
#include "types/GFxButtonCharacter.h"
#include <windows.h>

extern "C" void GFxASCharacter_DoMouseDrag(void* self);  // 140d321a0

extern "C" __int64 sub_140dd9760(GFxButtonCharacter* a1, int* a2) {
    if (*a2 == 8)
        GFxASCharacter_DoMouseDrag(a1);
    return ((__int64 (*)(void*, int*))((const GFxButtonCharacter_vtbl*)a1->__vftable)->OnEvent)(a1, a2);
}
