// std__ifstream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/std__ifstream.h
#include "types/std__ifstream.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419b3f48[];
extern "C" char DAT_1417c8790[];
extern "C" void std_basic_filebuf_char_dtor(char* p);

// sub_140a745d0  name: std::ifstream::~ifstream  // src: GUESS (confidence: medium) (vbase-offset vptr fixup, filebuf member dtor at self-0xA0, tail call to istream dtor)
// sub_140a745d0: ifstream virtual-base dtor thunk (vtable/vbase-offset fixup, filebuf dtor, tail jump to istream dtor)
void* std__ifstream::Destruct_140a745d0() {
    SKD_FN(140a745d0);
    char* thisPtr /* src: GUESS (high) */ = (char*)this;
    char* self = thisPtr;  // src: GUESS (high) (alias of thisPtr, object the dtor works on)
    // vbase offset is read from the vtable at +4 and used to locate the vptr slot
    int vbaseOff = *(int*)(*(char**)(self - 0xB0) + 4);  // src: GUESS (medium)
    *(void**)(self - 0xB0 + vbaseOff) = std_basic_ifstream_char_std_char_traits_char_vftable_at_b0;
    int vbaseOff2 = *(int*)(*(char**)(self - 0xB0) + 4);  // src: GUESS (medium)
    *(int*)(self + vbaseOff2 - 0xB4) = vbaseOff2 - 0xB0;
    std_basic_filebuf_char_dtor(self - 0xA0);
    return ((void* (*)(void*)) * (void**)import_1_basic_istream_DU_char_traits_D_std_std_UEAA_XZ)(self - 0x98);
}
