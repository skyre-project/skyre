// name: GFxSwfPathData::EdgesIterator::EdgesIterator  // src: SCALEFORM_SDK (called from a matched function 0.905; declared GFxSwfPathData::EdgesIterator::EdgesIterator(GFxSwfPathData::PathsIterator &))
// Starts with the edges of the current path: if the paths are between two edges, they go on to the next record first.
#include <stddef.h>

namespace {
struct PathsIterator {
    char unk00[0x34];                   // 00
    signed char state;                  // 34
};
static_assert(offsetof(PathsIterator, state) == 0x34, "GFxSwfPathData::PathsIterator layout");
constexpr signed char kStateEdge = 1;
constexpr signed char kStateSkip = 3;

struct EdgesIterator {
    PathsIterator* paths;               // 00
    unsigned edgeIndex;                 // 08
};
}  // namespace

extern "C" void GFxSwfPathData_PathsIterator_ReadNext(PathsIterator* paths);  // 140e2a5f0: reads the next record

extern "C" EdgesIterator* sub_140e246c0(EdgesIterator* self, PathsIterator* paths) {
    self->paths = paths;
    self->edgeIndex = 0;
    if (paths->state >= 0 && paths->state != kStateEdge) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(paths);
        while (paths->state == kStateSkip);
    }
    return self;
}
