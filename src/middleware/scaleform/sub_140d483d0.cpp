// name: GFxInputEventsQueue::GetEntry  // src: GUESS (confidence: high) (a ring of 100 entries and the last position of every mouse; the library declares this function)
// Takes the next event out of the queue. Once the queue is empty, the mice that have moved give one event each. Returns null if there is
// nothing.
#include <stddef.h>

namespace {
struct Point {
    float x, y;
};
struct MouseEntry {  // GFxInputEventsQueue::QueueEntry::MouseEntry
    enum Flags : unsigned char { kWheel = 0x20,
                                 kMove = 0x40,
                                 kReleased = 0x80 };
    Point position;                     // 00  in twips
    unsigned short buttonsState;        // 08
    signed char wheelScrollDelta;       // 0A
    unsigned char flags;                // 0B
    unsigned char mouseIndex;           // 0C
};
struct QueueEntry {  // GFxInputEventsQueue::QueueEntry
    enum Type : int { kMouse,
                      kKey };
    int type;                           // 00
    MouseEntry mouse;                   // 04  another struct for keys
};
static_assert(sizeof(QueueEntry) == 0x14, "layout");

struct InputEventsQueue {  // GFxInputEventsQueue
    static constexpr size_t kQueueLength = 100;
    static constexpr unsigned kMaxMice = 4;

    QueueEntry queue[kQueueLength];     // 000
    size_t start;                       // 7D0
    size_t numUsed;                     // 7D8
    Point lastMousePosition[kMaxMice];  // 7E0
    unsigned movedMice;                 // 800  a bit for every mouse

    // If the queue is full, the oldest entry is lost.
    __forceinline QueueEntry* AddEmptyEntry() {
        if (numUsed == kQueueLength) {
            if (++start == kQueueLength)
                start = 0;
            --numUsed;
        }
        size_t place = start + numUsed;
        if (place >= kQueueLength)
            place -= kQueueLength;
        ++numUsed;
        return &queue[place];
    }
};
static_assert(offsetof(InputEventsQueue, start) == 0x7D0 && offsetof(InputEventsQueue, movedMice) == 0x800, "layout");
}  // namespace

extern "C" const QueueEntry* sub_140d483d0(InputEventsQueue* self) {
    if (self->numUsed == 0) {
        for (unsigned mouse = 0; mouse < InputEventsQueue::kMaxMice; ++mouse) {
            const unsigned bit = 1u << mouse;
            if (!(self->movedMice & bit))
                continue;
            QueueEntry* entry = self->AddEmptyEntry();
            entry->type = QueueEntry::kMouse;
            entry->mouse.mouseIndex = (unsigned char)mouse;
            entry->mouse.position = self->lastMousePosition[mouse];
            entry->mouse.buttonsState = 0;
            entry->mouse.flags = MouseEntry::kMove;
            self->movedMice &= ~bit;
        }
    }
    if (self->numUsed == 0)
        return nullptr;

    const QueueEntry* entry = &self->queue[self->start];
    --self->numUsed;
    if (++self->start == InputEventsQueue::kQueueLength)
        self->start = 0;
    return entry;
}
