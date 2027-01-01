// name: hkSubStreamWriter::~hkSubStreamWriter  // src: EXE (RTTI: slot 0 of hkSubStreamWriter's vtable, the deleting destructor)
#include "types/hkSubStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// hkBaseObject ctor-like init: set vptr, optional free/tls-dispatched release by flags.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkSubStreamWriter* sub_140c76730(hkSubStreamWriter* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
