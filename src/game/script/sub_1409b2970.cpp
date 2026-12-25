// name: SkyrimScript::DelayFunctorFactory::RegisterFactory  // src: FO4_PDB (order: GameScript::DelayFunctorFactory::RegisterFactory; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 85)
// sub_1409b2970 -- register `val` in the 25-entry global handler table at `idx` (table is
// zero-initialised on first use).
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names

// Opaque_1409b2970_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b2970_val;
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8: memset
extern "C" char DAT_143258ef0;
extern "C" void* DAT_143258f00[];

extern "C" void sub_1409b2970(int idx /* src: GUESS (medium) */, Opaque_1409b2970_val* val /* src: GUESS (medium) */) {
    if (g_SkyrimScript_DelayFunctorFactory_flag == 0) {
        crt_memset(g_SkyrimScript_DelayFunctorFactory_data, 0, 200);
        g_SkyrimScript_DelayFunctorFactory_flag = 1;
    }
    if (idx < 0x19) g_SkyrimScript_DelayFunctorFactory_data[idx] = val;
}
