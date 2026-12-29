// name: BGSPlayerMusicChanger::`vector deleting destructor'  // src: LE_MAP (??_EBGSPlayerMusicChanger@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSPlayerMusicChanger (+0x8))
// Adjustor thunk subtracting 8 from `this` and forwarding to sub_1405eaf20.
#include "types/BGSPlayerMusicChanger.h"
struct BGSPlayerMusicChanger;
extern "C" BGSPlayerMusicChanger* BGSPlayerMusicChanger_delete(void* self, char flags);  // 1405eaf20

extern "C" BGSPlayerMusicChanger* sub_1405eaedc(void** subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSPlayerMusicChanger_delete(subobject - 1, deleteFlags);
}
