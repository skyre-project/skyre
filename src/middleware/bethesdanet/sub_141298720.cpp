// name: ContentVersion::ContentVersion  // src: GUESS (confidence: low) (sub_141296e60 builds a 0xB0-byte object with it and keeps it in a std::shared_ptr; the fields are a Creation's ContentData, texts and two times; the class name is unknown)
// sub_141298720: constructor of a game-side record from the client library's record: the Creation's data (taken by value: it is
// destroyed at the end), three texts, a flag, two times as text, a number, and the first time in seconds.
#include "bs_bethesda_platform.h"
#include "bnet_support.h"

namespace {
// The game-side record; src: SHAPE
struct Struct_141298720_record {
    ContentData content;                // 00  // src: GUESS (medium)
    BSString unk28;                     // 28  // src: GUESS (low)
    BSString unk38;                     // 38  // src: GUESS (low)
    bool unk48;                         // 48  // src: GUESS (low)
    unsigned char _pad_49[7];
    BSString secondTimeText;            // 50  // src: GUESS (medium)
    BSString firstTimeText;             // 60  // src: GUESS (medium)
    int unk70;                          // 70  // src: GUESS (low)
    unsigned int _pad_74;
    long long firstTimeSeconds;         // 78  // src: GUESS (medium)
    BSTArray<void> items;               // 80  // src: GUESS (low); name src: GUESS (low)
    BSString unk98;                     // 98  // src: GUESS (low)
    unsigned char _pad_A8[8];
};
static_assert(offsetof(Struct_141298720_record, unk28) == 0x28 && offsetof(Struct_141298720_record, secondTimeText) == 0x50 &&
                  offsetof(Struct_141298720_record, firstTimeSeconds) == 0x78 && offsetof(Struct_141298720_record, unk98) == 0x98 &&
                  sizeof(Struct_141298720_record) == 0xB0,
              "Struct_141298720_record layout");

// The client library's record; src: SHAPE
struct Struct_141298720_source {
    bnet::FixedString<0x28> unk000;     // 000  // src: GUESS (low)
    bnet::FixedString<0x100> unk048;    // 048  // src: GUESS (low)
    bnet::FixedString<0x20> unk168;     // 168  // src: GUESS (low)
    bool unk1A8;                        // 1A8  // src: GUESS (low)
    unsigned char _pad_1A9[7];
    long long firstTime;                // 1B0  FILETIME ticks  // src: GUESS (medium)
    long long secondTime;               // 1B8  // src: GUESS (medium)
    int unk1C0;                         // 1C0  // src: GUESS (low)
};
static_assert(offsetof(Struct_141298720_source, unk048) == 0x48 && offsetof(Struct_141298720_source, unk168) == 0x168 &&
                  offsetof(Struct_141298720_source, firstTime) == 0x1B0 && offsetof(Struct_141298720_source, unk1C0) == 0x1C0,
              "Struct_141298720_source layout");

constexpr long long kTicksPerSecond = 10000000;  // FILETIME counts 100 ns
}  // namespace

extern "C" ContentData* BSPlatform_ContentId_ctor_5ac80(ContentData* self);  // 14125ac80: constructor
extern "C" ContentData* BSPlatform_ContentId_assign(ContentData* self, const ContentData* other);  // 14058ef50: assignment
extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructors of the array's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" void ContentRecord_Clear(Struct_141298720_record* self);  // 1412985c0
extern "C" void FormatTime_b4880(const long long* time, BSString* result);  // 1412b4880: FormatTime

namespace {
// BSString(): the padding is not written
__forceinline void EmptyString(BSString* self) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
}
}  // namespace

extern "C" Struct_141298720_record* sub_141298720(Struct_141298720_record* self /* src: GUESS (high) */, ContentData* content /* src: GUESS (high) */,
                                                  const Struct_141298720_source* source /* src: GUESS (high) */) {
    BSPlatform_ContentId_ctor_5ac80(&self->content);
    EmptyString(&self->unk28);
    EmptyString(&self->unk38);
    EmptyString(&self->secondTimeText);
    EmptyString(&self->firstTimeText);
    BSTArrayHeapAllocator_ctor(&self->items);
    BSTArrayBase_ctor(&self->items.size);
    EmptyString(&self->unk98);
    BSPlatform_ContentId_assign(&self->content, content);
    ContentRecord_Clear(self);
    BSString_Set_0d710(&self->unk28, source->unk048.Get(), 0);
    long long time = source->firstTime;  // src: GUESS (high)
    FormatTime_b4880(&time, &self->firstTimeText);
    time = source->secondTime;
    FormatTime_b4880(&time, &self->secondTimeText);
    self->unk70 = source->unk1C0;
    self->firstTimeSeconds = source->firstTime / kTicksPerSecond;
    BSString_Set_0d710(&self->unk98, source->unk000.Get(), 0);
    BSString_Set_0d710(&self->unk38, source->unk168.Get(), 0);
    self->unk48 = source->unk1A8;
    BSPlatform_ContentId_dtor(content);
    return self;
}
