// name: _hkErrorMessage  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared _hkErrorMessage)
// sub_140aa7040 -- Havok error: format message into a 512-byte stream, dispatch via error handler vfunc 0x18, break if it asks.
#include "types/hkError.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void hkErrStream_ctor(void*, void*, int);  // 140aa6e90
extern "C" void hkOstream_write_char_const(void*, void*);  // 140aaf000
extern "C" void hkOstream_dtor_aeed0(void*);  // 140aaeed0
extern "C" char DAT_1419bb2b8[];
extern "C" void** DAT_14325a898;
struct Opaque_140aa7040_p1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140aa7040(Opaque_140aa7040_p1* c /* name src: FO4_PDB */) {
    char stream[0x20];
    char buf[0x200];
    hkErrStream_ctor(stream, buf, 0x200);
    hkOstream_write_char_const(stream, c);
    void** h = hkSingleton_hkError_s_instance;
    int r = ((hkError*)h)->message(3, 0x2636fe25, buf, str_SystemErrorHkErrorCpp, 0x28);
    if (r != 0) __debugbreak();
    hkOstream_dtor_aeed0(stream);
}
