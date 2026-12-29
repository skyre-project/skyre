// name: bnet::Mods::ValidateHardwarePlatforms  // src: GUESS (confidence: medium) (invalid argument error if the list holds 0, 11 or 12; the curated list requests check their platforms)
// Checks a list of numbers: 0, 11 and 12 are not allowed. The list is passed by value and destroyed here.
#include "bnet_support.h"

constexpr long long kInvalidArgument = 0x1000000000001;
using List = bnet::SmallVector<unsigned long long, 1>;
extern "C" void bnet_Buffer_Close_6dff0(List* self);  // 14126dff0: destructor

extern "C" long long sub_1412e9ed0(List* list) {
    long long error = 0;
    const unsigned long long* first = list->IsInline() ? list->inlineItems : list->first;
    const unsigned long long* last = first + list->size;
    for (const unsigned long long* value = first; value != last; ++value) {
        bool isAllowed = (*value >= 1 && *value <= 10) || *value >= 13;
        if (!isAllowed) {
            error = kInvalidArgument;
            break;
        }
    }
    bnet_Buffer_Close_6dff0(list);
    return error;
}
