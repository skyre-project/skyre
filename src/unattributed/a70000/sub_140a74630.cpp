// name: std::basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >::~basic_ostringstream<char,std::char_traits<char>,std::allocator<char> >  // src: FO4_PDB (??1?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.4, 6.5 above the next one)
// Virtual-base ostringstream subobject init + tail dtor (sub_140a74630).
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" char DAT_1419b3e90[];
extern "C" __declspec(dllimport) void dtor_1417c8780(char* p);

extern "C" void sub_140a74630(char* self /* src: GUESS (medium) */) {
    long long vbaseOffset;  // src: GUESS (medium) (vbase offset read from vtable-like slot)
    // Store the vtable-like pointer for the ostringstream subobject.
    *(char**)(self + *(int*)(*(char**)(self - 0x88) + 4) - 0x88) = std_basic_ostringstream_char_std_char_traits_char_std_allocator_char_vftable_at_88;
    vbaseOffset = *(int*)(*(char**)(self - 0x88) + 4);
    *(int*)(self + vbaseOffset - 0x8c) = vbaseOffset - 0x88;
    std_basic_stringbuf_char_dtor(self - 0x80);
    dtor_1417c8780(self - 0x78);
}
