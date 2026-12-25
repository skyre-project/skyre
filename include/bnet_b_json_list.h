// bnet_b_json_list.h -- reads a member that is an array: a converter fills one item of the list for each value. Retail has a copy for each kind
// of item. src: GUESS (confidence: high) (from what the code does)
#pragma once
#include "bnet_b_json.h"
#include "bnet_b_json_array.h"

namespace bnet {

// The addresses of the array's values.
template <size_t kInline> struct JsonValueList : SmallVector<void*, kInline> {
    __forceinline JsonValueList() {
        SetEmpty<void*>(this);
        this->size = 0;
    }
    __forceinline ~JsonValueList() {
        if (!this->IsInline())
            this->last = this->first;
        this->size = 0;
        if (this->first)
            Free(this->first);
    }
};

// convert(value, item, error, request) reports its own errors, and the first one ends the reading. addItem(out) returns the new item.
template <class T, size_t kInline, class AddItem>
__forceinline bool ReadJsonList(const JsonReadContext* context, const char* name, JsonConvertFunction convert, SmallVector<T, kInline>* out, bool optional,
                                bool nullable, int (*readArray)(const void* json, const char* name, SmallVector<void*, kInline>* values),
                                void (*throwTooLong)(void* self), void (*reallocate)(Vector<T>* self, size_t capacity), AddItem addItem) {
    JsonValueList<kInline> values;
    const int lookup = readArray(context->json, name, &values);
    if (lookup == kJsonNull)
        return nullable ? false : FailNull(context, name);
    if (lookup != kJsonFound)
        return optional ? false : FailMissing(context, name);

    Reserve(out, values.size, throwTooLong, reallocate);
    void* const* value = values.IsInline() ? values.inlineItems : values.first;
    void* const* end = value + values.size;
    for (; value != end; ++value) {
        convert(*value, addItem(out), context->error, context->request);
        if (*context->error != 0)
            return false;
    }
    return true;
}

}  // namespace bnet
