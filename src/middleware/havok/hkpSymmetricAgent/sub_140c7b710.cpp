// name: hkpSymmetricAgent<hkpBvAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpBvAgent>, by order between named slots)
// hkBaseObject ctor: set vtable; if (flags&1) { if (flags&4) sub_141177a80(this,0x28); else TLS-dispatch vfn+0x10 }
#include "types/hkMemoryAllocator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkReferencedObject* sub_140c7b710(hkReferencedObject* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
