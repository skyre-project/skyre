// name: hkgpTriangulatorBase::~hkgpTriangulatorBase  // src: EXE (RTTI: slot 0 of hkgpTriangulatorBase's vtable, the deleting destructor)
// sub_1411519a0: hkBaseObject scalar deleting dtor (vptr reset, flag-driven free via TLS allocator)
#include "types/hkgpTriangulatorBase.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkgpTriangulatorBase* sub_1411519a0(hkgpTriangulatorBase* triBase /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) throw(...) {
    *(void**)triBase = hkBaseObject_vftable;
    havok::FinishDelete(triBase, flags, 0x10);
    return triBase;
}
