// name: hkDataWorldNative::collectClassNames  // src: GUESS (confidence: low) (fills a map from objects to the names of their classes)
// Writes down the name of the class of every object that the world has tracked.
#include "havok_handle_map.h"

struct hkClass;

extern "C" const char* hkClass_getName(const hkClass* self);  // 140ab16c0: hkClass::getName

namespace {
struct TrackedObject {
    havok::ObjectHandle key;            // 00
    const void* object;                 // 10
    const hkClass* type;                // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(TrackedObject) == 0x28, "TrackedObject layout");

struct NativeObjects {
    unsigned char unk00[0x38];            // 00
    havok::HandleMap<TrackedObject> map;  // 38
};

struct PackfileData {
    unsigned char unk00[0x20];          // 00
    unsigned char classNames;           // 20  hkPointerMap: object -> name of its class
};

int NextUsed(const havok::HandleMap<TrackedObject>& map, int slot) {
    while (slot <= map.hashMod && map.entries[slot].key.IsFree()) ++slot;
    return slot;
}
}  // namespace

extern "C" void sub_140c66db0(const NativeObjects* self, PackfileData* data) {
    for (int i = NextUsed(self->map, 0); i <= self->map.hashMod; i = NextUsed(self->map, i + 1)) {
        const TrackedObject& tracked = self->map.entries[i];
        const void* object = tracked.object;
        havok::Insert(&data->classNames, object, hkClass_getName(tracked.type));
    }
}
