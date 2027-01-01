// name: hkbRealEventPayload::~hkbRealEventPayload  // src: EXE (RTTI: slot 0 of hkbRealEventPayload's vtable, the deleting destructor)
// hkBaseObject-style deleting release: set vtable, route free via TLS allocator (or sub_141177a80 when flag 4)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbRealEventPayload.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkbRealEventPayload* sub_140ae4d50(hkbRealEventPayload* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
