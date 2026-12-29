// name: GASObjectInterface::ToSprite  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GFxSprite const * GASObjectInterface::ToSprite(void)const)
// sub_140d14840: if vfunc[+0x10](this) == 2 return (char*)this - 0x98, else nullptr.
#include "types/GASObjectInterface.h"
#include "types/GFxSprite.h"
extern "C" GFxSprite* sub_140d14840(GASObjectInterface* objectInterface /* src: GUESS (low) */) {
    if (((unsigned (*)(GASObjectInterface*))objectInterface->vtbl->GASObjectInterface_02)(objectInterface) == 2)
        return (GFxSprite*)((char*)objectInterface - 0x98);
    return nullptr;
}
