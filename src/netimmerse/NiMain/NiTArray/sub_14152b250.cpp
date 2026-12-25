// name: NiTArray<TextureFilterMode>::~NiTArray  // src: GUESS (confidence: medium) (resets vtable to NiTArray<TextureFilterMode> then tears down member at offset 8, destructor-style)
// Sets vtable of NiTArray<TextureFilterMode> at *a1 and calls sub_140eaca30 on a1[1].
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141b40a18[];

extern "C" void sub_14152b250(clib::NiTArray<void>* self /* src: GUESS (medium) */) {
    try {
        self->__vftable = NiTArray_NiTMallocInterface_BSGraphics_TextureFilterMode_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
