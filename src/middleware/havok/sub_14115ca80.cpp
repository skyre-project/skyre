// name: hkKdTreeBundleCastCollector::~hkKdTreeBundleCastCollector  // src: EXE (RTTI: slot 0 of hkKdTreeBundleCastCollector's vtable, the deleting destructor)
// sub_14115ca80: hkKdTreeBundleCastCollector scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this.
#include "types/hkKdTreeBundleCastCollector.h"
#include "global_names.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a995f8[];

extern "C" void* sub_14115ca80(hkKdTreeBundleCastCollector* bundleCollector /* src: GUESS (medium) */, char dtorFlags /* src: GUESS (medium) */) {
    *(void**)bundleCollector = hkKdTreeBundleCastCollector_vftable;
    if ((dtorFlags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(bundleCollector, 8);
    return bundleCollector;
}
