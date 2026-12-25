// name: GFxMovieStats::GFxMovieStats  // src: SCALEFORM_SDK (similar code, object vote 0.816; declared GFxMovieStats::GFxMovieStats(void))
// Makes the empty statistics of one movie for the profiler, with a part for each kind of measurement.
#include "gfx_array.h"
#include "gfx_object.h"

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a3faa0[];  // GFxMovieStats
extern "C" char vtbl_141a3fa60[];  // GFxAmpMovieInstructionStats
extern "C" char vtbl_141a3fa80[];  // GFxAmpMovieFunctionStats
extern "C" char vtbl_141a3fa90[];  // MovieSourceLineStats
extern "C" char vtbl_141a3fa70[];  // GFxAmpFunctionTreeStats
extern "C" void GStringLH_ctor_fd1b0(gfx::String* self);  // 140cfd1b0: an empty GStringLH

// src: SCALEFORM_SDK (GFxAmpProfileFrame.h) for the names
namespace {
struct Shared {  // GRefCountImplCore
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C

    __forceinline void Init(const void* ownVtable) {
        vtbl = vtbl_1418ef390;
        refCount = 1;
        vtbl = ownVtable;
    }
};
struct InstructionStats : Shared {  // GFxAmpMovieInstructionStats
    gfx::ArrayData buffers;  // 10

    __forceinline void Construct() {
        Init(vtbl_141a3fa60);
        buffers = {};
    }
};
struct FunctionStats : Shared {  // GFxAmpMovieFunctionStats
    gfx::ArrayData timings;             // 10
    void* functionInfo;                 // 28  a hash table

    __forceinline void Construct() {
        Init(vtbl_141a3fa80);
        timings = {};
        functionInfo = nullptr;
    }
};
struct SourceLineStats : Shared {  // MovieSourceLineStats
    gfx::ArrayData timings;             // 10
    void* fileInfo;                     // 28  a hash table

    __forceinline void Construct() {
        Init(vtbl_141a3fa90);
        timings = {};
        fileInfo = nullptr;
    }
};
struct FunctionTreeStats : Shared {  // GFxAmpFunctionTreeStats
    gfx::String viewName;               // 10
    gfx::ArrayData functionRoots;       // 18
    void* functionInfo;                 // 30  a hash table

    __forceinline void Construct() {
        Init(vtbl_141a3fa70);
        GStringLH_ctor_fd1b0(&viewName);
        functionRoots = {};
        functionInfo = nullptr;
    }
};
static_assert(sizeof(InstructionStats) == 0x28 && sizeof(FunctionStats) == 0x30 && sizeof(SourceLineStats) == 0x30 &&
                  sizeof(FunctionTreeStats) == 0x38,
              "layouts of the parts");

struct MovieStats : Shared {  // GFxMovieStats
    unsigned viewHandle;                   // 10
    unsigned minFrame;                     // 14
    unsigned maxFrame;                     // 18
    unsigned unk1C;                        // 1C
    gfx::String viewName;                  // 20
    unsigned version;                      // 28
    float width;                           // 2C
    float height;                          // 30
    float frameRate;                       // 34
    unsigned frameCount;                   // 38
    unsigned unk3C;                        // 3C
    gfx::ArrayData markers;                // 40
    InstructionStats* instructionStats;    // 58
    FunctionStats* functionStats;          // 60
    SourceLineStats* sourceLineStats;      // 68
    FunctionTreeStats* functionTreeStats;  // 70
};
static_assert(offsetof(MovieStats, viewName) == 0x20 && offsetof(MovieStats, markers) == 0x40 && sizeof(MovieStats) == 0x78, "GFxMovieStats layout");
}  // namespace

template <class Stats>
static __forceinline void SetNew(Stats** member, void* heapOwner) {
    constexpr int kStatId = 2;
    auto* stats = (Stats*)gfx::Allocate(heapOwner, sizeof(Stats), kStatId);
    if (stats) {
        *stats = {};
        stats->Construct();
    }
    gfx::ReleaseShared(*member);
    *member = stats;
}

extern "C" MovieStats* sub_140e57e60(MovieStats* self) {
    self->viewHandle = 0;
    self->minFrame = 0;
    self->maxFrame = 0;
    self->Init(vtbl_141a3faa0);
    GStringLH_ctor_fd1b0(&self->viewName);
    self->markers = {};
    self->instructionStats = nullptr;
    self->functionStats = nullptr;
    self->sourceLineStats = nullptr;
    self->functionTreeStats = nullptr;

    SetNew(&self->instructionStats, self);
    SetNew(&self->functionStats, self);
    SetNew(&self->sourceLineStats, self);
    SetNew(&self->functionTreeStats, self);
    return self;
}
