// name: ReadJsonStrings  // src: GUESS (confidence: high) (asks FindJsonMember for an array and puts the text of each value, which must be a string, into a FixedVector)
// Reads an array of strings of a JSON document as a list of texts that stay in the document. The list keeps eight of them inside itself. Returns
// the parser's error, or an error of its own if a value is no string.
#include "bnet_b_json_array.h"

constexpr int kJsonString = 3;

extern "C" __declspec(noreturn) void std_vector_Xlen_042e0();  // _Xlength
extern "C" void std_vector_Reallocate_039b0(bnet::Vector<bnet::JsonText>* self, size_t capacity);  // 1414039b0: _Reallocate
extern "C" bnet::JsonText* std_vector_Emplace_reallocate_f78c0(bnet::Vector<bnet::JsonText>* self, bnet::JsonText* place, const bnet::JsonText* item);  // 1413f78c0: _Emplace_reallocate
extern "C" bnet::JsonText* std_vector_Emplace_reallocate_f7200(bnet::Vector<bnet::JsonText>* self, bnet::JsonText* place, const bnet::JsonText* item);  // 1413f7200: the same again

extern "C" int sub_141426aa0(const bnet::JsonNode* document, const char* path, bnet::SmallVector<bnet::JsonText, 8>* out) {
    const bnet::FixedVectorFunctions<bnet::JsonText> functions = {[](void*) { std_vector_Xlen_042e0(); }, std_vector_Reallocate_039b0, std_vector_Emplace_reallocate_f78c0, std_vector_Emplace_reallocate_f7200};
    return bnet::ReadJsonArray(document, path, out, functions, [](const bnet::JsonNode* node, bnet::JsonText* item) {
        if (node->kind != kJsonString)
            return false;
        *item = node->text;
        return true;
    });
}
