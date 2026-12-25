// name: FindByOwner  // src: GUESS (confidence: low) (adds each 0x380-byte record that has an owner with the given number to an empty vector)
// Collects the records that belong to `owner`.
#include <stddef.h>

struct Owner {
    char unk00[0x60];                   // 00
    void* number;                       // 60
    char unk68[0x70];                   // 68
};
struct Record {
    char unk000[0x160];                 // 000
    Owner owner;                        // 160  only if hasOwner
    bool hasOwner;                      // 238
    char unk239[0x147];                 // 239
};
static_assert(sizeof(Record) == 0x380, "Record size");
struct Records {
    const Record* first;                // 00
    size_t count;                       // 08
};
struct Results {
    void* unk00[4];  // 00
};

extern "C" void FixedVector_push_back_77770(Results* self, const Record* record);  // 141477770: push_back

extern "C" Results* sub_141477620(Results* result, const Records* records, void* owner) {
    *result = {};
    const Record* last = records->first + records->count;
    for (const Record* record = records->first; record != last; ++record) {
        if (record->hasOwner && record->owner.number == owner)
            FixedVector_push_back_77770(result, record);
    }
    return result;
}
