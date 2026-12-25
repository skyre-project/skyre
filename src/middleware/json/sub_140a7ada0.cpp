// name: std::_Uninitialized_move_140a7ada0  // src: GUESS (confidence: high) (std::vector<Json::PathArgument> calls it when it grows)
// Moves the parts of a path into new memory.
#include "json_moved_items.h"

namespace {
struct PathArgument {  // Json::PathArgument
    msvc::String key;                   // 00
    unsigned index;                     // 20
    int kind;                           // 24
};
static_assert(sizeof(PathArgument) == 0x28, "PathArgument layout");
}

extern "C" void std_Destroy_range_78f30(PathArgument* first, PathArgument* last, void* allocator);  // 140a78f30: std::_Destroy_range

extern "C" PathArgument* sub_140a7ada0(PathArgument* first, PathArgument* last, PathArgument* target, void* allocator) {
    for (; first != last; ++first, ++target) {
        jsonmove::MoveString(&target->key, &first->key);
        target->index = first->index;
        target->kind = first->kind;
    }
    std_Destroy_range_78f30(target, target, allocator);
    return target;
}
