// name: BNetRecord::Init  // src: GUESS (confidence: low) (called right after allocating an element in sub_1413f5940 / sub_1413eacf0; only clears it)
// sub_1413f9120: clears a freshly allocated 0x158-byte bethesda.net record: zeroes it, then resets its four
// buffers so that each write position starts at the buffer's beginning. The first argument is not used.
#include <cstdint>
#include <cstddef>

namespace {
// Struct_1413f9120_buffer: a growable buffer inside the record (begin / write position / end); src: SHAPE (unk<offset>)
struct Struct_1413f9120_buffer {
    void* begin;                        // 00  // src: GUESS (confidence: medium) (the write position is set to it)
    void* cur;                          // 08  // src: GUESS (confidence: medium) (set to begin after clearing)
    void* end;                          // 10  // src: GUESS (confidence: low)
    void* unk18;                        // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f9120_buffer) == 0x28, "Struct_1413f9120_buffer layout");

// Struct_1413f9120_record: the element this function clears; src: SHAPE (unk<offset>)
struct Struct_1413f9120_record {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    Struct_1413f9120_buffer buf18;      // 18
    unsigned char _pad_40[0x18];
    void* unk58;                        // 58
    Struct_1413f9120_buffer buf60;      // 60
    unsigned char _pad_88[0x20];
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    Struct_1413f9120_buffer bufC0;      // C0
    unsigned char _pad_E8[0x18];
    void* unk100;                       // 100
    Struct_1413f9120_buffer buf108;     // 108
    unsigned char _pad_130[0x20];
    void* unk150;  // 150
};
static_assert(sizeof(Struct_1413f9120_record) == 0x158, "Struct_1413f9120_record layout");
static_assert(offsetof(Struct_1413f9120_record, buf18) == 0x18, "buf18");
static_assert(offsetof(Struct_1413f9120_record, unk58) == 0x58, "unk58");
static_assert(offsetof(Struct_1413f9120_record, buf60) == 0x60, "buf60");
static_assert(offsetof(Struct_1413f9120_record, unkA8) == 0xA8, "unkA8");
static_assert(offsetof(Struct_1413f9120_record, bufC0) == 0xC0, "bufC0");
static_assert(offsetof(Struct_1413f9120_record, unk100) == 0x100, "unk100");
static_assert(offsetof(Struct_1413f9120_record, buf108) == 0x108, "buf108");
static_assert(offsetof(Struct_1413f9120_record, unk150) == 0x150, "unk150");

// Empties a buffer and moves its write position back to the beginning; returns that position.
static __forceinline void* ResetBuffer(Struct_1413f9120_buffer& buffer) {
    buffer.begin = nullptr;
    buffer.cur = nullptr;
    buffer.end = nullptr;
    buffer.unk18 = nullptr;
    buffer.unk20 = 0;
    buffer.cur = buffer.begin;
    return buffer.cur;
}
}  // namespace

extern "C" void* crt_memset(void* dest, int value, size_t size);  // 1415a97f8: memset

extern "C" void* sub_1413f9120(void* alloc /* src: GUESS (low) */, Struct_1413f9120_record* record /* src: GUESS (high) */) {
    (void)alloc;
    // everything from the first buffer's write position to the end of the record (0x158 - 0x20)
    crt_memset(&record->buf18.cur, 0, 0x138);

    record->unk00 = nullptr;
    record->unk08 = nullptr;
    record->unk10 = nullptr;
    ResetBuffer(record->buf18);

    record->unk58 = nullptr;
    ResetBuffer(record->buf60);

    record->unkA8 = nullptr;
    record->unkB0 = nullptr;
    record->unkB8 = nullptr;
    ResetBuffer(record->bufC0);

    record->unk100 = nullptr;
    void* last = ResetBuffer(record->buf108);

    record->unk150 = nullptr;
    return last;
}
