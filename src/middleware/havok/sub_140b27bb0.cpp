// name: hkLocalFrameCollector::~hkLocalFrameCollector  // src: EXE (RTTI: slot 0 of hkLocalFrameCollector's vtable, the deleting destructor)
// hkBaseObject ctor: sets vtable, conditional free/dispatch via TLS object (flags bit0/bit2)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkLocalFrameCollector.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkLocalFrameCollector* sub_140b27bb0(hkLocalFrameCollector* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
