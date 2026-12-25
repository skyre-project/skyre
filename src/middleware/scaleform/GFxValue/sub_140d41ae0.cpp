// name: GFxMovieRoot::AddIntervalTimer  // src: GUESS (confidence: high) (gives the timer the next number and puts it into a list; returns the number)
// Takes over a timer that ActionScript has made with setInterval() or setTimeout() and returns its number.
#include "types/GFxMovieRoot.h"
#include "gfx_array.h"

namespace {
struct IntervalTimer {  // GASIntervalTimer
    char unk00[0x58];                   // 00
    int id;                             // 58
};
static_assert(offsetof(IntervalTimer, id) == 0x58, "GASIntervalTimer layout");
}  // namespace

extern "C" void GArrayDataBase_Reserve_50060(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d50060: Reserve

extern "C" int sub_140d41ae0(GFxMovieRoot* self, IntervalTimer* timer) {
    timer->id = ++self->LastIntervalTimerId;
    gfx::AppendItem((gfx::ArrayData*)&self->IntervalTimers, timer, GArrayDataBase_Reserve_50060);
    return self->LastIntervalTimerId;
}
