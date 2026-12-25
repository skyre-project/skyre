// name: ConvertItemState  // src: GUESS (confidence: medium) (part of "ConvertItem", as its message says; two flags that exclude each other become one state)
// Reads two flags of an item, which may be missing but not both be true, and returns the state they stand for.
#include "bnet_b_json.h"

struct ItemReader {
    JsonReadContext context;            // 00  for members that are read one by one
    long long* error;                   // 20
    const void* request;                // 28
};
static_assert(offsetof(ItemReader, request) == 0x28, "ItemReader layout");

enum ItemState : int {
    kFirstIsTrue = 1,
    kNoneIsTrue = 2,
    kSecondIsTrue = 3,
};

extern "C" bool ReadJsonBool(const JsonReadContext* context, const char* name, bool* out, bool optional, bool nullable);  // 141447b10: ReadJsonBool

static __forceinline bool ReadFlag(const JsonReadContext* context, const char* name) {
    bool value;
    return ReadJsonBool(context, name, &value, true, false) && value;
}

extern "C" bnet::Optional<int>* sub_14143a0c0(const ItemReader* reader, bnet::Optional<int>* result, const char* firstName, const char* secondName) {
    const bool isFirst = ReadFlag(&reader->context, firstName);
    const bool isSecond = ReadFlag(&reader->context, secondName);
    if (isFirst && isSecond) {
        const JsonReadContext item = {"ConvertItem", nullptr, reader->error, reader->request};
        bnet::FailValue(&item, "\"ConvertItem\": \"%s\" and \"%s\" both true: conflicting state", firstName, secondName);
        result->hasValue = false;
        return result;
    }
    result->hasValue = true;
    result->value = isFirst ? kFirstIsTrue : isSecond ? kSecondIsTrue
                                                      : kNoneIsTrue;
    return result;
}
