// name: Json::StyledStreamWriter::pushValue  // src: GUESS (confidence: high) (Container append/insert dispatcher: flag-dependent push-back or range-insert on the owning object)
// Container append/insert dispatcher: flag-dependent push-back or range-insert on the owning object.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140a89760_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89760_a1 {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    void* outputStream;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x48];
    unsigned char isAddingChildren;  // 68  src: GUESS (low)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a89760_a1) == 0x70, "Struct_140a89760_a1 layout");
}

namespace {
// Struct_140a89760_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a89760_a2 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a89760_a2) == 0x20, "Struct_140a89760_a2 layout");
}

extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(void* v, char* where, const void* val);  // 14010e7e0
extern "C" void* std_Insert_string(void* self, const void* s, unsigned long long n);  // 140a7a870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140a89760(Struct_140a89760_a1* self, Struct_140a89760_a2* key /* src: GUESS (medium) */) {
    Struct_140a89760_a1* table = self;
    if (table->isAddingChildren & 1) {
        if (table->capacityEnd == (unsigned long long)table->end)
            return (unsigned long long*)std_vector_std_string_Emplace_reallocate_0e7e0(table, (char*)table->end, key);
        unsigned long long* r = std_string_ctor_0cbc0((unsigned long long*)table->end, (unsigned long long*)key);
        *(unsigned long long*)&table->end += 0x20;
        return r;
    }
    unsigned long long n = key->length;
    if (key->capacity >= 0x10)
        key = (Struct_140a89760_a2*)key->next;
    return (unsigned long long*)std_Insert_string(table->outputStream, key, n);
}
