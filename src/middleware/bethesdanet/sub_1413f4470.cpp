// name: std::_Destroy_range<0xAB58>  // src: GUESS (confidence: high) (destroy the 0xab58-byte records in [first, last), tearing down each sub-object in reverse order)
// sub_1413f4470: destroy the 0xab58-byte records in [first, last), tearing down each sub-object in reverse order

namespace {
// Struct_1413f4470_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f4470_first {
    unsigned char _pad_0[0xA0F8];
    unsigned char unkA0F8[0x8];         // A0F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f4470_first) == 0xA100, "Struct_1413f4470_first layout");
}
extern "C" void std_vector_dtor_4fe40(void* self);  // 14134fe40
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_6e7a0(void* p);  // 14126e7a0
extern "C" void bnet_FixedVector_clear_74840(void* self);  // 141274840
extern "C" void std_vector_dtor_73fb0(void* self);  // 141273fb0
extern "C" void bnet_FixedVector_clear_74700(void* self);  // 141274700
extern "C" void std_vector_dtor_73e60(void* self);  // 141273e60
extern "C" void bnet_AccountRecord_dtor(void* self);  // 14126ee30
extern "C" void bnet_Mods_ContentBase_dtor(void* self);  // 14126eab0

#define C(x) try { x; } catch (...) { throw; }
extern "C" void sub_1413f4470(Struct_1413f4470_first* first, char* last) {
    if ((char*)first == last) return;
    {
        char* v = (char*)&first->unkA0F8;
        do {
            if (v - 0xa0f8) {
                C(std_vector_dtor_4fe40(v + 0xa40))
                C(CRT_EHVectorDestructorIterator(v + 0x920, 0x18, 0xc, std_vector_dtor_6e7a0))
                C(bnet_FixedVector_clear_74840(v))
                C(std_vector_dtor_73fb0(v))
                C(bnet_FixedVector_clear_74700(v - 0x4400))
                C(std_vector_dtor_73e60(v - 0x4400))
                bnet_AccountRecord_dtor(v - 0x49a8);
                bnet_Mods_ContentBase_dtor(v - 0xa0f8);
            }
            v += 0xab58;
        } while (v - 0xa0f8 != last);
    }
}
