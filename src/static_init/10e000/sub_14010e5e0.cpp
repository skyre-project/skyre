// name: std::vector<std::string>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC <vector>: moves the strings into a larger block and the new one to `where`)
// Inserts a string into a full vector: allocates a larger block, moves the new string and then the old ones into it, and
// frees the old block. Returns the inserted string's place.
#include "msvc_vector.h"

using msvc::String;

extern "C" void DestroyStringRange(String* first, String* last);  // 14010ea70: destroys the strings [first, last)
extern "C" void std_vector_Xlength_0ef10();  // 14010ef10: throws std::length_error("vector<T> too long")
extern "C" String* std_Uninitialized_move_0f060(msvc::Vector<String>* allocator, String* first, String* last, String* target);  // 14010f060: moves [first, last)

static __forceinline void MoveConstruct(String* target, String* source) {
    *target = *source;
    source->size = 0;
    source->capacity = 15;
    source->inlineChars[0] = '\0';
}

extern "C" String* sub_14010e5e0(msvc::Vector<String>* self, String* where, String* value) {
    const size_t index = where - self->first;
    const size_t oldSize = self->last - self->first;
    if (oldSize == msvc::kMaxVectorSize<String>)
        std_vector_Xlength_0ef10();

    const size_t newSize = oldSize + 1;
    const size_t newCapacity = msvc::GrownVectorCapacity<String>(newSize, self->endOfBlock - self->first);
    const size_t bytes = newCapacity > msvc::kMaxVectorSize<String> ? ~(size_t)0 : newCapacity * sizeof(String);
    String* newBlock = (String*)MemoryManager_AllocAligned_0ec50(bytes);
    MoveConstruct(newBlock + index, value);

    if (where == self->last) {
        String* target = newBlock;
        for (String* source = self->first; source != where; ++source, ++target)
            MoveConstruct(target, source);
        DestroyStringRange(target, target);
    } else {
        std_Uninitialized_move_0f060(self, self->first, where, newBlock);
        std_Uninitialized_move_0f060(self, where, self->last, newBlock + index + 1);
    }

    if (self->first) {
        DestroyStringRange(self->first, self->last);
        self->FreeBlock();
    }
    self->first = newBlock;
    self->last = newBlock + newSize;
    self->endOfBlock = newBlock + newCapacity;
    return self->first + index;
}
