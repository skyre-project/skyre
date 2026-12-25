// name: MovieSourceLineStats::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.637, 3 matched callees agree; declared void MovieSourceLineStats::Write(GFile &,unsigned long)const)
// Writes how much time each line of the scripts took to a file or to the network: first the times, then the names of the files.
#include "gfx_file.h"
#include "gfx_hash.h"
#include "gfx_text.h"

namespace {
struct SourceLineTime {  // MovieSourceLineStats::SourceLineTime. src: GUESS (confidence: medium) (the members)
    unsigned long long fileId;          // 00
    unsigned line;                      // 08
    unsigned unk0C;                     // 0C
    unsigned long long totalTime;       // 10
};
struct FileNameEntry {
    long long next;                     // 00
    size_t place;                       // 08
    unsigned long long fileId;          // 10
    gfx::String name;                   // 18
};
struct SourceLineStats {  // MovieSourceLineStats
    char unk00[0x10];                   // 00
    SourceLineTime* times;              // 10
    size_t numTimes;                    // 18
    char unk20[8];                      // 20
    gfx::HashTable* fileNames;          // 28
};
static_assert(sizeof(SourceLineTime) == 0x18 && offsetof(SourceLineStats, fileNames) == 0x28, "layout");
}  // namespace

extern "C" size_t GString_GetLength(const gfx::String* self);  // 140cfeb40: GString::GetLength: the number of characters

static __forceinline void WriteName(gfx::File* file, const gfx::String* name) {
    file->WriteUInt32(GString_GetLength(name));
    for (size_t i = 0; i < GString_GetLength(name); ++i)
        file->WriteUByte(name->Data()->text[i]);
}

extern "C" void sub_140e61e80(SourceLineStats* self, gfx::File* file, unsigned version) {
    constexpr unsigned kFirstVersionWithLines = 9;
    if (version < kFirstVersionWithLines)
        return;
    file->WriteUInt32(self->numTimes);
    for (size_t i = 0; i < self->numTimes; ++i) {
        file->WriteUInt64(self->times[i].fileId);
        file->WriteUInt32(self->times[i].line);
        file->WriteUInt64(self->times[i].totalTime);
    }
    file->WriteUInt32(self->fileNames ? (unsigned)self->fileNames->entryCount : 0);
    for (gfx::HashIterator<FileNameEntry> entry((void**)&self->fileNames); !entry.IsEnd(); entry.Next()) {
        file->WriteUInt64(entry->fileId);
        WriteName(file, &entry->name);
    }
}
