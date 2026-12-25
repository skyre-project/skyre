// name: GArrayBase<GArrayData<GFxMovieRoot::LevelInfo, GAllocatorLH<GFxMovieRoot::LevelInfo, 326>, GArrayDefaultPolicy> >::RemoveAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared void GArrayBase<GArrayData<GFxMovieRoot::LevelInfo,GAllocatorLH<GFxMovieRoot::LevelInfo,326>,GArrayDefaultPolicy> >::RemoveAt(unsigned __int64))
// Takes one level out of the movie's list and releases its sprite; the levels behind it move up.
#include "gfx_array.h"

namespace {
struct LevelInfo {  // GFxMovieRoot::LevelInfo
    int level;                          // 00
    int pad04;                          // 04
    void* sprite;                       // 08
};
static_assert(sizeof(LevelInfo) == 0x10, "GFxMovieRoot::LevelInfo layout");
}  // namespace

extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(gfx::ArrayData* self, size_t size);  // 140d50df0: Resize

extern "C" void sub_140d4fe80(gfx::ArrayData* self, size_t index) {
    if (self->size == 1) {
        GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(self, 0);
        return;
    }
    gfx::RemoveItem<LevelInfo>(self, index, [](LevelInfo* level) {
        if (level->sprite)
            GRefCountNTSImpl_Release((gfx::ImageDesc*)level->sprite);
    });
}
