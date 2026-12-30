// name: GASArrayObject::SetElementSafe  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831, 1 matched callees agree; declared void GASArrayObject::SetElementSafe(int,GASValue const &))
// sub_140d6d900: clears self+0x94, lazily allocates a 0x20-byte slot at self[0x70][idx], then tail-calls sub_140d0be80(slot, src).
#include "types/GASValue.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d6d900_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6d900_self {
    unsigned char _pad_0[0x70];
    void* entries;                        // 70  src: GUESS (medium)
    int count;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x18];
    unsigned char unk94;  // 94
    unsigned char _pad_95[0x3];
};
static_assert(sizeof(Struct_140d6d900_self) == 0x98, "Struct_140d6d900_self layout");
}
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASArrayObject_Resize(void* self, int n);  // 140d6d6a0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6d900(Struct_140d6d900_self* self, int idx, GASValue* src) {
    long long i = idx;
    int statId;
    self->unk94 = 0;
    if (idx >= self->count)
        GASArrayObject_Resize(self, idx + 1);
    if (!((void**)self->entries)[i]) {
        statId = 0x143;
        unsigned char* newElement = (unsigned char*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x20, &statId);
        unsigned char* newSlot = newElement;
        if (newElement)
            *newElement = 0;
        else
            newSlot = nullptr;
        ((void**)self->entries)[i] = newSlot;
    }
    GASValue_assign(((unsigned char**)self->entries)[i], (unsigned char*)src);
}
