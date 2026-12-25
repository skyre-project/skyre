// name: bnet::MakeDocument  // src: GUESS (confidence: low) (allocates a record with a text and an owner)
// Makes a record with this text; everything else in it is empty.
#include "bnet_fixed_string.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct Owner;
struct Record {
    msvc::SharedPointer unk000;         // 000
    msvc::SharedPointer unk010;         // 010
    char unk020[0x10];                  // 020
    Owner* owner;                       // 030
    msvc::SharedPointer unk038;         // 038
    bnet::FixedString<2048> text;       // 048
    bnet::FixedString<80> unk868;       // 868
    void* unk8d8;                       // 8d8
    bnet::FixedString<80> unk8e0;       // 8e0
    void* unk950;                       // 950
    char unk958[8];                     // 958
};
static_assert(offsetof(Record, text) == 0x48 && offsetof(Record, unk868) == 0x868, "Record layout");
static_assert(offsetof(Record, unk8e0) == 0x8E0 && sizeof(Record) == 0x960, "Record layout");
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_2047_Append(bnet::FixedString<2048>* self, const char* text, size_t length);  // 1412716a0: Append

template <size_t kRoom>
static __forceinline void ConstructEmpty(bnet::FixedString<kRoom>* self) {
    bnet::SetEmpty((bnet::Vector<char>*)self);
    bnet::ClearString(self);
}

extern "C" Record* sub_14137f4a0(const char* const* text, Owner* const* owner) {
    Record* self = (Record*)g_bnet_ModDetails_dtor_pItem(sizeof(Record));
    self->unk000 = {};
    self->unk010 = {};
    self->owner = *owner;
    self->unk038 = {};
    bnet::ConstructFromText(&self->text, *text, bnet_StringLength, FixedString_2047_Append);
    ConstructEmpty(&self->unk868);
    self->unk8d8 = nullptr;
    ConstructEmpty(&self->unk8e0);
    self->unk950 = nullptr;
    return self;
}
