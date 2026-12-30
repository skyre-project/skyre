// name: hkbModifierWrapper_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f740 "hkbModifierWrapper": finish function)
// sub_140adf420: hkbModifierWrapper ctor (null-guarded); returns the wrapper vtable.
#include "types/hkbModifierWrapper.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df890[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf420(hkbModifierWrapper* self /* src: GUESS (high) */) {
    void** result;
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = nullptr;
        self->cachedBindables.size = 0;
        *(char*)&self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        *(short*)&self->id = (short)-1;
        *(void**)self = hkbModifierWrapper_vftable;
        return (void**)hkbModifierWrapper_vftable;
    }
    return result;
}
