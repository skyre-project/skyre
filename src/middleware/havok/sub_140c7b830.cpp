// name: hkpBvAgent::~hkpBvAgent  // src: EXE (RTTI: slot 0 of hkpBvAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vtable, optional free (0x28) or TLS-manager dispatch by size
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpBvAgent* sub_140c7b830(hkpBvAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
