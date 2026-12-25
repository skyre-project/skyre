// name: FindRecord  // src: GUESS (confidence: medium) (looks for the number at +8 in the vector at +f8 and copies the record)
// Finds the record with this number and copies it to `result`. Returns false if there is none.
#include "bs_game_types.h"
#include "msvc_std.h"

struct Entry {
    char bytes[0x38];
};
struct Record {
    void* unk00;                        // 00
    int id;                             // 08
    int pad0c;                          // 0c
    void* unk10;                        // 10
    void* unk18;                        // 18
    bool unk20;                         // 20
    char pad21[7];                      // 21
    BSString name;                      // 28
    void* unk38[3];                     // 38
    msvc::Vector<Entry> entries;        // 50
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Record) == 0x78, "Record layout");
struct Owner {
    char unk00[0xF8];                   // 00
    msvc::Vector<Record> records;       // f8
};
static_assert(offsetof(Owner, records) == 0xF8, "Owner layout");
extern "C" void std_vector_0x38_assign(msvc::Vector<Entry>* self, const Entry* first, const Entry* last);  // 1412f27f0: std::vector::assign

static __forceinline void Assign(Record* self, const Record* other) {
    self->unk00 = other->unk00;
    self->id = other->id;
    self->unk10 = other->unk10;
    self->unk18 = other->unk18;
    self->unk20 = other->unk20;
    BSString_Set_0d710(&self->name, TextOf(other->name.text), 0);
    self->unk38[0] = other->unk38[0];
    self->unk38[1] = other->unk38[1];
    self->unk38[2] = other->unk38[2];
    if (&self->entries != &other->entries)
        std_vector_0x38_assign(&self->entries, other->entries.first, other->entries.last);
    self->unk68 = other->unk68;
    self->unk70 = other->unk70;
}

extern "C" bool sub_1412f2430(const Owner* self, int id, Record* result) {
    for (const Record* record = self->records.first; record != self->records.last; ++record) {
        if (record->id == id) {
            Assign(result, record);
            return true;
        }
    }
    return false;
}
