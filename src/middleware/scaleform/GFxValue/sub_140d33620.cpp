// name: GFxCharacter::GetActiveBlendMode  // src: SCALEFORM_SDK (identical code 1.000; declared GRenderer::BlendType GFxCharacter::GetActiveBlendMode(void)const)
#include "types/GFxCharacter.h"
#include <windows.h>

extern "C" int sub_140d33620(GFxCharacter* i) {
    int result = 0;
    for (; i; i = (GFxCharacter*)i->pParent) {
        result = (*(int (**)(void*))&((*(GFxCharacter**)i))->CreateFrame)(i);
        if (result > 2)
            break;
    }
    return result;
}
