// name: hkxTextureFile::~hkxTextureFile  // src: EXE (RTTI: slot 0 of hkxTextureFile's vtable, the deleting destructor)
// sub_140c49080: hkBaseObject ctor; sub-member init, vftable store, flag-driven free or TLS-manager dispatch; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxTextureFile.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char DAT_141820b98[];

extern "C" hkxTextureFile* sub_140c49080(hkxTextureFile* self /* src: GUESS (high) */, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->originalFilename);
    hkStringPtr_dtor(&self->name);
    hkStringPtr_dtor(&self->filename);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
