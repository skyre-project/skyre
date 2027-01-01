// name: bnet::ModDetails::~ModDetails  // src: GUESS (confidence: low) (Member teardown sequence on a large object, ending in a tail-jump to bnet::ModDetails::~ModDetails_Base)
// Member teardown sequence on a large object, ending in a tail-jump to sub_14126eab0.
#include <windows.h>

namespace {
// Struct_14126ea10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126ea10_a1 {
    unsigned char _pad_0[0x5750];
    unsigned char accountRecord[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char entries[0x4400];      // 5CF8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x920];       // A0F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lists[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];         // AB38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14126ea10_a1) == 0xAB40, "Struct_14126ea10_a1 layout");
}

extern "C" void std_vector_dtor_73d50(char* self);  // 141273d50
extern "C" void std_vector_dtor_73fb0(char* self);  // 141273fb0
extern "C" void std_vector_dtor_73e60(char* self);  // 141273e60
extern "C" void bnet_FixedVector_clear_74700(char* self);  // 141274700
extern "C" void bnet_FixedVector_clear_74840(char* self);  // 141274840
extern "C" void std_vector_dtor_6e7a0(void* self);  // 14126e7a0
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" long long bnet_Mods_ContentBase_dtor(char* self);  // 14126eab0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*)) throw(...);  // 1415a7e5c

extern "C" long long sub_14126ea10(Struct_14126ea10_a1* self /* src: GUESS (medium) */) noexcept {
    std_vector_dtor_73d50((char*)&self->extraList);
    CRT_EHVectorDestructorIterator(&self->lists, 0x18, 0xC, (void (*)(void*))std_vector_dtor_6e7a0);
    bnet_FixedVector_clear_74840((char*)&self->items);
    std_vector_dtor_73fb0((char*)&self->items);
    bnet_FixedVector_clear_74700((char*)&self->entries);
    std_vector_dtor_73e60((char*)&self->entries);
    bnet_AccountRecord_dtor((char*)&self->accountRecord);
    return bnet_Mods_ContentBase_dtor((char*)self);
}
