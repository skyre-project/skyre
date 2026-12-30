// name: bnet::JsonValue::GetMember  // src: GUESS (confidence: medium) (Wraps sub_1413e6bd0 / JsonValue::Create: fills a2 with {result, &bnet::JsonValue::DeleteList} and returns a2)
// Wraps sub_1413e6bd0 / sub_141426d60: fills a2 with {result, &sub_1414260b0} and returns a2.
#include <windows.h>

namespace {
// Struct_141429e10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141429e10_a2 {
    char* list;                        // 00  src: GUESS (medium)
    char* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141429e10_a2) == 0x10, "Struct_141429e10_a2 layout");
}

extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char* JsonValue_Create(char* a);  // 141426d60
extern "C" void* bnet_JsonValue_DeleteList_260b0(char* self);  // 1414260b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141429e10(char*** context /* src: GUESS (medium) */, Struct_141429e10_a2* out /* src: GUESS (medium) */, char* a3) {
    try {
        char* node;
        FindJsonMemberDefault(**context, a3, (char*)&node);
        out->list = JsonValue_Create(node);
        out->deleter = (char*)bnet_JsonValue_DeleteList_260b0;
        return (char*)out;
    } catch (...) {
        throw;
    }
}
