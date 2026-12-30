// name: _libpadDeleteDevice  // src: FO4_PDB (_libpadDeleteDevice, obj ?, exact hash of the masked bytes, unique on both sides)
// sub_140ea4000: if sub_140ea4a00() is zero, find the table entry whose id matches a1, clear it, then call sub_140ea4a30.
#include "global_names.h"  // global names

namespace {
// Struct_140ea4000_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea4000_p {
    unsigned char _pad_0[0x8];
    int handle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x23AC];
};
static_assert(sizeof(Struct_140ea4000_p) == 0x23B8, "Struct_140ea4000_p layout");
}
extern "C" int libpadGiantLock();  // 140ea4a00
extern "C" void libpadGiantUnlock();  // 140ea4a30
extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

extern "C" int sub_140ea4000(int handle /* src: GUESS (medium) */) {
    int v = libpadGiantLock();
    if (v)
        return v;
    Struct_140ea4000_p* p = (Struct_140ea4000_p*)g_scePad_StoreInputState_data;
    while (!*(char*)p || p->handle != handle) {
        ++p;
        if ((char*)p >= g_scePad_CreateHandle_flag) {
            libpadGiantUnlock();
            return 0;
        }
    }
    p->handle = 0;
    *(char*)p = 0;
    libpadGiantUnlock();
    return 0;
}
