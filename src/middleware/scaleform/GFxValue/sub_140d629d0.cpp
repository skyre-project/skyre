// name: GFxSprite::GotoFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682, 7 matched callees agree; declared void GFxSprite::GotoFrame(unsigned int))
// Moves the movie clip to another frame (the first one is 0) and stops it there. What the frames on the way put on the stage or take away
// is collected first and then done at once; going backwards starts again from the first frame.
#include <stddef.h>

namespace {
enum Direction : int { kForward = 0,
                       kBackward = 1 };
struct Sprite;
struct FrameCounter {  // src: GUESS (confidence: medium) (a sprite whose movie is still being loaded has fewer frames than its definition)
    char unk00[0x20];                   // 00
    int numFrames;                      // 20
    char unk24[4];                      // 24
    bool isUnused;                      // 28
};
struct TimelineDef {  // GFxTimelineDef
    void** vtbl;  // 00
    __forceinline int GetLoadingFrame() { return ((int (*)(TimelineDef*))vtbl[0x0A])(this); }
};
struct MovieRoot {  // GFxMovieRoot
    void** vtbl;  // 00
    __forceinline void* GetMovieHeap() { return ((void* (*)(MovieRoot*))vtbl[0x3D])(this); }
};
// field names: those of GFxSprite at the same offsets
struct Sprite {  // GFxSprite
    char unk000[0x24];                  // 000
    int depth;                          // 024
    char unk028[0x6E];                  // 028
    unsigned short flags;               // 096
    char unk098[0x78];                  // 098
    TimelineDef* def;                   // 110
    MovieRoot* root;                    // 118
    char pScale9Grid[8];                     // 120
    char displayList[0x20];             // 128  GFxDisplayList
    int playState;                      // 148
    unsigned currentFrame;              // 14C
    char unk150[0x1C0];                 // 150
    FrameCounter* frameCounter;         // 310
};
static_assert(offsetof(Sprite, flags) == 0x96 && offsetof(Sprite, displayList) == 0x128 && offsetof(Sprite, frameCounter) == 0x310,
              "GFxSprite layout");

// What several frames do to the stage, put together.
struct TimelineSnapshot {  // GFxTimelineSnapshot; its members are not known in detail
    struct ListNode {
        ListNode* next;                 // 00
        ListNode* previous;             // 08
    };
    void* unk00[2];                     // 00
    int unk10;                          // 10
    void* unk18;                        // 18
    void* heap20;                       // 20
    void* unk28;                        // 28
    void* unk30[2];                     // 30
    void* heap40;                       // 40
    ListNode entries;                   // 48  a ring, empty at first
    Sprite* sprite;                     // 58
    int direction;                      // 60  Direction

    __forceinline TimelineSnapshot(Sprite* sprite, int direction);
    __forceinline ~TimelineSnapshot();
};
static_assert(offsetof(TimelineSnapshot, entries) == 0x48 && offsetof(TimelineSnapshot, direction) == 0x60, "GFxTimelineSnapshot layout");
}  // namespace

extern "C" void GFxSprite_MakeSnapshot(Sprite* self, TimelineSnapshot* snapshot, unsigned firstFrame, unsigned lastFrame);  // 140d63540: collects them
extern "C" void GFxSprite_ExecuteSnapshot(Sprite* self, TimelineSnapshot* snapshot, int tagFlags);  // 140d5e240: ExecuteSnapshot
extern "C" void GFxTimelineSnapshot_dtor(TimelineSnapshot* self);  // 140d5af10: the destructor
extern "C" void GFxSprite_ExecuteInitActionFrameTags(Sprite* self, unsigned frame);  // 140d5e1a0: ExecuteInitActionFrameTags
extern "C" void GFxSprite_ExecuteFrameTags(Sprite* self, unsigned frame);  // 140d5dff0: ExecuteFrameTags
extern "C" void GFxDisplayList_MarkAllEntriesForRemoval(void* displayList, unsigned frame);  // 140d3aec0: MarkAllEntriesForRemoval
extern "C" void GFxDisplayList_UnloadMarkedObjects(void* displayList);  // 140d3bd30: UnloadMarkedObjects

__forceinline TimelineSnapshot::TimelineSnapshot(Sprite* sprite, int direction) {
    void* heap = sprite->root->GetMovieHeap();
    unk00[0] = unk00[1] = nullptr;
    unk10 = 50;
    unk18 = nullptr;
    heap20 = heap;
    unk28 = nullptr;
    unk30[0] = unk30[1] = nullptr;
    heap40 = heap;
    entries.next = &entries;
    entries.previous = &entries;
    this->sprite = sprite;
    this->direction = direction;
}
__forceinline TimelineSnapshot::~TimelineSnapshot() { GFxTimelineSnapshot_dtor(this); }

constexpr int kExecuteAllButCurrent = 4;  // src: GUESS (confidence: low)

static __forceinline int NumFramesOf(Sprite* sprite) {
    const FrameCounter* counter = sprite->frameCounter;
    return counter && !counter->isUnused ? counter->numFrames : sprite->def->GetLoadingFrame();
}

static __forceinline void GoForward(Sprite* self, unsigned frame) {
    if (frame <= 1 || frame <= self->currentFrame + 1) {
        self->currentFrame = frame;
    } else {
        TimelineSnapshot snapshot(self, kForward);
        GFxSprite_MakeSnapshot(self, &snapshot, self->currentFrame + 1, frame - 1);
        for (unsigned i = self->currentFrame + 1; i < frame; ++i)
            GFxSprite_ExecuteInitActionFrameTags(self, i);
        self->currentFrame = frame;
        GFxSprite_ExecuteSnapshot(self, &snapshot, kExecuteAllButCurrent);
    }
    GFxSprite_ExecuteFrameTags(self, frame);
}

static __forceinline void GoBack(Sprite* self, unsigned frame) {
    GFxDisplayList_MarkAllEntriesForRemoval(self->displayList, frame != 0 ? frame - 1 : 0);
    if (frame != 0) {
        TimelineSnapshot snapshot(self, kBackward);
        GFxSprite_MakeSnapshot(self, &snapshot, 0, frame - 1);
        self->currentFrame = frame;
        GFxSprite_ExecuteSnapshot(self, &snapshot, kExecuteAllButCurrent);
    } else {
        self->currentFrame = 0;
    }
    GFxSprite_ExecuteFrameTags(self, frame);
    GFxDisplayList_UnloadMarkedObjects(self->displayList);
}

extern "C" void sub_140d629d0(Sprite* self, int targetFrame) {
    constexpr unsigned short kUnloading = 0x100;
    constexpr int kStopped = 1;  // GFxMovie::Stopped
    if ((self->flags & kUnloading) || self->depth < -1)
        return;

    const int lastFrame = NumFramesOf(self) - 1;
    const int wanted = targetFrame < lastFrame ? targetFrame : lastFrame;
    const unsigned frame = wanted < 0 ? 0 : (unsigned)wanted;
    if (frame < self->currentFrame)
        GoBack(self, frame);
    else if (frame > self->currentFrame)
        GoForward(self, frame);
    self->playState = kStopped;
}
