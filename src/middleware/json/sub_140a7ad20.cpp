// name: std::_Uninitialized_move_140a7ad20  // src: GUESS (confidence: high) (the same for Json::OurReader's errors)
// Moves errors into new memory.
#include "json_moved_items.h"

using jsonmove::StructuredError;

extern "C" StructuredError* sub_140a7ad20(StructuredError* first, StructuredError* last, StructuredError* target, void* /*allocator*/) {
    return jsonmove::MoveErrors(first, last, target);
}
