// name: BGSMoviePlayer::~BGSMoviePlayer`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_140644ad8 — adjustor thunk (-0x58) to sub_140644b20
#include "types/BGSMoviePlayer.h"
#include "types/BSTEventSink.h"
extern "C" BGSMoviePlayer* BGSMoviePlayer_dtor_44b20(void* p, char freeFlags);  // 140644b20

extern "C" BGSMoviePlayer* sub_140644ad8(BSTEventSink* p, char deleteFlags /* src: GUESS (medium) */) {
    return BGSMoviePlayer_dtor_44b20((char*)p - 0x58, deleteFlags);
}
