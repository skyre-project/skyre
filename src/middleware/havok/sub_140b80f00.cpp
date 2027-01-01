// name: hkpWorldExtension::~hkpWorldExtension  // src: EXE (RTTI: slot 0 of hkpWorldExtension's vtable, the deleting destructor)
// sub_140b80f00: hkBaseObject scalar deleting dtor (vtable set; flag&4 -> free, else TLS-dispatch vfunc+0x10)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldExtension.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpWorldExtension* sub_140b80f00(hkpWorldExtension* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
