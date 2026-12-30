// name: Json::StyledWriter::isMultineArray  // src: GUESS (confidence: high) (Json::StyledWriter::isMultineArray)
// sub_140a87520: Json::StyledWriter::isMultineArray
#include "types/Struct_140a873a0.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140a87520_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87520_child {
    unsigned char _pad_0[0x8];
    unsigned char type;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a87520_child) == 0x9, "Struct_140a87520_child layout");
}

namespace {
// Struct_140a87520_child1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a87520_child1 {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140a87520_child1) == 0x18, "Struct_140a87520_child1 layout");
}

namespace {
// Struct_140a87520_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of Json::StyledWriter at the same offsets
struct Struct_140a87520_a1 {
    unsigned char _pad_0[0x8];
    void* childStringsBegin;                        // 08  src: GUESS (medium)
    void* childStringsEnd;                        // 10  src: GUESS (medium)
    void* childStringsCapacity;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x40];
    int rightMargin;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned char addChildValues_;  // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a87520_a1) == 0x70, "Struct_140a87520_a1 layout");
}

extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10();
extern "C" long long Json_Value_at_7d920(long long valueNode, int index);  // 140a7d920
extern "C" void std_vector_std_string_Reallocate(long long* self, unsigned long long a2);  // 140a7f5f0
extern "C" unsigned int Json_Value_size(void* self);  // 140a8ef90
extern "C" void Json_StyledWriter_writeValue(char* self, char* node);  // 140a94cc0

extern "C" bool sub_140a87520(Struct_140a87520_a1* self /* src: GUESS (medium) */, long long container /* src: GUESS (high) */) {
    int size = Json_Value_size((void*)container);
    intptr_t count = size;
    bool isMultiLine = (size * 3 >= self->rightMargin);

    DestroyStringRange((long long*)self->childStringsBegin, (long long*)self->childStringsEnd);
    self->childStringsEnd = self->childStringsBegin;

    int index = 0;
    for (int i = 0; i < size; ++i) {
        if (isMultiLine)
            return isMultiLine;
        Struct_140a87520_child* child = (Struct_140a87520_child*)Json_Value_at_7d920(container, i);
        uint8_t type = child->type;
        if ((uint8_t)(type - 6) <= 1u && Json_Value_size(child) != 0)
            isMultiLine = true;
        else
            isMultiLine = false;
    }

    if (!isMultiLine) {
        intptr_t cap = ((char*)self->childStringsCapacity - (char*)self->childStringsBegin) >> 5;
        if ((uintptr_t)count > (uintptr_t)cap) {
            if ((uintptr_t)count > 0x7FFFFFFFFFFFFFFULL)
                std_vector_Xlength_0ef10();
            std_vector_std_string_Reallocate((long long*)&self->childStringsBegin, count);
        }

        self->addChildValues_ = 1;
        int lineLength = (int)count * 2 + 2;

        if (count > 0) {
            intptr_t offset = 0;
            intptr_t rem = count;
            do {
                Struct_140a87520_child1* child1 = (Struct_140a87520_child1*)Json_Value_at_7d920(container, index);
                Struct_140a873a0* comments = (Struct_140a873a0*)child1->comments;
                if ((comments && comments->commentBefore != 0) ||
                    (comments && comments->unk08 != 0) ||
                    (comments && comments->unk10 != 0)) {
                    isMultiLine = true;
                }
                long long child2 = Json_Value_at_7d920(container, index);
                Json_StyledWriter_writeValue((char*)self, (char*)child2);
                ++index;
                lineLength += *(int*)((char*)self->childStringsBegin + offset + 0x10);
                offset += 0x20;
                --rem;
            } while (rem != 0);
        }

        self->addChildValues_ = 0;
        if (isMultiLine || lineLength >= self->rightMargin)
            return true;
    }

    return isMultiLine;
}
