// name: FindActiveEntryByID  // src: GUESS (confidence: low) (scans a fixed-stride global array, returns the entry whose active byte is set and whose int at offse)
// sub_140ea4790: find active entry with matching ID in DAT_143276910..DAT_14327f7f0
#include "global_names.h"  // global names

namespace {
// Struct_140ea4790_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea4790_p {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x23AC];
};
static_assert(sizeof(Struct_140ea4790_p) == 0x23B8, "Struct_140ea4790_p layout");
}
extern "C" char DAT_143276910[];
extern "C" char DAT_14327f7f0[];

extern "C" char* sub_140ea4790(int id) {
    Struct_140ea4790_p* p = (Struct_140ea4790_p*)g_scePad_StoreInputState_data;
    char* end = g_scePad_CreateHandle_flag;
    do {
        if (*(char*)p != 0 && p->unk08 == id)
            return (char*)p;
        ++p;
    } while ((char*)p < end);
    return nullptr;
}
