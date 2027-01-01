// name: hkpBoxBoxAgent::~hkpBoxBoxAgent  // src: EXE (RTTI: slot 0 of hkpBoxBoxAgent's vtable, the deleting destructor)
#include "types/hkpBoxBoxAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpBoxBoxAgent* sub_140c7a320(hkpBoxBoxAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
