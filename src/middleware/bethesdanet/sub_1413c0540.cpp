// name: std::vector<Record>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC vector growth: 1.5x capacity, move-constructs old items around the new one, then _Change_array)
// sub_1413c0540: grows a vector of 0xA8-byte records into a new block, move-constructs the given value at the insert
// position and the old records around it, hands the new block to the vector and returns the inserted record.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the vector this function grows; src: SHAPE (std::vector layout: first, last, end)
struct Struct_1413c0540_vector {
    char* first;                        // 00  // src: GUESS (confidence: high) (std::vector _Myfirst)
    char* last;                         // 08  // src: GUESS (confidence: high) (std::vector _Mylast)
    char* end;                          // 10  // src: GUESS (confidence: high) (std::vector _Myend)
};
static_assert(sizeof(Struct_1413c0540_vector) == 0x18, "Struct_1413c0540_vector layout");
static_assert(offsetof(Struct_1413c0540_vector, last) == 0x8, "last");
static_assert(offsetof(Struct_1413c0540_vector, end) == 0x10, "end");

const ptrdiff_t kRecordSize = 0xA8;  // src: GUESS (confidence: high) (stride of every step)
const size_t kMaxSize = 0x186186186186186ULL;  // src: GUESS (confidence: high) (max_size for 0xA8-byte items)
}

extern "C" void* bnet_Account_ExternalAccount_ExternalAccount_Move(char* dst, char* src);  // 1413c1f20: move constructor
extern "C" void std_vector_Change_array_c3320(Struct_1413c0540_vector* self, char* items, size_t size, size_t capacity);  // 1413c3320
extern "C" __declspec(noreturn) void std_vector_Xlen_c34e0();  // throws length_error
extern "C" void* (*DAT_143356368)(size_t size);  // allocator

extern "C" char* sub_1413c0540(Struct_1413c0540_vector* vec /* src: GUESS (high) */, char* pos /* src: GUESS (high) */,
                               char* value /* src: GUESS (high) */) {
    const ptrdiff_t index = (pos - vec->first) / kRecordSize;
    const size_t oldSize = (size_t)((vec->last - vec->first) / kRecordSize);
    if (oldSize == kMaxSize)
        std_vector_Xlen_c34e0();
    const size_t newSize = oldSize + 1;

    const size_t oldCapacity = (size_t)((vec->end - vec->first) / kRecordSize);
    size_t newCapacity;
    if (oldCapacity > kMaxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity / 2 + oldCapacity;
        if (newCapacity < newSize)
            newCapacity = newSize;
    }

    char* newFirst = (char*)g_bnet_ModDetails_dtor_pItem(newCapacity * kRecordSize);
    const ptrdiff_t offset = index * kRecordSize;
    bnet_Account_ExternalAccount_ExternalAccount_Move(newFirst + offset, value);

    char* last = vec->last;
    if (pos == last) {
        char* first = vec->first;
        for (char* p = first; p != last; p += kRecordSize)
            bnet_Account_ExternalAccount_ExternalAccount_Move(newFirst + (p - first), p);
    } else {
        char* first = vec->first;
        if (first != pos) {
            for (char* p = first; p != pos; p += kRecordSize)
                bnet_Account_ExternalAccount_ExternalAccount_Move(newFirst + (p - first), p);
            last = vec->last;
        }
        char* dst = newFirst + offset + kRecordSize;
        for (char* p = pos; p != last; p += kRecordSize) {
            bnet_Account_ExternalAccount_ExternalAccount_Move(dst, p);
            dst += kRecordSize;
        }
    }

    std_vector_Change_array_c3320(vec, newFirst, newSize, newCapacity);
    return vec->first + offset;
}
