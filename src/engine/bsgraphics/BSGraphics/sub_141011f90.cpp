// name: BSGraphics_SubmitAndAdvanceRingSlot  // src: GUESS (confidence: low) (Cycles a six-slot ring index, dispatches current slot via vtable call, then arms the next slot)
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141011f90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141011f90_slot {
    char isPending;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    void* query;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141011f90_slot) == 0x10, "Struct_141011f90_slot layout");
}
extern "C" void BSGraphics_CollectGPUTimerResults(void* p);  // 141015100
extern "C" int DAT_143331a84;
extern "C" void* DAT_143331f30;
extern "C" char DAT_143334780[];
// Ring of six 0x50-byte slots; the index global selects the current one.
extern "C" void sub_141011f90(void) {
    unsigned slotIndex = g_BSGraphics_SubmitAndAdvanceRingSlot_index;  // src: GUESS (medium)
    Struct_141011f90_slot* slot = (Struct_141011f90_slot*)(g_RegisterStaticObjectArrayInit_data + 0x50 * slotIndex);  // src: GUESS (medium)
    void* dispatcher = BSGraphics_pContext;  // src: GUESS (low)
    // Vtable slot 0xe0 (index 28) on the dispatcher receives the slot's payload at +8.
    ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dispatcher)->End)(dispatcher, slot->query);
    unsigned nextIndex = (unsigned)g_BSGraphics_SubmitAndAdvanceRingSlot_index + 1;  // src: GUESS (medium)
    slot->isPending = 1;
    g_BSGraphics_SubmitAndAdvanceRingSlot_index = nextIndex;
    // Wrap the ring back to slot 0 after the sixth entry.
    if (nextIndex == 6) {
        nextIndex = 0;
        g_BSGraphics_SubmitAndAdvanceRingSlot_index = 0;
    }
    BSGraphics_CollectGPUTimerResults(g_RegisterStaticObjectArrayInit_data + 0x50 * ((nextIndex + 1) % 6u));
}
