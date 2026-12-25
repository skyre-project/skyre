// name: BSGraphics_GetNextRingSlot  // src: GUESS (confidence: low) (advances a 64-entry ring index with wrap, bumps a running counter, returns the qword slot pointer)
// sub_141010670 -- next slot of a 64-entry ring of qword slots (DAT_14332ff80): ++count; idx = (idx+1) & 0x3f.
#include "global_names.h"  // global names

namespace {
// Struct_141010670_DAT_14332ff80_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141010670_DAT_14332ff80_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" unsigned DAT_143330180;  // ring index (needs-data)
extern "C" unsigned DAT_143330184;  // running count
extern "C" char DAT_14332ff80[];

extern "C" char* sub_141010670() {
    unsigned ringIndex = g_BSGraphics_GetNextRingSlot_index;  // src: GUESS (medium) current ring position
    g_BSGraphics_GetNextRingSlot_count = g_BSGraphics_GetNextRingSlot_count + 1;
    char* slot = (char*)&((Struct_141010670_DAT_14332ff80_el*)g_BSGraphics_Renderer_Init_07b70_data)[(unsigned long long)ringIndex];  // src: GUESS (medium) qword slot at current index
    g_BSGraphics_GetNextRingSlot_index = (ringIndex + 1) & 0x3f;  // wrap at 64 entries
    return slot;  // src: GUESS (low)
}
