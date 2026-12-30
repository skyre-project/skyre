// name: std::ostream::flush  // src: GUESS (confidence: medium) (calls _Osfx, then rdbuf, then streambuf vslot 2 sync, the MSVC flush pattern)
// sub_140383f00: ostream _Osfx, then rdbuf via vbase; if non-null call rdbuf again and invoke vslot 2 on it.
#include "global_names.h"  // global names

namespace {
// Struct_140383f00_ostreamRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383f00_ostreamRef {
    void* stream;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383f00_ostreamRef) == 0x8, "Struct_140383f00_ostreamRef layout");
}

// Opaque_140383f00_rdbuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140383f00_rdbuf;

extern "C" char DAT_1417c8648[];  // MSVCP140.dll ?_Osfx@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAAXXZ
typedef void (*sub_10000000000000134_fn)(void*);
#define sub_10000000000000134 ((sub_10000000000000134_fn) * (void**)import_Osfx_basic_ostream_DU_char_traits_D_std_std_QEAAXXZ)
extern "C" char DAT_1417c8638[];  // MSVCP140.dll ?rdbuf@?$basic_ios@DU?$char_traits@D@std@@@std@@QEBAPEAV?$basic_streambuf@DU?$char_traits@D@std@@@2@XZ
typedef void* (*sub_10000000000000132_fn)(void*);
#define sub_10000000000000132 ((sub_10000000000000132_fn) * (void**)import_rdbuf_basic_ios_DU_char_traits_D_std_std_QEBAPEAV_basic_streambuf_DU_char_traits_D_std_2_XZ)

extern "C" void* sub_140383f00(Struct_140383f00_ostreamRef* ostreamRef /* src: GUESS (medium) */) {
    try {
        // _Osfx: sentry-style prefix on the stream
        sub_10000000000000134(ostreamRef->stream);
        // rdbuf reached through the vbase offset stored in the vtable
        Opaque_140383f00_rdbuf* rdbuf = (Opaque_140383f00_rdbuf*)(sub_10000000000000132((char*)ostreamRef->stream + *(int*)(*(char**)ostreamRef->stream + 4)));  // src: GUESS (medium)
        if (rdbuf) {
            void* rdbuf2 = sub_10000000000000132((char*)ostreamRef->stream + *(int*)(*(char**)ostreamRef->stream + 4));  // src: GUESS (medium)
            return (*(void* (**)(void*))(*(char**)rdbuf2 + 0x10))(rdbuf2);
        }
        return rdbuf;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
