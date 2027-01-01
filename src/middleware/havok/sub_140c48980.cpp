// name: hkxLight::~hkxLight  // src: EXE (RTTI: slot 0 of hkxLight's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr; if flags&1, free (flags&4) or dispatch via TLS manager vtbl+0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxLight.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" void* sub_140c48980(hkxLight* self, unsigned flags) throw(...) {
    hkxLight* p = self;
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
