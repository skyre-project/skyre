// name: GFxMovieDataDef::GFxMovieDataDef  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.696, 2 matched callees agree; declared GFxMovieDataDef::GFxMovieDataDef(GFxResourceKey const &,GFxMovieDataDef::MovieDataType,char const *,GMemoryHeap *,bool,unsigned __int64))
// Makes the object for the data of one Flash file. Everything that is loaded from it goes into a heap of its own, unless the caller has
// given one.
#include "gfx_object.h"
#include "global_names.h"  // global names

extern "C" const char DAT_141a2b938[];  // vtable of GFxResource
extern "C" const char DAT_141a2ddb8[];  // vtable of GFxMovieDataDef
extern "C" const char DAT_141a2de38[];  // its second one

namespace {
struct LoadTaskData;
struct ResourceKey {  // GFxResourceKey
    const void* vtbl;                   // 00
    void* data;                         // 08
};
struct MovieDataDef {  // GFxMovieDataDef
    const void* vtbl;                   // 00
    int refCount;                       // 08
    void* library;                      // 10
    unsigned id;                        // 18
    const void* movieDefVtbl;           // 20
    ResourceKey key;                    // 28
    int movieType;                      // 38
    LoadTaskData* loadData;             // 40
};
static_assert(offsetof(MovieDataDef, loadData) == 0x40, "GFxMovieDataDef layout");
struct HeapDesc {  // GMemoryHeap::HeapDesc
    unsigned flags;                     // 00
    size_t minAlign;                    // 08
    size_t granularity;                 // 10
    size_t reserve;                     // 18
    size_t threshold;                   // 20
    size_t limit;                       // 28
    size_t heapId;                      // 30
    size_t arena;                       // 38
};
static_assert(sizeof(HeapDesc) == 0x40, "GMemoryHeap::HeapDesc layout");
struct HeapName : gfx::String {
    __forceinline explicit HeapName(const char* fileUrl);
    __forceinline ~HeapName() { Release(); }
};
constexpr unsigned kNoResourceId = 0x40000;  // GFxResourceId::InvalidId
}  // namespace

extern "C" void GFxResourceKey_ctor_068f0(ResourceKey* self, const ResourceKey* other);  // 140d068f0: the copy constructor
extern "C" const char* GFxGetShortFilename(const char* url);  // 140e15b70: the name of the file
extern "C" void Scaleform_String_ctor(gfx::String* self, const char* text1, const char* text2, const char* text3);  // 140cfc790
extern "C" LoadTaskData* GFxMovieDataDef_LoadTaskData_ctor(void* self, MovieDataDef* movie, const char* url, GMemoryHeap* heap);  // 140d7b8b0: the constructor
extern "C" void sub_140cf9000(GMemoryHeap* self, void* block);  // ReleaseOnFree

__forceinline HeapName::HeapName(const char* fileUrl) { Scaleform_String_ctor(this, "MovieData \"", GFxGetShortFilename(fileUrl), "\""); }

static __forceinline GMemoryHeap* CreateMovieHeap(const char* fileUrl, unsigned char isDebugHeap, size_t memoryArena) {
    constexpr unsigned kFixedGranularity = 4;  // src: GUESS (confidence: low)
    constexpr int kDebugFlagBit = 12;
    const HeapName name(fileUrl);
    HeapDesc desc;
    desc.flags = (isDebugHeap << kDebugFlagBit) | kFixedGranularity;
    desc.minAlign = 0x10;
    desc.granularity = 0x2000;
    desc.reserve = 0;
    desc.threshold = -1;
    desc.limit = 0;
    desc.heapId = 4;  // GHeapId_MovieData
    desc.arena = memoryArena;
    return (GMemoryHeap*)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->CreateHeap(GMemory_pGlobalHeap, name.Data()->text, &desc);
}

extern "C" MovieDataDef* sub_140d7b320(MovieDataDef* self, const ResourceKey* key, int movieType, const char* fileUrl, GMemoryHeap* heap,
                                       unsigned char isDebugHeap, size_t memoryArena) {
    constexpr size_t kLoadTaskDataSize = 0x1E8;
    self->vtbl = GFxResource_vftable;
    self->refCount = 1;
    self->library = nullptr;
    self->id = kNoResourceId;
    self->vtbl = GFxMovieDataDef_vftable;
    self->movieDefVtbl = GFxMovieDataDef_vftable_GFxResourceReport;
    GFxResourceKey_ctor_068f0(&self->key, key);
    self->movieType = movieType;
    self->loadData = nullptr;

    GMemoryHeap* movieHeap = heap ? heap : CreateMovieHeap(fileUrl, isDebugHeap, memoryArena);
    void* block = gfx::AllocateIn(movieHeap, kLoadTaskDataSize);
    LoadTaskData* loadData = block ? GFxMovieDataDef_LoadTaskData_ctor(block, self, fileUrl, movieHeap) : nullptr;
    gfx::ReleaseShared(self->loadData);
    self->loadData = loadData;
    if (!heap)
        sub_140cf9000(movieHeap, loadData);
    return self;
}
