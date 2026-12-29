// name: msvc::Vector<BSString>::insert  // src: GUESS (confidence: medium) (MSVC std::vector<BSString>::insert(place, first, last) over a linked list of names; the caller is sub_140586f30)
// sub_14058e7e0: inserts the strings of a linked-list range (first up to last) into the vector in front of place. The slots the
// new strings land on are freed first, and the vector moves to a bigger block when there is no room left.
#include "global_names.h"  // global names

namespace {
// Struct_14058e7e0_string: one 0x10-byte string slot of the vector; src: SHAPE (BSString slot; only the data pointer is read here)
struct Struct_14058e7e0_string {
    char* data;  // 00  null means the empty string
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14058e7e0_string) == 0x10, "Struct_14058e7e0_string layout");

// Struct_14058e7e0_vector: the three pointers of the vector; src: SHAPE (MSVC std::vector layout)
struct Struct_14058e7e0_vector {
    Struct_14058e7e0_string* begin;        // 00  // src: GUESS (confidence: high) (MSVC _Myfirst)
    Struct_14058e7e0_string* finish;       // 08  // src: GUESS (confidence: high) (MSVC _Mylast)
    Struct_14058e7e0_string* capacityEnd;  // 10  // src: GUESS (confidence: high) (MSVC _Myend)
};
static_assert(sizeof(Struct_14058e7e0_vector) == 0x18, "Struct_14058e7e0_vector layout");

// Struct_14058e7e0_node: a node of the name list; src: SHAPE (only the next link is used here)
struct Struct_14058e7e0_node {
    Struct_14058e7e0_node* next;  // 00
};
static_assert(sizeof(Struct_14058e7e0_node) == 0x8, "Struct_14058e7e0_node layout");
}

extern "C" void FreeBlockAndNull(void* slot);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long bytes);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlength_17d90();
extern "C" void* std_vector_BSString_Change_array(void* self, void* newBlock, unsigned long long newSize, unsigned long long newCapacity);  // 140117db0
extern "C" void std_Uninitialized_move_17e80(void* self, const void* first, const void* last, void* to);  // 140117e80
extern "C" void* std_Uninitialized_copy(void* self, void* first, void* last, void* dest);  // 140117f20
extern "C" void* sub_14058ea20(void* self, void* firstNode, void* lastNode, void* dest);

extern "C" char DAT_141b58020;  // the shared empty string (Hex-Rays: Default)

namespace {

// The largest element count the vector can hold; src: GUESS (confidence: medium) (the 0x0FFFFFFFFFFFFFFF limit in the code)
constexpr unsigned long long kMaxElements = 0x0FFFFFFFFFFFFFFFull;

// Copies the string of src into dst (BSString::Set with no reserve).
__forceinline void SetString(Struct_14058e7e0_string* dst, const Struct_14058e7e0_string* src) {
    BSString_Set_0d710(dst, src->data ? src->data : &str_Empty_19, 0);
}

// Frees each slot in [first, last) (FreeBlockAndNull).
__forceinline void FreeRange(Struct_14058e7e0_string* first, Struct_14058e7e0_string* last) {
    for (Struct_14058e7e0_string* p = first; p != last; ++p)
        FreeBlockAndNull(p);
}

__forceinline Struct_14058e7e0_string* MoveRange(Struct_14058e7e0_string* first, Struct_14058e7e0_string* last,
                                                 Struct_14058e7e0_string* dest, Struct_14058e7e0_vector* self) {
    return (Struct_14058e7e0_string*)std_Uninitialized_copy(self, first, last, dest);
}

}  // namespace

extern "C" void* sub_14058e7e0(Struct_14058e7e0_vector* self /* src: GUESS (high) (the vector) */,
                               Struct_14058e7e0_string* place /* src: GUESS (high) (insert position) */,
                               Struct_14058e7e0_node* firstNode /* src: GUESS (high) (first node of the range) */,
                               Struct_14058e7e0_node* lastNode /* src: GUESS (high) (node where the range ends) */) {
    // Number of nodes in the range.
    unsigned long long count = 0;
    for (Struct_14058e7e0_node* node = firstNode; node != lastNode; node = node->next)
        ++count;
    if (count == 0)
        return firstNode;

    // Inserting a single string at the very end: the reallocation path moves the old strings without a second copy.
    const bool singleAtEnd = count == 1 && place == self->finish;
    const unsigned long long index = (unsigned long long)(place - self->begin);
    const unsigned long long freeSlots = (unsigned long long)(self->capacityEnd - self->finish);

    if (count <= freeSlots) {
        Struct_14058e7e0_string* oldFinish = self->finish;
        const unsigned long long tail = (unsigned long long)(oldFinish - place);
        if (count >= tail) {
            // The whole tail moves up by count; the slots from place on are then replaced.
            self->finish = MoveRange(place, oldFinish, place + count, self);
            FreeRange(place, oldFinish);
        } else {
            // The last count strings move past the end; the rest of the tail is copied backwards.
            Struct_14058e7e0_string* from = oldFinish - count;
            self->finish = MoveRange(oldFinish - count, oldFinish, oldFinish, self);
            Struct_14058e7e0_string* to = oldFinish;
            while (from != place) {
                --from;
                --to;
                SetString(to, from);
            }
            FreeRange(place, place + count);
        }
        return sub_14058ea20(self, firstNode, lastNode, place);
    }

    // Not enough room: allocate a bigger block.
    const unsigned long long oldSize = (unsigned long long)(self->finish - self->begin);
    if (count > kMaxElements - oldSize)
        std_vector_Xlength_17d90();

    const unsigned long long oldCapacity = (unsigned long long)(self->capacityEnd - self->begin);
    const unsigned long long newSize = count + oldSize;
    unsigned long long newCapacity;
    if (oldCapacity <= kMaxElements - oldCapacity / 2) {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }

    unsigned long long bytes = newCapacity * 0x10;
    if (newCapacity > kMaxElements)
        bytes = 0xFFFFFFFFFFFFFFFFull;
    Struct_14058e7e0_string* block = (Struct_14058e7e0_string*)MemoryManager_AllocAligned_0ec50(bytes);

    sub_14058ea20(self, firstNode, lastNode, block + index);

    if (singleAtEnd) {
        std_Uninitialized_move_17e80(self, self->begin, self->finish, block);
    } else {
        std_Uninitialized_copy(self, self->begin, place, block);
        std_Uninitialized_copy(self, place, self->finish, block + (count + index));
    }
    return std_vector_BSString_Change_array(self, block, newSize, newCapacity);
}
