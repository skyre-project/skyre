// name: Json::StyledStreamWriter::isMultineArray  // src: GUESS (confidence: high) (decides by the length, the children and their comments whether an array is written on several lines)
// Must the array be written on several lines? That is so if it is too long, has elements that are not empty arrays or objects, or
// elements with comments. Otherwise the texts of the elements are in childValues afterwards.
#include "jsoncpp_value.h"

namespace {
struct StyledStreamWriter {
    msvc::Vector<msvc::String> childValues;  // 00
    void* document;                          // 18
    msvc::String indentString;               // 20
    int rightMargin;                         // 40
    int pad44;                               // 44
    msvc::String indentation;                // 48
    bool addChildValues : 1;                 // 68
    bool isIndented : 1;
};
static_assert(offsetof(StyledStreamWriter, rightMargin) == 0x40 && offsetof(StyledStreamWriter, indentation) == 0x48, "layout");

__forceinline bool HasComment(const Json::Value* value) {
    for (int placement = 0; placement < 3; ++placement) {
        if (value->comments && value->comments[placement].comment)
            return true;
    }
    return false;
}
}

extern "C" unsigned Json_Value_size(const Json::Value* self);  // 140a8ef90: size
extern "C" const Json::Value* Json_Value_at_7d920(const Json::Value* self, int index);  // 140a7d920: operator[]
extern "C" void Json_StyledStreamWriter_writeValue(StyledStreamWriter* self, const Json::Value* value);  // 140a945b0: writeValue
extern "C" void std_vector_std_string_Reallocate(msvc::Vector<msvc::String>* self, size_t capacity);  // 140a7f5f0: std::vector::_Reallocate
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last);  // 14010ea70: destroys strings
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10();  // throws std::length_error("vector<T> too long")

extern "C" bool sub_140a873a0(StyledStreamWriter* self, const Json::Value* array) {
    const int size = (int)Json_Value_size(array);
    bool isMultiLine = size * 3 >= self->rightMargin;
    DestroyStringRange(self->childValues.first, self->childValues.last);
    self->childValues.last = self->childValues.first;
    for (int i = 0; i < size && !isMultiLine; ++i) {
        const Json::Value* child = Json_Value_at_7d920(array, i);
        isMultiLine = (child->type == Json::arrayValue || child->type == Json::objectValue) && Json_Value_size(child) > 0;
    }
    if (isMultiLine)
        return true;

    const size_t count = size;
    if (count > (size_t)(self->childValues.endOfBlock - self->childValues.first)) {
        if (count > ~(size_t)0 / sizeof(msvc::String))
            std_vector_Xlength_0ef10();
        std_vector_std_string_Reallocate(&self->childValues, count);
    }
    self->addChildValues = true;
    int lineLength = 4 + (size - 1) * 2;  // '[ ' + ', ' * (size - 1) + ' ]'
    for (int i = 0; i < size; ++i) {
        if (HasComment(Json_Value_at_7d920(array, i)))
            isMultiLine = true;
        Json_StyledStreamWriter_writeValue(self, Json_Value_at_7d920(array, i));
        lineLength += (int)self->childValues.first[i].size;
    }
    self->addChildValues = false;
    return isMultiLine || lineLength >= self->rightMargin;
}
