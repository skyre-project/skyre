// name: `anonymous namespace'::Context::writeArray  // src: LE_MAP (?writeArray@Context@?A0xd805d679@@QAEXABVhkDataArray@@AAVhkOstream@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 1)
// Reconstruct sub_140c71ce0
#include "types/hkOstream.h"
#include <stdint.h>
#include "global_names.h"

extern "C" void hkOstream_printf(void* self, const char* fmt, ...);  // 140aaf360
extern "C" void* hkDataArray_Value_asString(void* a);  // 140c5b090
extern "C" int hkDataArray_getSize(void* a);  // 140c5b160
extern "C" void* hkDataArray_at_const(void* a, void* b, int c);  // 140c5b1c0
extern "C" int hkDataArray_getType(void* a);  // 140c5b1e0
extern "C" void Context_writeArrayValue(void* self, void* value, void* stream);  // 140c6ffb0

extern "C" char DAT_1419c04a8[];
extern "C" int DAT_141a19098[];
extern "C" char DAT_141a190c4[];
extern "C" char DAT_141a190c8[];
extern "C" char DAT_141a190d0[];
extern "C" char DAT_141a190d8[];
extern "C" const char* DAT_1420c8b60[];

namespace {
struct Temp16 {
    uint64_t a;
    uint64_t b;
};
}

struct Opaque_140c71ce0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
namespace {
struct Obj_sub_140c71ce0 {
    void* __vftable;
};
}
extern "C" void sub_140c71ce0(Obj_sub_140c71ce0* self /* src: GUESS (medium) */, Opaque_140c71ce0_a2* a /* name src: FO4_PDB */, hkOstream* os /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    int col_rem = 1;
    int col_max;
    if (hkDataArray_getType(a) < 11) {
        col_max = DAT_141a19098[hkDataArray_getType(a)];
    } else {
        col_max = 1;
    }

    int count = hkDataArray_getSize(a);
    const char* tag = g_hkDataObjectTypeNames[hkDataArray_getType(a)];
    int i = 0;
    if ((unsigned int)(hkDataArray_getType(a) - 1) <= 2) {
        tag = nullptr;
    }

    if (count > 0) {
        Temp16 tmp1;
        Temp16 tmp2;
        Temp16 tmp3;
        do {
            if (--col_rem == 0) {
                hkOstream_printf(os, DAT_141a190c4, self->__vftable);
                col_rem = col_max;
            }
            if (tag) {
                if (hkDataArray_getType(a) == 10 && !hkDataArray_Value_asString(hkDataArray_at_const(a, &tmp1, i))) {
                    hkOstream_printf(os, str_null_3);
                } else {
                    hkOstream_printf(os, DAT_141a190d0, tag);
                    Context_writeArrayValue(self, hkDataArray_at_const(a, &tmp2, i), os);
                    hkOstream_printf(os, DAT_141a190d8, tag);
                }
            } else {
                Context_writeArrayValue(self, hkDataArray_at_const(a, &tmp3, i), os);
                hkOstream_printf(os, DAT_1419c04a8);
            }
            ++i;
        } while (i < count);
    }
}
