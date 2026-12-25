// name: ReceiveBuffer::GetRoomForRead  // src: GUESS (confidence: low) (the caller reads the socket into the room this returns; the packet calls it "room for the next read")
// sub_141467a70: grows the receive buffer's byte vector by the requested size and returns the new bytes after the filled part as a span (pointer and length).

#include <cstddef>

namespace {
// Struct_141467a70_bytevector: the byte vector at buffer+0x1D8, the fields this function uses; src: SHAPE (view of the fields used, class not known)
struct Struct_141467a70_bytevector {
    char* begin;                        // 00  // src: GUESS (confidence: medium) (heap storage; used while begin != end)
    char* end;                          // 08  // src: GUESS (confidence: medium)
    unsigned char _pad_10[0x8];         // 10
    size_t size;                        // 18  // src: GUESS (confidence: medium) (bytes in use; the resize target starts here)
    char inlineBytes[0x10];             // 20  // src: GUESS (confidence: medium) (storage used while begin == end)
};
static_assert(sizeof(Struct_141467a70_bytevector) == 0x30, "Struct_141467a70_bytevector layout");
static_assert(offsetof(Struct_141467a70_bytevector, size) == 0x18, "Struct_141467a70_bytevector::size offset");
static_assert(offsetof(Struct_141467a70_bytevector, inlineBytes) == 0x20, "Struct_141467a70_bytevector::inlineBytes offset");

// Struct_141467a70_buffer: the receive buffer; only the byte vector at 0x1D8 is used here, size is the known prefix; src: SHAPE (view, class not known)
struct Struct_141467a70_buffer {
    unsigned char _pad_0[0x1D8];
    Struct_141467a70_bytevector bytes;  // 1D8
};
static_assert(offsetof(Struct_141467a70_buffer, bytes) == 0x1D8, "Struct_141467a70_buffer::bytes offset");

// Struct_141467a70_span: a pointer and a byte count, written to the caller's room; src: SHAPE (class not known)
struct Struct_141467a70_span {
    char* data;                         // 00
    size_t size;                        // 08
};
static_assert(sizeof(Struct_141467a70_span) == 0x10, "Struct_141467a70_span layout");
}

// sub_14146e500: resizes the byte vector to the given size; new bytes are zeros
extern "C" void FixedVector_resize_6e500(Struct_141467a70_bytevector* self, size_t size);  // 14146e500

extern "C" Struct_141467a70_span* sub_141467a70(Struct_141467a70_buffer* buffer /* src: GUESS (high) */,
                                                Struct_141467a70_span* room /* src: GUESS (medium) */,
                                                size_t size /* src: GUESS (medium) */) {
    Struct_141467a70_bytevector* bytes = &buffer->bytes;
    const size_t filledSize = bytes->size;
    FixedVector_resize_6e500(bytes, filledSize + size);

    // the storage is the heap block while begin != end, and the inline bytes otherwise
    char* base = bytes->begin != bytes->end ? bytes->begin : bytes->inlineBytes;
    char* stop = base + bytes->size;
    char* roomStart = nullptr;
    size_t roomSize = 0;
    if (base != stop) {
        roomStart = base;
        roomSize = bytes->size;
    }

    // the room is the new bytes after the ones already filled
    room->data = roomStart + filledSize;
    room->size = roomSize - filledSize;
    return room;
}
