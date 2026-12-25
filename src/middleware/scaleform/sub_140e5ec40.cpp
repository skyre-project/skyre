// name: GFxMovieStats::Read  // src: SCALEFORM_SDK (GFxAmpProfileFrame.h: Read(GFile&, UInt32 version); the versions decide which members are in the file)
// Reads what the profiler knows of one movie.
#include <string.h>
#include "gfx_array.h"
#include "gfx_file.h"
#include "gfx_object.h"

namespace {
constexpr unsigned kStatId = 2;
}

extern "C" void GStringLH_ctor_fd1b0(gfx::String* self);  // 140cfd1b0: GStringLH::GStringLH
extern "C" void BSFixedString_Set(gfx::String* self, const char* text);  // 140cfd440: GString::operator=
extern "C" void readString_621d0(gfx::File* file, gfx::String* text);  // 140e621d0: readString
extern "C" void BSTArray_Resize_5fd90(gfx::ArrayData* self, void* heapOwner, size_t size);  // 140e5fd90: resizes an array of references
extern "C" void sub_140e5dea0(void* stats, gfx::File* file, unsigned version);  // GFxAmpMovieInstructionStats::Read
extern "C" void GFxAmpMovieSourceLineStats_Read(void* stats, gfx::File* file, unsigned version);  // 140e5da80: GFxAmpMovieFunctionStats::Read
extern "C" void sub_140e5f040(void* stats, gfx::File* file, unsigned version);  // MovieSourceLineStats::Read
extern "C" void GFxAmpMovieFunctionTreeStats_Read(void* stats, gfx::File* file, unsigned version);  // 140e5cd10: GFxAmpFunctionTreeStats::Read
extern "C" const char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" const char vtbl_141a3b348[];  // GFxMovieStats::MarkerInfo

namespace {
struct MarkerInfo {  // GFxMovieStats::MarkerInfo
    const void* vtbl;                   // 00
    int refCount;                       // 08
    int unk0C;                          // 0C
    gfx::String name;                   // 10
    unsigned number;                    // 18
    unsigned unk1C;                     // 1C
};
static_assert(sizeof(MarkerInfo) == 0x20, "MarkerInfo layout");
struct MovieStats {  // GFxMovieStats
    const void* vtbl;                   // 00
    int refCount;                       // 08
    int unk0C;                          // 0C
    unsigned viewHandle;                // 10
    unsigned minFrame;                  // 14
    unsigned maxFrame;                  // 18
    unsigned unk1C;                     // 1C
    gfx::String viewName;               // 20
    unsigned version;                   // 28
    float width;                        // 2C
    float height;                       // 30
    float frameRate;                    // 34
    unsigned frameCount;                // 38
    unsigned unk3C;                     // 3C
    gfx::ArrayData markers;             // 40  of MarkerInfo*
    void* instructionStats;             // 58
    void* functionStats;                // 60
    void* sourceLineStats;              // 68
    void* functionTreeStats;            // 70
};
static_assert(offsetof(MovieStats, markers) == 0x40 && offsetof(MovieStats, functionTreeStats) == 0x70, "GFxMovieStats layout");

__forceinline MarkerInfo* NewMarker(void* owner) {
    auto* const marker = (MarkerInfo*)gfx::Allocate(owner, sizeof(MarkerInfo), kStatId);
    if (!marker)
        return nullptr;
    memset(&marker->refCount, 0, sizeof(*marker) - offsetof(MarkerInfo, refCount));
    marker->vtbl = vtbl_1418ef390;
    marker->refCount = 1;
    marker->vtbl = vtbl_141a3b348;
    GStringLH_ctor_fd1b0(&marker->name);
    return marker;
}
}

extern "C" void sub_140e5ec40(MovieStats* self, gfx::File* file, unsigned version) {
    self->viewHandle = file->ReadUInt32();
    self->minFrame = file->ReadUInt32();
    self->maxFrame = file->ReadUInt32();
    if (version >= 4) {
        readString_621d0(file, &self->viewName);
        self->version = file->ReadUInt32();
        self->width = file->ReadFloat();
        self->height = file->ReadFloat();
        self->frameRate = file->ReadFloat();
        self->frameCount = file->ReadUInt32();
    }
    if (version >= 6) {
        const unsigned count = file->ReadUInt32();
        const size_t oldCount = self->markers.size;
        BSTArray_Resize_5fd90(&self->markers, &self->markers, count);
        for (size_t i = oldCount; i < count; ++i) ((MarkerInfo**)self->markers.items)[i] = nullptr;
        for (unsigned i = 0; i < count; ++i) {
            MarkerInfo* const marker = NewMarker(self);
            MarkerInfo** const place = &((MarkerInfo**)self->markers.items)[i];
            gfx::ReleaseShared(*place);
            *place = marker;
            gfx::String* const name = &((MarkerInfo**)self->markers.items)[i]->name;
            if (version >= 11)
                readString_621d0(file, name);
            else
                BSFixedString_Set(name, "Marker");
            const unsigned number = file->ReadUInt32();
            ((MarkerInfo**)self->markers.items)[i]->number = number;
        }
    }
    sub_140e5dea0(self->instructionStats, file, version);
    GFxAmpMovieSourceLineStats_Read(self->functionStats, file, version);
    sub_140e5f040(self->sourceLineStats, file, version);
    if (version >= 25)
        GFxAmpMovieFunctionTreeStats_Read(self->functionTreeStats, file, version);
}
