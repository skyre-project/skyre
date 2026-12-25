// name: BethesdaNetRecord::BethesdaNetRecord(&&)  // src: GUESS (confidence: low) (moves each member over from another record and leaves it empty; called by sub_1413cec10 for every element)
// sub_1413cf4c0: move constructor of a large bethesda.net record. It moves five tagged values, two strings with inline
// buffers, one fixed string, a few flags and a small inline array from `other` into `self`, emptying `other`; returns self.
#include <cstddef>

namespace {

// Struct_1413cf4c0_value: a 0x58-byte member moved by sub_1413cede0; src: SHAPE (opaque here)
struct Struct_1413cf4c0_value {
    unsigned char unk00[0x58];
};
static_assert(sizeof(Struct_1413cf4c0_value) == 0x58, "Struct_1413cf4c0_value layout");

// Struct_1413cf4c0_tagged: a type/id pair followed by a value; src: SHAPE
struct Struct_1413cf4c0_tagged {
    unsigned int unk00;  // 00
    unsigned char _pad_04[0x4];
    unsigned long long unk08;           // 08
    Struct_1413cf4c0_value value;       // 10
};
static_assert(sizeof(Struct_1413cf4c0_tagged) == 0x68, "Struct_1413cf4c0_tagged layout");

// Struct_1413cf4c0_string<N>: a string that keeps short text in an inline buffer; src: SHAPE
template <size_t N>
struct Struct_1413cf4c0_string {
    char* begin;                        // 00
    char* end;                          // 08
    char* capacity;                     // 10  equal to begin = no heap buffer  // src: GUESS (confidence: medium)
    unsigned long long length;          // 18
    char inlineBuffer[N];               // 20
};
static_assert(offsetof(Struct_1413cf4c0_string<0xC8>, length) == 0x18, "string layout");
static_assert(offsetof(Struct_1413cf4c0_string<0xC8>, inlineBuffer) == 0x20, "string layout");
static_assert(sizeof(Struct_1413cf4c0_string<0xC8>) == 0xE8, "string layout");
static_assert(sizeof(Struct_1413cf4c0_string<0x50>) == 0x70, "string layout");

// Struct_1413cf4c0_array: a vector of 8-byte items with an inline buffer; src: SHAPE
struct Struct_1413cf4c0_array {
    unsigned long long* begin;          // 00
    unsigned long long* end;            // 08
    unsigned long long* capacity;       // 10
    unsigned long long count;           // 18
    unsigned long long items[8];        // 20  // src: GUESS (confidence: low) (inline capacity unknown)
};
static_assert(offsetof(Struct_1413cf4c0_array, items) == 0x20, "array layout");

// Struct_1413cf4c0_record: src: SHAPE (unk<offset>)
struct Struct_1413cf4c0_record {
    Struct_1413cf4c0_tagged unk000;        // 000
    Struct_1413cf4c0_string<0xC8> unk068;  // 068
    Struct_1413cf4c0_tagged unk150;        // 150
    Struct_1413cf4c0_tagged unk1B8;        // 1B8
    Struct_1413cf4c0_tagged unk220;        // 220
    Struct_1413cf4c0_tagged unk288;        // 288
    Struct_1413cf4c0_string<0x50> unk2F0;  // 2F0
    unsigned char unk360[0x110];           // 360  fixed string, moved by sub_1413cc0a0
    unsigned int unk470;                   // 470
    unsigned char unk474;                  // 474
    unsigned char unk475;                  // 475
    unsigned char unk476;                  // 476
    unsigned char _pad_477[0x1];
    Struct_1413cf4c0_array unk478;  // 478
};
static_assert(offsetof(Struct_1413cf4c0_record, unk068) == 0x68, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk150) == 0x150, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk1B8) == 0x1B8, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk220) == 0x220, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk288) == 0x288, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk2F0) == 0x2F0, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk360) == 0x360, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk470) == 0x470, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk474) == 0x474, "record layout");
static_assert(offsetof(Struct_1413cf4c0_record, unk478) == 0x478, "record layout");
static_assert(sizeof(Struct_1413cf4c0_record) == 0x4D8, "record layout");

}  // namespace

extern "C" void FixedString_ctor_cede0(void* self, void* other);  // 1413cede0
extern "C" void FixedString_append(void* self, const char* text, unsigned long long length);  // 1412718b0
extern "C" void FixedString_Append_71060(void* self, const char* text, unsigned long long length);  // 141271060
extern "C" void FixedString_ctor_cc0a0(void* self, void* other);  // 1413cc0a0

namespace {

typedef void (*AppendFn)(void*, const char*, unsigned long long);

static __forceinline void MoveTagged(Struct_1413cf4c0_tagged* self, Struct_1413cf4c0_tagged* other) {
    self->unk00 = other->unk00;
    self->unk08 = other->unk08;
    FixedString_ctor_cede0(&self->value, &other->value);
}

template <size_t N, AppendFn Append>
static __forceinline void MoveString(Struct_1413cf4c0_string<N>* self, Struct_1413cf4c0_string<N>* other) {
    self->begin = nullptr;
    self->end = nullptr;
    self->capacity = nullptr;
    self->length = 0;
    self->inlineBuffer[0] = 0;
    self->end = self->begin;
    if (other->capacity == other->begin) {
        // Text is in the inline buffer: copy it.
        Append(self, other->inlineBuffer, other->length);
    } else {
        if (self != other) {
            self->begin = other->begin;
            self->end = other->end;
            self->capacity = other->capacity;
            other->begin = nullptr;
            other->end = nullptr;
            other->capacity = nullptr;
        }
        self->length = other->length;
    }
    other->length = 0;
    other->inlineBuffer[0] = 0;
    other->end = other->begin;
}

static __forceinline void MoveArray(Struct_1413cf4c0_array* self, Struct_1413cf4c0_array* other) {
    self->begin = nullptr;
    self->end = nullptr;
    self->capacity = nullptr;
    self->count = 0;
    if (self->begin != self->end)
        self->end = self->begin;
    self->count = 0;
    if (other->begin == other->end) {
        // Items are in the inline buffer: copy them.
        for (unsigned long long i = 0; i < other->count; ++i)
            self->items[i] = other->items[i];
        self->count = other->count;
        if (other->begin != other->end)
            other->end = other->begin;
    } else {
        if (self != other) {
            self->begin = other->begin;
            self->end = other->end;
            self->capacity = other->capacity;
            other->begin = nullptr;
            other->end = nullptr;
            other->capacity = nullptr;
        }
        self->count = other->count;
    }
    other->count = 0;
}

}  // namespace

extern "C" Struct_1413cf4c0_record* sub_1413cf4c0(Struct_1413cf4c0_record* self /* src: GUESS (high) */,
                                                  Struct_1413cf4c0_record* other /* src: GUESS (high) */) {
    MoveTagged(&self->unk000, &other->unk000);
    MoveString<0xC8, FixedString_append>(&self->unk068, &other->unk068);
    MoveTagged(&self->unk150, &other->unk150);
    MoveTagged(&self->unk1B8, &other->unk1B8);
    MoveTagged(&self->unk220, &other->unk220);
    MoveTagged(&self->unk288, &other->unk288);
    MoveString<0x50, FixedString_Append_71060>(&self->unk2F0, &other->unk2F0);
    FixedString_ctor_cc0a0(self->unk360, other->unk360);
    self->unk470 = other->unk470;
    self->unk474 = other->unk474;
    self->unk475 = other->unk475;
    self->unk476 = other->unk476;
    MoveArray(&self->unk478, &other->unk478);
    return self;
}
