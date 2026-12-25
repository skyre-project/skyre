// name: GASObjectInterface::ToSprite  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GFxSprite const * GASObjectInterface::ToSprite(void)const)
// sub_140d14840: if vfunc[+0x10](this) == 2 return (char*)this - 0x98, else nullptr.
#include "types/GASObjectInterface.h"
#include "types/GFxSprite.h"
extern "C" GFxSprite* sub_140d14840(GASObjectInterface* a1) {
    if (((unsigned (*)(GASObjectInterface*))a1->vtbl->GASObjectInterface_02)(a1) == 2)
        return (GFxSprite*)((char*)a1 - 0x98);
    return nullptr;
}
