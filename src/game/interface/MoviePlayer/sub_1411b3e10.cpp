// name: MoviePlayer::ForwardToCurrentMovie  // src: GUESS (confidence: low) (reads currentMovie at +0x18, checks +0x24 flag, forwards args to sub_1411b2050)
// sub_1411b3e10: TLS-tagged (0x49) guarded dispatch on this->+0x18 -> sub_1411b2050; restores tag.
#include "types/MoviePlaybackEntry.h"
#include "types/MoviePlayer.h"

extern "C" char Movie_Update(MoviePlaybackEntry* obj, void* a2, char forceContinue, int skipBlit);  // 1411b2050

extern "C" __declspec(thread) unsigned tls_memContext;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() : slot(&tls_memContext), old(tls_memContext) { *slot = 0x49; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bool sub_1411b3e10(MoviePlayer* self, void* argPtr /* src: GUESS (low) */, char argFlag /* src: GUESS (low) */) {
    TagScope scope;
    MoviePlaybackEntry* movie = self->currentMovie;  // src: GUESS (medium) current Movie* at +0x18
    bool dispatched = movie && movie->handle && Movie_Update(movie, argPtr, argFlag, 0);  // src: GUESS (medium)
    return dispatched;  // src: GUESS (low)
}
