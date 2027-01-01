// name: hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms  // src: EXE (RTTI: slot 0 of hkpSerializedDisplayRbTransforms's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpSerializedDisplayRbTransforms.h"
#include "havok_b_delete.h"

extern "C" void hkpSerializedDisplayRbTransforms_dtor_a69d0(hkpSerializedDisplayRbTransforms* self);  // 140ba69d0

extern "C" hkpSerializedDisplayRbTransforms* sub_140b9c690(hkpSerializedDisplayRbTransforms* self, unsigned flags) throw(...) {
    hkpSerializedDisplayRbTransforms_dtor_a69d0(self);  // ~hkpSerializedDisplayRbTransforms
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
