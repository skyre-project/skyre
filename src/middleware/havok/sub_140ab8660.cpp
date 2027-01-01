// name: hkSocket::WriterAdapter::~WriterAdapter  // src: EXE (RTTI: slot 0 of hkSocket::WriterAdapter's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr; if flags&1 release (flags&4: sized free, else TLS manager vcall)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkSocket__WriterAdapter.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ab8660(hkSocket__WriterAdapter* self, unsigned flags) throw(...) {
    hkSocket__WriterAdapter* p = self;
    *(char**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
