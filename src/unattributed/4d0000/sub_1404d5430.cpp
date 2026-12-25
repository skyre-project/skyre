// name: DebugPrintObstacleEvent  // src: GUESS (confidence: medium) (switch maps event type to "Add/Remove Obstacle/Door" format strings, then prints form id via the log)
// Writes a line to a debug log about one change of the obstacles and doors that paths have to respect.

// Opaque_1404d5430_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d5430_target;
namespace {
struct Subject {
    unsigned char unk0[0x10];
    unsigned int id;  // 10
};
struct SubjectHolder {
    unsigned char unk0[0x10];
    const Subject* subject;  // 10
};
struct ObstacleEvent {
    const SubjectHolder* holder;        // 00
    int type;                           // 08
};
enum ObstacleEventType {
    kAddObstacle = 0x10,
    kAddObstacleForUpdate = 0x11,
    kRemoveObstacle = 0x20,
    kRemoveObstacleForUpdate = 0x21,
    kAddDoor = 0x30,
    kRemoveDoor = 0x40
};
struct Log;
struct LogVtbl {
    void* unk00[6];
    void (*Print)(Log* self, void* target, int unk, const char* format, ...);  // 30
};
struct Log {
    const LogVtbl* vtbl;
};

__forceinline const char* FormatOf(int type) {
    switch (type) {
    case kAddObstacle: return "\tAdd Obstacle %08x";
    case kAddObstacleForUpdate: return "\tAdd Obstacle for Update %08x";
    case kRemoveObstacle: return "\tRemove Obstacle %08x";
    case kRemoveObstacleForUpdate: return "\tRemove Obstacle for Update %08x";
    case kAddDoor: return "\tAdd Door %08x";
    case kRemoveDoor: return "\tRemove Door %08x";
    default: return nullptr;
    }
}
}

extern "C" void sub_1404d5430(const ObstacleEvent* event, Opaque_1404d5430_target* target, Log* log) {
    if (const char* format = FormatOf(event->type))
        log->vtbl->Print(log, target, 1, format, event->holder->subject->id);
}
