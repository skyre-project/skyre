// name: Json::StyledStreamWriter::isMultineArray_140a87210  // src: GUESS (confidence: high) (populates child entries and tests line-width/complexity limits)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a87210: populates child entries and tests line-width/complexity limits
#include "types/Json__BuiltStyledStreamWriter.h"
#include "types/Struct_140a873a0.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a87210_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87210_item {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87210_item) == 0x18, "Struct_140a87210_item layout");
}

namespace {
// Struct_140a87210_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87210_v9 {
    unsigned char _pad_0[0x8];
    unsigned char valueType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87210_v9) == 0x9, "Struct_140a87210_v9 layout");
}

extern "C" unsigned int Json_Value_size(void* self);  // 140a8ef90
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" long long Json_Value_at_7d920(long long valueNode, int index);  // 140a7d920
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10(void);
extern "C" void std_vector_std_string_Reallocate(long long* self, unsigned long long a2);  // 140a7f5f0
extern "C" void Json_BuiltStyledStreamWriter_writeValue_93840(Json__BuiltStyledStreamWriter* self, char* node);  // 140a93840

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140a87210(Json__BuiltStyledStreamWriter* self /* src: GUESS (medium) */, long long container /* src: GUESS (high) */) {
    int count = Json_Value_size((void*)container);
    int64_t childCount = count;
    bool result = (3 * count) >= self->lineWidthLimit;

    DestroyStringRange((long long*)self->childValues, (long long*)self->childValuesEnd);
    int itemIndex = 0;
    *(void**)&self->childValuesEnd = (long long*)self->childValues;

    for (int index = 0; index < count; ++index) {
        if (result)
            return result;
        Struct_140a87210_v9* child = (Struct_140a87210_v9*)Json_Value_at_7d920(container, index);
        uint8_t t = child->valueType;
        result = (uint8_t)(t - 6) <= 1u && Json_Value_size(child) != 0;
    }

    if (!result) {
        int64_t remaining = childCount;
        int64_t cap = ((int64_t)self->childValuesCapacityEnd - (int64_t)self->childValues) >> 5;
        if ((uint64_t)childCount > (uint64_t)cap) {
            if ((uint64_t)childCount > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlength_0ef10();
            std_vector_std_string_Reallocate((long long*)&self->childValues, childCount);
        }
        self->stateFlags |= 1u;
        int sum = 2 * (int)childCount + 2;
        uint8_t unkD8 = self->stateFlags;
        if (remaining > 0) {
            int64_t offset = 0;
            do {
                Struct_140a87210_item* item = (Struct_140a87210_item*)Json_Value_at_7d920(container, itemIndex);
                Struct_140a873a0* unk10 = (Struct_140a873a0*)item->comments;
                if ((unk10 && unk10->commentBefore) || (unk10 && unk10->unk08) || (unk10 && unk10->unk10))
                    result = true;
                long long itemValue = Json_Value_at_7d920(container, itemIndex);
                Json_BuiltStyledStreamWriter_writeValue_93840(self, (char*)itemValue);
                ++itemIndex;
                sum += *(int*)((char*)self->childValues + offset + 0x10);
                offset += 0x20;
                --remaining;
            } while (remaining);
            unkD8 = self->stateFlags;
        }
        self->stateFlags = unkD8 & 0xFE;
        if (result || sum >= self->lineWidthLimit)
            return true;
    }
    return result;
}
