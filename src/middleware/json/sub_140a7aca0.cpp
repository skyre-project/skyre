// name: std::_Uninitialized_move_140a7aca0  // src: GUESS (confidence: high) (std::vector<Json::Reader::StructuredError> calls it when it grows)
// Moves errors into new memory.
#include "json_moved_items.h"

using jsonmove::StructuredError;

extern "C" StructuredError* sub_140a7aca0(StructuredError* first, StructuredError* last, StructuredError* target, void* /*allocator*/) {
    return jsonmove::MoveErrors(first, last, target);
}
