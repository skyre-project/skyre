// name: VisitEntries  // src: GUESS (confidence: low) (calls sub_140941da0 for the entries of the array at +38 until one ends the walk)
// Shows the visitor every entry until it has seen enough. Does nothing while the object is switched off.
#include <stddef.h>

namespace {
struct EntryList {
    char unk00[0x38];                   // 00
    void** entries;                     // 38
    char unk40[0x8];                    // 40
    unsigned count;                     // 48
    unsigned pad4C;                     // 4C
    bool isOff;                         // 50
};
static_assert(offsetof(EntryList, entries) == 0x38 && offsetof(EntryList, isOff) == 0x50, "layout");
constexpr int kContinue = 1;
}  // namespace

extern "C" int BestInClass_AddItem(void* visitor, void* entry);  // 140941da0

extern "C" void sub_140903600(EntryList* self, void* visitor) {
    if (self->isOff)
        return;
    for (unsigned i = 0; i < self->count; ++i) {
        if (BestInClass_AddItem(visitor, self->entries[i]) != kContinue)
            break;
    }
}
