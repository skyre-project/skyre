// name: BSAnimNoteListener::BSAnimNoteListener  // src: FO4_PDB (BSAnimNoteListener::BSAnimNoteListener, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140f6a250: NiTPrimitiveArray<BSAnimNoteListener::BSAnimReceiverType *>::ctor
#include "types/Struct_140f6a250.h"
#include <stdint.h>

extern "C" char vtbl_141a55838[];

extern "C" Struct_140f6a250* sub_140f6a250(Struct_140f6a250* self) {
    // header fields are initialised before the vtable pointer is stored at offset 0
    self->unk14 = 0x10000;
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = vtbl_141a55838;
    return self;
}
