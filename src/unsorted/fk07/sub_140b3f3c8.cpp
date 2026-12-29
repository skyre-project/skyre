// name: hkpShapeCollection::~hkpShapeCollection`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpShapeContainer())
// Adjustor thunk (-0x20) forwarding to sub_140b3f520.
#include "types/hkpShapeCollection.h"
#include "skd_derived.h"
extern "C" void* hkpShapeCollection_dtor(hkpShapeCollection* self, char flags);  // 140b3f520

extern "C" void* sub_140b3f3c8(hkpShapeContainer* self, char flags) {
    return hkpShapeCollection_dtor(SKD_DERIVED(hkpShapeCollection, self), flags);
}
