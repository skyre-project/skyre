// name: std::_Insertion_sort  // src: GUESS (confidence: high) (the runtime's sort of a short range, here for pairs of texts by their names)
// Sorts a short list of parameters by their names. Returns `last`.
#include <stddef.h>

struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};
struct Parameter {
    Text name;                          // 00
    Text value;                         // 10
};
static_assert(sizeof(Parameter) == 0x20, "Parameter layout");

extern "C" int bnet_MemCompare(const void* first, const void* second, size_t size);  // 14128ec60: memcmp

static __forceinline bool IsLess(const Text& first, const Text& second) {
    const size_t common = second.length < first.length ? second.length : first.length;
    const int difference = bnet_MemCompare(first.characters, second.characters, common);
    return difference != 0 ? difference < 0 : first.length < second.length;
}

extern "C" Parameter* sub_1413ded90(Parameter* first, Parameter* last) {
    if (first == last)
        return last;
    for (Parameter* next = first + 1; next != last; ++next) {
        const Parameter inserted = *next;
        Parameter* place = next;
        if (IsLess(inserted.name, first->name)) {
            for (; place != first; --place)
                *place = place[-1];
        } else {
            for (; IsLess(inserted.name, place[-1].name); --place)
                *place = place[-1];
        }
        *place = inserted;
    }
    return last;
}
