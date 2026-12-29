// name: bnet::Mods::MediaInfo::MediaInfo  // src: GUESS (confidence: high) (copy constructor of the 0x5A8 record that MediaInfo's constructor sets up; preview and screenshot images of a content)
// Copy constructor of a record with five texts.
#include "bnet_fixed_string.h"

struct Record {
    bnet::FixedString<40> unk000;       // 000
    void* unk048;                       // 048
    void* unk050;                       // 050
    bnet::FixedString<64> unk058;       // 058
    bnet::FixedString<1024> unk0b8;     // 0b8
    bnet::FixedString<100> unk4d8;      // 4d8
    bnet::FixedString<10> unk560;       // 560
    int unk590;                         // 590
    int unk594;                         // 594
    void* unk598;                       // 598
    bool unk5a0;                        // 5a0
    char pad5a1[7];                     // 5a1
};
static_assert(offsetof(Record, unk0b8) == 0xB8 && offsetof(Record, unk4d8) == 0x4D8 && offsetof(Record, unk560) == 0x560, "Record layout");
static_assert(offsetof(Record, unk590) == 0x590 && sizeof(Record) == 0x5A8, "Record layout");
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270a00
extern "C" void FixedString_Append_70e50(bnet::FixedString<1024>* self, const char* text, size_t length);  // 141270e50
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length);  // 141271380
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length);  // 141270130

extern "C" Record* sub_14126d710(Record* self, const Record* other) {
    bnet::ConstructCopy(&self->unk000, &other->unk000, FixedString_39_Append);
    self->unk048 = other->unk048;
    self->unk050 = other->unk050;
    bnet::ConstructCopy(&self->unk058, &other->unk058, FixedString_Append_70a00);
    bnet::ConstructCopy(&self->unk0b8, &other->unk0b8, FixedString_Append_70e50);
    bnet::ConstructCopy(&self->unk4d8, &other->unk4d8, FixedString_Append_71380);
    bnet::ConstructCopy(&self->unk560, &other->unk560, FixedString_Append_70130);
    self->unk590 = other->unk590;
    self->unk594 = other->unk594;
    self->unk598 = other->unk598;
    self->unk5a0 = other->unk5a0;
    return self;
}
