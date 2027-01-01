// name: hkxMaterialEffect::~hkxMaterialEffect  // src: EXE (RTTI: slot 0 of hkxMaterialEffect's vtable, the deleting destructor)
// hkBaseObject-style init/release: resets fields, optionally frees (flag&4) or dispatches via TLS object (flag&1).
#include "types/hkpSimulationIsland.h"
#include "types/hkxMaterialEffect.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkxMaterialEffect* sub_140c48a90(hkxMaterialEffect* self, unsigned flags) throw(...) {
    unsigned int capFlags = self->data.capacityAndFlags;
    self->data.size = 0;
    if ((int)capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data.data, capFlags & 0x3FFFFFFF);
    }
    self->data.data = 0;
    self->data.capacityAndFlags = 0x80000000u;
    hkStringPtr_dtor(&self->name);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
