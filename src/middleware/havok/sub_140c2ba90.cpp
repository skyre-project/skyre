// name: hkTagfileWriter::AddDataObjectListener::~AddDataObjectListener  // src: EXE (RTTI: slot 0 of hkTagfileWriter::AddDataObjectListener's vtable, the deleting destructor)
// sub_140c2ba90: hkBaseObject ctor/dtor-style init with TLS-dispatched release
#include "types/hkTagfileWriter__AddDataObjectListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTagfileWriter__AddDataObjectListener* sub_140c2ba90(hkTagfileWriter__AddDataObjectListener* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
