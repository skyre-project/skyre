// name: GFxCharacterDef::CreateCharacterInstance  // src: SCALEFORM_SDK (slot of a matched vtable 0.906, 1 matched callees agree; declared GFxCharacter * GFxCharacterDef::CreateCharacterInstance(GFxASCharacter *,GFxResourceId,GFxMovieDefImpl *))
#include "types/GMemoryHeap.h"
#include "types/GFxGenericCharacter.h"
#include "global_names.h"  // global names
// Opaque_140e030c0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e030c0_a2;
// Opaque_140e030c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e030c0_a1;
// Opaque_140e030c0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e030c0_result;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" GFxGenericCharacter* GFxGenericCharacter_ctor(void*, void*, void*, int*);  // 140d305b0

// Allocates 0xA0 bytes via singleton vtable+0x70 and forwards to sub_140d305b0 with a copied int arg.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e030c0(Opaque_140e030c0_a1* self, Opaque_140e030c0_a2* pparent, int* rid) {
    int statId = 0x142;
    int id[5];
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    Opaque_140e030c0_result* result = (Opaque_140e030c0_result*)(obj->vtbl->AllocAutoHeap_E(obj, pparent, 0xA0, &statId));
    if (result) {
        id[0] = *rid;
        return GFxGenericCharacter_ctor(result, self, pparent, id);
    }
    return result;
}
