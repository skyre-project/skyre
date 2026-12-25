// name: fk09::FindEntryByKey  // src: GUESS (confidence: medium) (linear scan over fixed-stride table comparing key at +0xC, returns match or null)
// Linear search over the 4-entry 0x23B8-byte table at DAT_143276910 by key at +0xC.
#include "global_names.h"  // global names

namespace {
// Struct_140ea47f0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea47f0_p {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
    unsigned char _pad_10[0x23A8];
};
static_assert(sizeof(Struct_140ea47f0_p) == 0x23B8, "Struct_140ea47f0_p layout");
}
extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

extern "C" char* sub_140ea47f0(int key) {
    Struct_140ea47f0_p* p = (Struct_140ea47f0_p*)g_scePad_StoreInputState_data;
    while (p->unk0C != key) {
        ++p;
        if ((char*)p >= g_scePad_CreateHandle_flag)
            return nullptr;
    }
    return (char*)p;
}
