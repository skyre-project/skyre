// name: MoviePlayer::CreateAndRegisterMovie  // src: GUESS (confidence: low) (lazily allocates 0x30-byte object, initializes it, passes name, registers with global)
// sub_1411b2750: lazily allocates a 0x30-byte object via the MM singleton, initializes it, and dispatches to sub_1411b1dc0/sub_1411b4430.
#include "types/MoviePlaybackEntry.h"
#include "types/MemoryManager.h"
#include <windows.h>
struct BGSMoviePlayer;
struct Opaque_1411b2750_obj;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" BGSMoviePlayer* DAT_1433508d0;
extern "C" MoviePlaybackEntry* sub_1411b3930(MoviePlaybackEntry* p);
extern "C" unsigned int Movie_OpenBink(void* obj, const char* p, bool a, bool b, bool c);  // 1411b1dc0
extern "C" long long sub_1411b4430(BGSMoviePlayer* g, void* obj);

extern "C" long long sub_1411b2750(const char* name /* src: GUESS (low) */) {
    MoviePlaybackEntry* rawMem = (MoviePlaybackEntry*)MemoryManager::Instance().Allocate(0x30, 0, false);  // src: GUESS (medium) raw 0x30-byte allocation
    Opaque_1411b2750_obj* obj;  // src: GUESS (medium) initialized object or null
    if (rawMem)
        obj = (Opaque_1411b2750_obj*)(sub_1411b3930(rawMem));
    else
        obj = 0;
    Movie_OpenBink(obj, name, true, true, true);
    sub_1411b4430(pMoviePlayer, obj);
    return 0;
}
