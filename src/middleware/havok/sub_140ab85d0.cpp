// name: hkSocket::ReaderAdapter::~ReaderAdapter  // src: EXE (RTTI: slot 0 of hkSocket::ReaderAdapter's vtable, the deleting destructor)
// sub_140ab85d0: hkBaseObject init/dispatch (vtable store, TLS manager dispatch or direct free by size)
#include "types/hkSocket__ReaderAdapter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkSocket__ReaderAdapter* sub_140ab85d0(hkSocket__ReaderAdapter* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
