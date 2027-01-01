// name: hkResourceBase::~hkResourceBase  // src: EXE (RTTI: slot 0 of hkResourceBase's vtable, the deleting destructor)
// sub_140b34000: hkBaseObject init; flag 0x4 -> sub_141177a80, else TLS manager vcall slot+0x10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceBase.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

extern "C" hkResourceBase* sub_140b34000(hkResourceBase* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
