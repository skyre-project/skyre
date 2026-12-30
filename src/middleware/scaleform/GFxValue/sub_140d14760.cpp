// name: GASObjectInterface::ToASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GFxASCharacter const * GASObjectInterface::ToASCharacter(void)const)
// Virtual-query gate: returns (char*)this-0x98 if vfunc+0x10 result in [2,5], else null.
#include "types/GASObjectInterface.h"
#include "types/GFxASCharacter.h"
extern "C" GFxASCharacter* sub_140d14760(GASObjectInterface* iface /* src: GUESS (high) */) {
    unsigned int v = ((int (*)(void*))iface->vtbl->GASObjectInterface_02)(iface);
    if (v - 2 > 3)
        return nullptr;
    return (GFxASCharacter*)((char*)iface - 0x98);
}
