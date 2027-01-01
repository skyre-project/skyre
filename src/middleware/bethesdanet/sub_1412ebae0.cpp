// name: ChunkList::~ChunkList  // src: GUESS (confidence: low) (frees a list of blocks, the list itself, their sizes and one more block)
// Destructor: gives back the chunks of a download, the block that they are joined in, and the two vectors.
#include "bs_game_free.h"
#include "msvc_std.h"

struct ChunkList {
    msvc::Vector<void*> chunks;         // 00
    msvc::Vector<size_t> sizes;         // 18
    void* joined;                       // 30
};
static_assert(sizeof(ChunkList) == 0x38, "ChunkList layout");

extern "C" void sub_1412ebae0(ChunkList* self) noexcept {
    for (size_t i = 0; i < (size_t)(self->chunks.last - self->chunks.first); ++i)
        GameFree(self->chunks.first[i]);
    GameFree(self->joined);
    self->sizes.Tidy();
    self->chunks.Tidy();
}
