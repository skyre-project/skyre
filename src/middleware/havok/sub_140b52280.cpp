// name: hkpParametricCurve::~hkpParametricCurve  // src: EXE (RTTI: slot 0 of hkpParametricCurve's vtable, the deleting destructor)
// hkBaseObject base dtor (sets vptr; flag&1 -> free via TLS manager or sub_141177a80)
#include "types/hkpParametricCurve.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpParametricCurve* sub_140b52280(hkpParametricCurve* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
