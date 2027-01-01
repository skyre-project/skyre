// name: hkTrackerArrayLayoutHandler::~hkTrackerArrayLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerArrayLayoutHandler's vtable, the deleting destructor)
// hkBaseObject ctor/dtor helper: set vtable, conditional free via sub_141177a80 or TLS allocator vcall
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerArrayLayoutHandler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkTrackerArrayLayoutHandler* sub_140ac4180(hkTrackerArrayLayoutHandler* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
