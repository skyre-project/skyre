// name: GFxMovieRoot::FocusGroupDescr::GetModalClip  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.881; declared GFxSprite * GFxMovieRoot::FocusGroupDescr::GetModalClip(GFxMovieRoot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d48680: fetch child at +0x30 via sub_140d37030, AddRef (32-bit +8), notify sub_140cf3270, return it or null.
#include "types/GFxCharacterHandle.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieRoot__FocusGroupDescr.h"
#include "types/GFxSprite.h"

namespace {
// Struct_140d48680_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d48680_v3 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d48680_v3) == 0x10, "Struct_140d48680_v3 layout");
}
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* self, void* poot);  // 140d37030
extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270

extern "C" GFxSprite* sub_140d48680(GFxMovieRoot__FocusGroupDescr* self, GFxMovieRoot* proot) {
    GFxCharacterHandle* modalClip = self->ModalClip;
    if (!modalClip)
        return nullptr;
    Struct_140d48680_v3* character = (Struct_140d48680_v3*)GFxCharacterHandle_ResolveCharacter(modalClip, proot);
    void* result = character;
    if (!character)
        return nullptr;
    ++character->refCount;
    GRefCountNTSImpl_Release(character);
    return (GFxSprite*)result;
}
