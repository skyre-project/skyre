// name: GASPagedStack<GPtr<GASFunctionObject>, 32>::PushPage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.805, 1 matched callees agree; declared void GASPagedStack<GPtr<GASFunctionObject>,32>::PushPage(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASPagedStack_GPtr_GASFunctionObject_32.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d17300_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d17300_v1 {
    unsigned char _pad_0[0x100];
    unsigned long long nextReserved;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17300_v1) == 0x108, "Struct_140d17300_v1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayDataBase_Reserve(void* a, void* b, unsigned long long n);  // 140d173e0

extern "C" unsigned long long sub_140d17300(GASPagedStack_GPtr_GASFunctionObject_32* self) {
    Struct_140d17300_v1* unk38 = (Struct_140d17300_v1*)(uint64_t)self->pReserved;
    unsigned long long result;
    if (unk38) {
        result = unk38->nextReserved;
        *(uint64_t*)&self->pReserved = result;
    } else {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (unsigned long long)obj->vtbl->AllocAutoHeap_E(obj, self, 0x108, 0);
        unk38 = (Struct_140d17300_v1*)result;
    }
    if (unk38) {
        unsigned long long unk28 = self->Pages_Size;
        unsigned long long unk30 = self->Pages_Policy_Capacity;
        unsigned long long newSize = unk28 + 1;
        unsigned long long paddedCapacity = 0;
        bool grow = false;
        if (newSize >= unk28) {
            if (newSize >= unk30) {
                paddedCapacity = newSize + (newSize >> 2);
                grow = true;
            }
        } else if (newSize < (unk30 >> 1)) {
            paddedCapacity = newSize;
            grow = true;
        }
        if (grow)
            GArrayDataBase_Reserve((uint64_t*)&self->Pages_Data, (uint64_t*)&self->Pages_Data, paddedCapacity);
        char* unk20 = (char*)(uint64_t)self->Pages_Data;
        self->Pages_Size = newSize;
        *(unsigned long long*)(unk20 + 8 * newSize - 8) = (unsigned long long)unk38;
        self->pPrevPageTop = self->pPageEnd - 8;
        self->pPageEnd = (unsigned long long)&unk38->nextReserved;
        *(uint64_t*)&self->pPageStart = (unsigned long long)unk38;
        *(uint64_t*)&self->pCurrent = (unsigned long long)unk38;
        return (unsigned long long)&unk38->nextReserved;
    }
    *(uint64_t*)&self->pCurrent -= 8;
    return result;
}
