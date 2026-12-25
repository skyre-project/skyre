// name: RevertWorld_Execute  // src: EXE (script command table entry 14208f840 "RevertWorld": its execute function)
// sub_140372600: calls sub_140615690(g_143223E18, 0, 0) and returns true.
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
struct BGSSaveLoadGame;
extern "C" BGSSaveLoadGame* DAT_143223e18;

extern "C" char sub_140372600() {
    pSaveLoadGame->RevertCurrentChanges(0, 0);
    return 1;
}
