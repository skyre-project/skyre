// name: SkyrimScript::DelayFunctorFactory::GetFactory  // src: FO4_PDB (order: GameScript::DelayFunctorFactory::GetFactory; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 85)
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143258ef0;
extern "C" char DAT_143258f00[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long sub_1409b2910(int tableIndex /* src: GUESS (medium) */) {
    s64 index = tableIndex;  // src: GUESS (medium)
    // table of 25 x 8-byte entries, zeroed on first use
    if (!g_SkyrimScript_DelayFunctorFactory_flag) {
        crt_memset(g_SkyrimScript_DelayFunctorFactory_data, 0, 0xc8);
        g_SkyrimScript_DelayFunctorFactory_flag = 1;
    }
    if ((int)index >= 0x19)
        return 0;
    return ((long long*)g_SkyrimScript_DelayFunctorFactory_data)[index];
}
