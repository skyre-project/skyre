// name: std::_Destroy_range_1413f4370  // src: GUESS (confidence: high) (runs four member destructors over a range of 0x2B40-byte elements)
// Destroys a range of search entries: each has a record at the front and two more parts behind it.
#include "bnet_support.h"

struct Entry {
    char record[0xED0];                 // 0000
    char unkED0[0x5A8];                 // 0ED0
    char unk1478[0x16C8];               // 1478
};
static_assert(sizeof(Entry) == 0x2B40, "Entry layout");

extern "C" void bnet_FixedVector_0x5A8_dtor(char* part) throw(...);  // 141404510: the destructor's own work on the last part
extern "C" void std_vector_dtor_73e60(char* part) throw(...);  // 141273e60: destroys the last part
extern "C" void bnet_AccountRecord_dtor(char* part) throw(...);  // 14126ee30: destroys the middle part
extern "C" void bnet_Mods_CollectionInfo_dtor(char* record) throw(...);  // 14134e120

static __forceinline void Destroy(Entry* entry) {
    bnet_FixedVector_0x5A8_dtor(entry->unk1478);
    std_vector_dtor_73e60(entry->unk1478);
    bnet_AccountRecord_dtor(entry->unkED0);
    bnet_Mods_CollectionInfo_dtor(entry->record);
}

extern "C" void sub_1413f4370(Entry* first, Entry* last) noexcept {
    bnet::DestroyItems(first, last, [](Entry* entry) { Destroy(entry); });
}
