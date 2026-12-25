// name: JsonReadBoolArray  // src: GUESS (confidence: medium) (fills a FixedVector<bool> from an array whose items are strings; "true" is the only true one)
// Reads an array of texts into a vector of flags: "true" counts as true, every other text as false. An item that is no
// text ends the reading with an error.
#include "bnet_support.h"

namespace {
struct JsonValue {
    int type;  // 00
    unsigned char unk4[0x14];
    const char* text;                   // 18
    size_t size;                        // 20
    unsigned char unk28[8];
    size_t itemCount;                   // 30
    JsonValue* items;                   // 38
    unsigned char unk40[8];
};
static_assert(sizeof(JsonValue) == 0x48, "JsonValue layout");
const int kText = 5;
const int kArray = 2;
const unsigned int kOk = 0;
const unsigned int kWrongType = 25;

// A FixedVector<bool>: up to eight flags inside the object, or a std::vector<bool>, which packs 32 into a word.
struct FlagVector {
    bnet::Vector<unsigned int> words;   // 00
    size_t bitCount;                    // 18  0 while the flags are inside the object
    size_t size;                        // 20
    bool inlineFlags[8];                // 28
    __forceinline size_t WordCapacity() const { return words.endOfBlock - words.first; }
    __forceinline size_t Capacity() const { return bitCount ? WordCapacity() * 32 : 8; }
};
}

extern "C" unsigned int FindJsonMember_e6be0(void* document, const char* name, JsonValue** value, int type);  // 1413e6be0: finds a member of that type
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" int bnet_MemCompare(const void* a, const void* b, size_t size);  // 14128ec60: memcmp
extern "C" void std_vector_bool_clear(FlagVector* flags);  // 14142b9a0: empties the heap part
extern "C" void std_vector_Reallocate_18b90(FlagVector* flags, size_t wordCount);  // 141318b90: reserves words
extern "C" void bnet_FixedVector_bool_MoveToHeap(FlagVector* flags, size_t newSize);  // 141428f60: moves the flags to the heap
extern "C" void std_vector_bool_push_back(FlagVector* flags, const bool* flag);  // 14142c180: adds one to the heap part

namespace {
__forceinline int Compare(const JsonValue& value, const char* text) {
    const size_t size = bnet_StringLength(text);
    if (value.size != size)
        return 1;
    return bnet_MemCompare(value.text, text, size);
}

__forceinline void Append(FlagVector* flags, bool flag) {
    if (!flags->bitCount) {
        const size_t newSize = flags->size + 1;
        if (newSize <= sizeof(flags->inlineFlags)) {
            flags->inlineFlags[newSize - 1] = flag;
            ++flags->size;
            return;
        }
        bnet::LogMemory(3, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
        bnet_FixedVector_bool_MoveToHeap(flags, newSize);
    }
    std_vector_bool_push_back(flags, &flag);
    flags->size = flags->bitCount;
}
}

extern "C" unsigned int sub_1414261e0(void* document, const char* name, FlagVector* flags) {
    if (flags->bitCount)
        std_vector_bool_clear(flags);
    flags->size = 0;
    JsonValue* array;
    if (const unsigned int error = FindJsonMember_e6be0(document, name, &array, kArray))
        return error;

    const JsonValue* item = array->items;
    const size_t wordCount = (array->itemCount + 31) / 32;
    if (array->itemCount > flags->Capacity() && wordCount > flags->WordCapacity())
        std_vector_Reallocate_18b90(flags, wordCount);
    for (; item != array->items + array->itemCount; ++item) {
        if (item->type != kText)
            return kWrongType;
        Append(flags, Compare(*item, "true") == 0);
    }
    return kOk;
}
