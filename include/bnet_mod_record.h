// Members of the records that describe a mod of the bethesda.net library: an account and two vectors.
// (our file, GPL-3.0-or-later)
#pragma once

extern "C" void bnet_FixedVector_clear_74840(void* self) throw(...);  // 141274840
extern "C" void std_vector_dtor_73fb0(void* self) throw(...);  // 141273fb0
extern "C" void bnet_FixedVector_clear_74700(void* self) throw(...);  // 141274700
extern "C" void std_vector_dtor_73e60(void* self) throw(...);  // 141273e60
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30

namespace bnet_mod_record {
struct FirstVector {  // bnet::FixedVector
    char unknown000[0x4400];
    __forceinline void Clear() noexcept { bnet_FixedVector_clear_74700(this); }
    ~FirstVector() {
        Clear();
        std_vector_dtor_73e60(this);
    }
};
struct SecondVector {
    char unknown000[0x920];
    __forceinline void Clear() noexcept { bnet_FixedVector_clear_74840(this); }
    ~SecondVector() {
        Clear();
        std_vector_dtor_73fb0(this);
    }
};
struct Account {  // bnet::AccountRecord
    char unknown000[0x5A8];
    __forceinline ~Account() { bnet_AccountRecord_dtor((char*)this); }
};
}  // namespace bnet_mod_record
