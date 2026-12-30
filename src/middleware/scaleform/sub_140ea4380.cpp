// name: scePad_FindHandle  // src: GUESS (confidence: medium) (looks a handle up in the table of 0x23B8-byte records, on request only an open one)
// sub_140ea4380: look up a 0x23b8-byte entry in DAT_143276910..DAT_14327f7f0 by ID at +4 (and active byte at +0 if checkActive)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea4380_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea4380_p {
    unsigned char _pad_0[0x4];
    int padId;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x23B0];
};
static_assert(sizeof(Struct_140ea4380_p) == 0x23B8, "Struct_140ea4380_p layout");
}

extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

extern "C" int sub_140ea4380(int id, char** outEntry, bool checkActive) {
    Struct_140ea4380_p* p = (Struct_140ea4380_p*)g_scePad_StoreInputState_data;
    char* end = g_scePad_CreateHandle_flag;
    for (;;) {
        if (!checkActive || *(char*)p != 0) {
            if (p->padId == id)
                break;
        }
        ++p;
        if ((char*)p >= end) {
            p = nullptr;
            break;
        }
    }
    *outEntry = (char*)p;
    return p != nullptr ? 0 : (int)0x8001002d;
}
