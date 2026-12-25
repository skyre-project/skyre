// name: Scaleform::FreeSpaceCheck  // src: GUESS (confidence: low) (no names in the packet; a small query on a pointer-holding record, comparing a count against the free space of the buffer it points to)
// sub_140d75ae0: returns whether the buffer pointed to by the record at +8 has at least as many free entries
// (size minus used) as the count stored at +0x10 of the record. A null buffer pointer gives false.
#include <cstddef>

namespace {
// Struct_140d75ae0_buffer: the buffer the record points to, fields as this function reads them; src: SHAPE (class not known)
struct Struct_140d75ae0_buffer {
    unsigned char _pad_0[0x20];
    int capacity;                       // 20  // src: GUESS (confidence: low) (the used count is subtracted from it)
    int usedCount;                      // 24  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_140d75ae0_buffer, capacity) == 0x20, "Struct_140d75ae0_buffer.capacity offset");
static_assert(offsetof(Struct_140d75ae0_buffer, usedCount) == 0x24, "Struct_140d75ae0_buffer.usedCount offset");
static_assert(sizeof(Struct_140d75ae0_buffer) == 0x28, "Struct_140d75ae0_buffer layout");

// Struct_140d75ae0_query: the record this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_140d75ae0_query {
    unsigned char _pad_0[0x8];
    Struct_140d75ae0_buffer* buffer;    // 08  // src: GUESS (confidence: low)
    int requiredCount;                  // 10  // src: GUESS (confidence: low) (compared against the free space)
    unsigned char _pad_14[0x4];
};
static_assert(offsetof(Struct_140d75ae0_query, buffer) == 0x08, "Struct_140d75ae0_query.buffer offset");
static_assert(offsetof(Struct_140d75ae0_query, requiredCount) == 0x10, "Struct_140d75ae0_query.requiredCount offset");
static_assert(sizeof(Struct_140d75ae0_query) == 0x18, "Struct_140d75ae0_query layout");
}

extern "C" bool sub_140d75ae0(Struct_140d75ae0_query* query /* src: GUESS (high) */) {
    Struct_140d75ae0_buffer* buffer = query->buffer;
    if (!buffer)
        return false;
    const int freeCount = buffer->capacity - buffer->usedCount;
    return freeCount >= query->requiredCount;
}
