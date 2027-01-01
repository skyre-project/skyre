// name: hkpMoppMediator::~hkpMoppMediator  // src: EXE (RTTI: slot 0 of hkpMoppMediator's vtable, the deleting destructor)
// hkBaseObject-style deleting path: set vtable, optionally free via TLS allocator (sub_141116aa0)
#include "types/hkpMoppMediator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpMoppMediator* sub_141116aa0(hkpMoppMediator* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
