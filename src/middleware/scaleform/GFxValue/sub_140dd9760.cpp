// name: GFxButtonCharacter::PropagateMouseEvent  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxButtonCharacter::PropagateMouseEvent(GFxEventId const &))
#include "types/GFxButtonCharacter.h"
#include <windows.h>

extern "C" void GFxASCharacter_DoMouseDrag(void* self);  // 140d321a0

extern "C" __int64 sub_140dd9760(GFxButtonCharacter* buttonCharacter /* src: GUESS (medium) */, int* eventId /* src: GUESS (medium) */) {
    if (*eventId == 8)
        GFxASCharacter_DoMouseDrag(buttonCharacter);
    return ((__int64 (*)(void*, int*))((const GFxButtonCharacter_vtbl*)buttonCharacter->__vftable)->OnEvent)(buttonCharacter, eventId);
}
