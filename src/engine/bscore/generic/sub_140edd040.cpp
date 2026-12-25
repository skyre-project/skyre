// name: `anonymous namespace'::DeepCopyStream::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiStream; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140edd040 -- scalar deleting destructor of a 0x620-byte object (base dtor sub_140ee3be0).
#include "types/NiStream.h"
#include "types/_A0x71ce6e17__DeepCopyStream.h"
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c: sized operator delete

extern "C" _A0x71ce6e17__DeepCopyStream* sub_140edd040(_A0x71ce6e17__DeepCopyStream* self, unsigned flags /* src: GUESS (medium) */) {
    self->Destruct();
    if (flags & 1) operator_delete_sized(self, 0x620);
    return self;
}
