// name: hkpSymmetricAgent<hkpTransformAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpTransformAgent>, by order between named slots)
// sub_140c8a9e0: hkBaseObject ctor/dtor; sets vtable, then frees via TLS allocator vfunc or sub_141177a80.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkReferencedObject* sub_140c8a9e0(hkReferencedObject* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
