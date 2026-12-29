// name: hkbModifierWrapper_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f740 "hkbModifierWrapper": finish function)
// sub_140adf420: hkbModifierWrapper ctor (null-guarded); returns the wrapper vtable.
#include "types/hkbModifierWrapper.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df890[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf420(hkbModifierWrapper* a1) {
    void** result;
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = nullptr;
        a1->cachedBindables.size = 0;
        *(char*)&a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        *(short*)&a1->id = (short)-1;
        *(void**)a1 = hkbModifierWrapper_vftable;
        return (void**)hkbModifierWrapper_vftable;
    }
    return result;
}
