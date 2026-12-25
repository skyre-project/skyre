// std__ostringstream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/std__ostringstream.h
#include "types/std__ostringstream.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void std_basic_stringbuf_char_dtor(char* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" char DAT_1419b3e90[];
extern "C" char DAT_1417c8780[];
extern "C" char DAT_1417c8620[];

// sub_140a749f0  name: std::ostringstream::~ostringstream  // src: GUESS (confidence: medium) (deleting dtor; resets vtable and vbase, destroys ios members, frees 0xE8-byte block)
// sub_140a749f0: deleting dtor for std::ostringstream-like object (vbase), frees 0xE8 block if flag bit0 set.
char* std__ostringstream::Destruct_140a749f0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a749f0);
    char* self /* src: GUESS (high) */ = (char*)this;
    char* base = self - 0x88;  // src: GUESS (medium) (vbase owner, object minus 0x88)
    *(void**)(base + *(int*)(*(char**)base + 4)) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
    int vbaseOffset = *(int*)(*(char**)base + 4);  // src: GUESS (medium) (vbase displacement read from vtable)
    *(int*)(base + vbaseOffset - 4) = vbaseOffset - 0x88;
    std_basic_stringbuf_char_dtor(self - 0x80);
    (*(void (**)(char*))import_1_basic_ostream_DU_char_traits_D_std_std_UEAA_XZ)(self - 0x78);
    (*(void (**)(char*))import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ)(self);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(base, 0xe8);
    return base;  // src: GUESS (low)
}
