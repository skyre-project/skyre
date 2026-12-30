// name: std::basic_ifstream<char>::~basic_ifstream  // src: GUESS (confidence: medium) (resets vtable via vbase offset, then tears down istream, ios, and filebuf members)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a74880: std::basic_ifstream<char>::`vbase destructor'
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a74880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a74880_a1 {
    unsigned char _pad_0[0xB0];
    unsigned char iosBase[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a74880_a1) == 0xB8, "Struct_140a74880_a1 layout");
}

extern "C" void std_basic_filebuf_char_dtor(void* self);  // 140a74560
extern "C" char vtbl_1419b3f48[];
extern "C" void (*DAT_1417c8790)(void*);
extern "C" void (*DAT_1417c8620)(void*);

extern "C" void sub_140a74880(Struct_140a74880_a1* self) {
    char* iosBase = (char*)&self->iosBase;
    *(void**)(*(int*)(*(char**)self + 4) + iosBase - 0xB0) = vtbl_1419b3f48;
    int off = *(int*)(*(char**)(iosBase - 0xB0) + 4);
    *(int*)(off + iosBase - 0xB4) = off - 0xB0;
    std_basic_filebuf_char_dtor(iosBase - 0xA0);
    import_1_basic_istream_DU_char_traits_D_std_std_UEAA_XZ(iosBase - 0x98);
    import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ(iosBase);
}
