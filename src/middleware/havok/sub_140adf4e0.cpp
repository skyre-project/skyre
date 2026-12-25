// name: hkbBindable_finishLoadedObject  // src: HAVOK_SDK (the class name; hkTypeInfo record, its finish function)
// sub_140adf4e0: finishes a hkbBindable read from a file: its vtable and an empty cache of bindables.
#include "havok_finish_object.h"
#include "types/hkbBindable.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419c07d8[];  // vtable of hkbBindable

extern "C" void sub_140adf4e0(hkbBindable* bindable /* src: GUESS (high) */) {
    if (!bindable)
        return;
    havok::SetVtbl(bindable, hkbBindable_vftable);
    bindable->cachedBindables.data = nullptr;
    bindable->cachedBindables.size = 0;
    bindable->cachedBindables.capacityAndFlags = havok::kArrayDontFree;
    bindable->areBindablesCached = false;
}
