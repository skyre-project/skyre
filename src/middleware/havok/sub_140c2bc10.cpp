// name: hkTagfileReader::~hkTagfileReader  // src: EXE (RTTI: slot 0 of hkTagfileReader's vtable, the deleting destructor)
// sub_140c2bc10: hkBaseObject ctor/dtor-flag path; sets vptr, optional free via sub_141177a80, else TLS-dispatched vcall.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkTagfileReader.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c2bc10(hkTagfileReader* reader /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkTagfileReader* self = reader;
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(reader, deleteFlags, 0x10);
    return reader;
}
