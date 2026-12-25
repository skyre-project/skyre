// name: GASObjectInterface::ToSprite  // src: SCALEFORM_SDK (called from a matched function 1.000; declared GFxSprite * GASObjectInterface::ToSprite(void))
// sub_140d14810 -- secondary-base downcast: if the object's kind (vslot 2) is 2 return the primary
// object (this - 0x98), else null.
#include "types/GFxSprite.h"
#include "mem_tag_scope_field64.h"

extern "C" GFxSprite* sub_140d14810(void** self) {
    if (((int (*)(void*))(*(void***)self)[2])(self) == 2) return (GFxSprite*)(self - 0x13);
    return nullptr;
}
