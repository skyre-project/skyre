// name: GASArrayObject::SetElementSafe  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831, 1 matched callees agree; declared void GASArrayObject::SetElementSafe(int,GASValue const &))
// sub_140d6d900: clears self+0x94, lazily allocates a 0x20-byte slot at self[0x70][idx], then tail-calls sub_140d0be80(slot, src).
#include "types/GASValue.h"
#include "types/GASArrayObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASArrayObject_Resize(void* self, int n);  // 140d6d6a0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6d900(GASArrayObject* self, int idx, GASValue* src) {
    long long i = idx;
    int statId;
    self->hasOwnLength = 0;
    if (idx >= (*(int*)&self->elementCount))
        GASArrayObject_Resize(self, idx + 1);
    if (!((void**)self->elements)[i]) {
        statId = 0x143;
        unsigned char* newElement = (unsigned char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x20, &statId);
        unsigned char* newSlot = newElement;
        if (newElement)
            *newElement = 0;
        else
            newSlot = nullptr;
        ((void**)self->elements)[i] = newSlot;
    }
    GASValue_assign(((unsigned char**)self->elements)[i], (unsigned char*)src);
}
