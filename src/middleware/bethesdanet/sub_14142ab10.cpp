// name: bnet::JsonReader::ReadStrings  // src: GUESS (confidence: medium) (sub_141426aa0 reads the texts; this puts each in an object of its own)
// Reads an array of texts from JSON and adds each to a list, as a pointer and a length that the list owns. The result is the error, 0 for none.
#include "bnet_callback.h"
#include "bnet_vector.h"
#include "global_names.h"  // global names

namespace {
struct JsonNode;  // only passed on
struct JsonText {
    const char* text;
    size_t size;
};
constexpr size_t kInline = 8;
using Texts = bnet::SmallVector<JsonText, kInline>;
using Pointers = bnet::SmallVector<bnet::OwnedPointer, kInline>;

struct LocalTexts : Texts {
    __forceinline LocalTexts() {
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
        size = 0;
    }
    __forceinline ~LocalTexts() {
        if (first)
            bnet::Free(first);
    }
    __forceinline JsonText* begin() { return IsInline() ? inlineItems : first; }
};

__forceinline size_t HeapCapacity(const Pointers* list) { return list->endOfBlock - list->first; }
}

extern "C" int ReadJsonStrings_26aa0(const JsonNode* document, const char* path, Texts* result);  // 141426aa0: reads the texts
extern "C" void std_vector_Reallocate_2b5b0(Pointers* self, size_t capacity);  // 14142b5b0: vector::_Reallocate
extern "C" void bnet_FixedVector_push_back_2bf50(Pointers* self, bnet::OwnedPointer* item);  // 14142bf50: push_back
extern "C" __declspec(noreturn) void std_vector_Xlen_2b870();  // _Xlen
extern "C" void bnet_JsonValue_FreeCallback(void* text);  // 1414261c0: deletes a JsonText

extern "C" int sub_14142ab10(const JsonNode* const* document, const char* path, Pointers* result) {
    LocalTexts texts;
    const int error = ReadJsonStrings_26aa0(*document, path, &texts);
    if (error)
        return error;
    // Retail makes room on the heap without moving what is inside the list.
    if (texts.size > (result->IsInline() ? kInline : HeapCapacity(result)) && texts.size > HeapCapacity(result)) {
        if (texts.size > bnet::kMaxSize<bnet::OwnedPointer>)
            std_vector_Xlen_2b870();
        std_vector_Reallocate_2b5b0(result, texts.size);
    }
    for (const JsonText *text = texts.begin(), *const end = text + texts.size; text != end; ++text) {
        auto* const copy = (JsonText*)g_bnet_ModDetails_dtor_pItem(sizeof(JsonText));
        *copy = *text;
        bnet::TemporaryPointer owned;
        owned.object = copy;
        owned.deleter = bnet_JsonValue_FreeCallback;
        bnet_FixedVector_push_back_2bf50(result, &owned);
    }
    return 0;
}
