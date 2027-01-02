// name: std::_Destroy_range<0xAB58>  // src: GUESS (confidence: high) (destroy the 0xab58-byte records in [first, last), tearing down each sub-object in reverse order)
// sub_1413f4470: destroy the 0xab58-byte records in [first, last), tearing down each sub-object in reverse order

#include "bnet_mod_record.h"
extern "C" void std_vector_dtor_4fe40(void* self) throw(...);      // 14134fe40
extern "C" void std_vector_dtor_6e7a0(void* self);                 // 14126e7a0
extern "C" void bnet_Mods_ContentBase_dtor(void* self) noexcept;   // 14126eab0

namespace {
using namespace bnet_mod_record;
struct ContentBase {  // bnet::Mods::ContentBase
    char unknown000[0x5750];
    ~ContentBase() { bnet_Mods_ContentBase_dtor(this); }
};
struct TextVector {
    char unknown000[0x18];
    ~TextVector() { std_vector_dtor_6e7a0(this); }
};
struct LastVector {
    char unknown000[0x20];
    ~LastVector() { std_vector_dtor_4fe40(this); }
};
struct Record : ContentBase {
    Account account;       // 5750
    FirstVector first;     // 5CF8
    SecondVector second;   // A0F8
    TextVector texts[12];  // AA18
    LastVector last;       // AB38
};
static_assert(sizeof(Record) == 0xAB58, "record layout");
}

extern "C" void sub_1413f4470(Record* first, Record* last /* src: GUESS (high) */) throw(...) {
    for (; first != last; ++first) {
        if (first)
            first->~Record();
    }
}
