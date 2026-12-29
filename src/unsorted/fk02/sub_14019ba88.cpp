// name: QueuedPlayer::`vector deleting destructor'  // src: LE_MAP (??_EQueuedPlayer@@WCI@AEPAXI@Z, matched by vtable slot 0x0 of QueuedPlayer (+0x38); was: QueuedPlayer::~QueuedPlayer`adjustor{56}' (src: FNV_XBOX_PDB))
// Adjustor thunk (-0x38) forwarding to sub_14019c270
#include "types/QueuedPlayer.h"
struct QueuedPlayer;
struct Opaque_14019ba88_a1;
extern "C" QueuedPlayer* QueuedPlayer_dtor(void* self, char deleteFlags);  // 14019c270

extern "C" QueuedPlayer* sub_14019ba88(Opaque_14019ba88_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return QueuedPlayer_dtor((char*)subobject - 0x38, deleteFlags);
}
