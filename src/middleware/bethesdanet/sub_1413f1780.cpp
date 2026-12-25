// name: ReadJsonArray  // src: GUESS (confidence: high) (asks FindJsonMember for an array and puts the address of each of its values into a FixedVector)
// Reads an array of a JSON document as a list of pointers to its values. The list keeps nine of them inside itself. Returns the parser's error.
#include "bnet_b_json_array.h"

extern "C" int sub_1413f1780(const bnet::JsonNode* document, const char* path, bnet::SmallVector<void*, 9>* out) {
    return bnet::ReadJsonArray(document, path, out);
}
