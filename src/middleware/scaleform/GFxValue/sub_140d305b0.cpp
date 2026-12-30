// name: GFxGenericCharacter::GFxGenericCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738; declared GFxGenericCharacter::GFxGenericCharacter(GFxCharacterDef *,GFxASCharacter *,GFxResourceId))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxGenericCharacter.h"
// Opaque_140d305b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d305b0_a3;
// Opaque_140d305b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d305b0_a2;
extern "C" void GFxCharacter_ctor(void* self, void* a, void* p);  // 140d303e0
extern "C" char DAT_141a2a278[];
extern "C" char DAT_141a2a400[];

// Init thunk: copies *a4 to a local, calls sub_140d303e0, stores a2 at +0x98, sets vtables at +0 and +0x18.
extern "C" GFxGenericCharacter* sub_140d305b0(GFxGenericCharacter* self, Opaque_140d305b0_a2* pdef, Opaque_140d305b0_a3* pparent, int* id) {
    int characterId = *id;
    GFxCharacter_ctor(self, pparent, &characterId);
    *(void**)&self->pDef = pdef;
    *(char**)self = DAT_141a2a278;
    self->logInterface = DAT_141a2a400;
    return self;
}
