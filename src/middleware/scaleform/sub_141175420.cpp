// name: ScaleformFile::MemoryFile::~MemoryFile  // src: EXE (RTTI ScaleformFile::MemoryFile; destructor stores vtbl_141a9b4b0)
// A file whose whole content is in memory. The memory belongs to an entry of the resource database, which is given back here.
#include "gfx_object.h"
#include "global_names.h"  // global names

namespace {
enum EntryState : long {  // in the upper bits of an entry's count  // src: GUESS (confidence: medium)
    kLastReference = 0x30000001,
    kReleased = 0x40000000,
};
struct ResourceEntry {  // BSResource entry
    char unk00[0x0C];                   // 00
    volatile long refCount;             // 0C
};
struct MemoryFile {  // ScaleformFile::MemoryFile
    const void* vtbl;                   // 00
    void* refCount;                     // 08
    gfx::String path;                   // 10
    char unk18[0x18];                   // 18
    ResourceEntry* entry;               // 30
};
static_assert(offsetof(ResourceEntry, refCount) == 0x0C, "layout");
static_assert(offsetof(MemoryFile, path) == 0x10 && offsetof(MemoryFile, entry) == 0x30, "ScaleformFile::MemoryFile layout");

constexpr size_t kReleasedEntries = 0x1F8;  // in the database
constexpr size_t kReleaseRound = 0x30;  // there
}  // namespace

extern "C" char vtbl_141a9b4b0[];
extern "C" char* DAT_14333bd10;  // the database of resources
extern "C" void BSResource_EntryQueue_Push_77120(void* releasedEntries, ResourceEntry* entry, unsigned round);  // 141177120: remembers it to be deleted later

static __forceinline void ReleaseEntry(ResourceEntry* entry) {
    char* database = BSResource_EntryDB_ScaleformFil_pInstance;
    long count = entry->refCount;
    for (;;) {
        const bool isLast = count == kLastReference;
        const long seen = _InterlockedCompareExchange(&entry->refCount, isLast ? kReleased : count - 1, count);
        if (seen == count) {
            if (isLast) {
                char* releasedEntries = database + kReleasedEntries;
                BSResource_EntryQueue_Push_77120(releasedEntries, entry, *(unsigned*)(releasedEntries + kReleaseRound) + 1);
            }
            return;
        }
        count = seen;
    }
}

extern "C" void sub_141175420(MemoryFile* self) {
    self->vtbl = vtbl_141a9b4b0;
    if (self->entry)
        ReleaseEntry(self->entry);
    self->path.Release();
    GRefCountImplCore_dtor_f3100(self);
}
