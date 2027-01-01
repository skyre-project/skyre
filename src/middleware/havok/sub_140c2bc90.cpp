// name: hkTagfileWriter::~hkTagfileWriter  // src: EXE (RTTI: slot 0 of hkTagfileWriter's vtable, the deleting destructor)
// sub_140c2bc90: hkBaseObject ctor-like init; flag&1 sets vtable, flag&4 calls sub_141177a80(this,0x10), else TLS-dispatched vfunc+0x10.
#include "types/hkTagfileWriter.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTagfileWriter* sub_140c2bc90(hkTagfileWriter* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
