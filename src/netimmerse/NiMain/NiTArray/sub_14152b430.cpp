// name: NiTArray<BSGraphics::TextureFilterMode,NiTMallocInterface<BSGraphics::TextureFilterMode> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<BSGraphics::TextureFilterMode,NiTMallocInterface<BSGraphics::TextureFilterMode> >::`scalar deleting destructor', vtable sim 0.68)
// sub_14152b430: scalar deleting destructor (vtable store, member dtor at +8, conditional free of 0x18 bytes)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b40a18[];
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// bit 0 of flags requests freeing the object after the member dtor runs
#include "call_noexcept.h"

extern "C" char* sub_14152b430(clib::NiTArray<void>* self, unsigned int flags /* src: GUESS (high) */) {
    self->__vftable = NiTArray_NiTMallocInterface_BSGraphics_TextureFilterMode_vftable;
    CallNoexcept(crt_NiFree, (char*)self->data);
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return ((char*)self);
}
