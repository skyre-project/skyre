// name: Papyrus_Game_IsJournalControlsEnabled  // src: EXE (Papyrus native registration "Game"."IsJournalControlsEnabled")
// sub_140a2ad70: static Papyrus native: return the bss byte DAT_143258ec4 == 0.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp byte [143258ec4],0; sete al; ret
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
struct Opaque_140a2ad70_cls;
extern "C" unsigned char DAT_143258ec4;

extern "C" bool sub_140a2ad70(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, Opaque_140a2ad70_cls* cls /* src: GUESS (low) */) {
    (void)((void*)self);
    (void)stackId;
    (void)cls;
    return JournalMenu_bTabsDisabled == 0;
}
