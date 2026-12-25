// BSExternalAudioIO__ExternalIOInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSExternalAudioIO__ExternalIOInterface.h
#include "types/BSExternalAudioIO__ExternalIOInterface.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805db8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140242650  name: BSExternalAudioIO::ExternalIOInterface::~ExternalIOInterface  // src: EXE (RTTI BSExternalAudioIO::ExternalIOInterface; scalar deleting destructor slot 0 of vtbl_141805db8)
// BSExternalAudioIO::ExternalIOInterface scalar deleting dtor: set vptr, optional sized free
BSExternalAudioIO__ExternalIOInterface* BSExternalAudioIO__ExternalIOInterface::Destruct_140242650(char flags /* src: GUESS (high) (bit 0 gates the sized free) */) {
    SKD_FN(140242650);
    *(void**)this = BSExternalAudioIO_ExternalIOInterface_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
