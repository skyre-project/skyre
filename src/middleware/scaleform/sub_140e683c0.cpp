// name: GFxMeshSet::SetMeshKey  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812; declared void GFxMeshSet::SetMeshKey(GFxMeshSet::KeyCategoryType,void const *,unsigned int,GFxCharacter *))
// sub_140e683c0: set +0x98 flag and +0xA8 ptr, resize/realloc inline-or-heap buffer at +0x9A/+0xA0 when size changes, memcpy into it.
#include "types/GFxCharacter.h"
#include "types/GFxMeshSet.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e683c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e683c0_a1 {
    unsigned char _pad_0[0x98];
    char unk98;                         // 98
    unsigned char keyLength;                // 99  src: GUESS (medium)
    unsigned char inlineKey[0x6];           // 9A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e683c0_a1) == 0xA0, "Struct_140e683c0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e683c0(GFxMeshSet* self, char keyCat, const void* keyData, unsigned int length, GFxCharacter* inst) {
    self->pInstance = inst;
    int unk99 = ((Struct_140e683c0_a1*)self)->keyLength;
    unsigned int size = length;
    *(char*)&self->keyCategory = keyCat;
    if (length != (unsigned int)unk99) {
        if ((unsigned char)unk99 > 0xE)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->keyStorage);
        if (size > 0xE)
            self->keyStorage = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, (char*)self, size, nullptr);
        ((Struct_140e683c0_a1*)self)->keyLength = (char)size;
    }
    void* unk9A = ((Struct_140e683c0_a1*)self)->inlineKey;
    if (size > 0xE)
        unk9A = self->keyStorage;
    return crt_memcpy(unk9A, keyData, size);
}
