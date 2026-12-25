// name: MoviePlayer::Init  // src: GUESS (confidence: low) (passes self to one callee then returns self; init-chain shape)
// Calls sub_1411b2460 on its argument and returns the same pointer.
#include "types/MoviePlaybackEntry.h"
extern "C" unsigned int sub_1411b2460(void* a);

extern "C" MoviePlaybackEntry* sub_1411b3930(MoviePlaybackEntry* self /* src: GUESS (medium) */) {
    sub_1411b2460(self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
