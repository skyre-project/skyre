// name: GFxAmpMovieInstructionStats::Write  // src: GUESS (confidence: high) (the members of the library's header fit: BufferStatsArray with its offsets and times)
// Writes to the file how long the instructions of the ActionScript have taken.
#include "gfx_array.h"
#include "gfx_file.h"

namespace {
struct InstructionTime {  // InstructionTimePair
    unsigned offset;                    // 00
    unsigned long long time;            // 08
};
struct ScriptBufferStats {  // ScriptBufferStats
    const void* vtbl;                   // 00
    int refCount;                       // 08
    unsigned unk0C;                     // 0C
    unsigned swdHandle;                 // 10
    unsigned swfBufferOffset;           // 14
    unsigned length;                    // 18
    gfx::ArrayData instructionTimes;    // 20  of InstructionTime
};
struct MovieInstructionStats {  // GFxAmpMovieInstructionStats
    const void* vtbl;                   // 00
    int refCount;                       // 08
    gfx::ArrayData bufferStats;         // 10  of ScriptBufferStats*
};
static_assert(sizeof(InstructionTime) == 0x10 && offsetof(ScriptBufferStats, instructionTimes) == 0x20, "layout");
static_assert(offsetof(MovieInstructionStats, bufferStats) == 0x10, "layout");
}  // namespace

extern "C" void sub_140e61000(const MovieInstructionStats* self, gfx::File* file) {
    file->WriteUInt32(self->bufferStats.size);
    for (size_t i = 0; i < self->bufferStats.size; ++i) {
        const auto* stats = ((const ScriptBufferStats* const*)self->bufferStats.items)[i];
        file->WriteUInt32(stats->swdHandle);
        file->WriteUInt32(stats->swfBufferOffset);
        file->WriteUInt32(stats->length);
        file->WriteUInt32(stats->instructionTimes.size);
        for (size_t j = 0; j < stats->instructionTimes.size; ++j) {
            const auto* times = (const InstructionTime*)stats->instructionTimes.items;
            file->WriteUInt32(times[j].offset);
            file->WriteUInt64(times[j].time);
        }
    }
}
