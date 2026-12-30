// name: FindEntryById  // src: GUESS (confidence: medium) (linear scan of fixed 0x23B8-byte records matching id at +4, optional active flag at +0)
// sub_140ea47c0: find 0x23B8-byte record in DAT_143276910..DAT_14327f7f0 by id (+4) and optional active flag (+0).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea47c0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea47c0_p {
    unsigned char _pad_0[0x4];
    int handle;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x23B0];
};
static_assert(sizeof(Struct_140ea47c0_p) == 0x23B8, "Struct_140ea47c0_p layout");
}

extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

extern "C" char* sub_140ea47c0(int id, bool requireActive) {
    Struct_140ea47c0_p* p = (Struct_140ea47c0_p*)g_scePad_StoreInputState_data;
    do {
        if ((!requireActive || *(char*)p != 0) && p->handle == id)
            return (char*)p;
        ++p;
    } while ((char*)p < g_scePad_CreateHandle_flag);
    return nullptr;
}
