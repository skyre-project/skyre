// name: SkyrimScript::DelayFunctorFactory::UnregisterFactory  // src: FO4_PDB (order: GameScript::DelayFunctorFactory::UnregisterFactory; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 76, here 76)
// sub_1409b29d0 -- lazily zero a 25-slot static pointer table, then clear slot [i] (i < 25; signed compare)
#include <string.h>
#include "global_names.h"  // global names
extern "C" char DAT_143258ef0;
extern "C" void* DAT_143258f00[25];
extern "C" void sub_1409b29d0(int slot /* src: GUESS (medium) */) {
    // first call zeroes the whole table and sets the init flag
    if (g_SkyrimScript_DelayFunctorFactory_flag == 0) {
        memset(g_SkyrimScript_DelayFunctorFactory_data, 0, 200);
        g_SkyrimScript_DelayFunctorFactory_flag = 1;
    }
    if (slot < 0x19) g_SkyrimScript_DelayFunctorFactory_data[slot] = 0;
}
