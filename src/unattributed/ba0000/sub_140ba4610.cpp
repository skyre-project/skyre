// name: hkAlgorithm::quickSortRecursive<hkpTriggerVolume::EventInfo>  // src: HAVOK_SDK (hkAlgorithm, hkpTriggerVolume::EventInfo; the one caller is hkpTriggerVolume::postSimulationCallback)
// sub_140ba4610: sorts the events first..last of a trigger volume (a body came in or left) in the order that less() gives.
#include "havok_sort.h"

namespace {
struct EventInfo {  // hkpTriggerVolume::EventInfo  src: HAVOK_SDK
    unsigned long long sortValue;       // 00
    void* body;                         // 08
    int operation;                      // 10
    int _pad_14;
};
static_assert(sizeof(EventInfo) == 0x18, "EventInfo layout");

struct Bool {  // hkBool: a class, so functions return it through a pointer
    char value;
    __forceinline Bool() {}
    __forceinline Bool(const Bool& other) : value(other.value) {}
    __forceinline operator bool() const { return value != 0; }
};
typedef Bool (*LessFunction)(const EventInfo& a, const EventInfo& b);
}

extern "C" void sub_140ba4610(EventInfo* events /* src: GUESS (high) */, int first /* src: GUESS (high) */, int last /* src: GUESS (high) */, LessFunction less /* src: GUESS (high) */) {
    const auto sortLeft = [=](int from, int to) { sub_140ba4610(events, from, to, less); };  // src: GUESS (high)
    havok::QuickSort(events, first, last, less, sortLeft);
}
