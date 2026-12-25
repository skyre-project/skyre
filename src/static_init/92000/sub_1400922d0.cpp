// name: `anonymous namespace'::`dynamic initializer for 'reticuleController''  // src: FO4_PDB (`anonymous namespace'::`dynamic initializer for 'reticuleController'', exact hash of the masked bytes, unique on both sides)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Constructs a global with sub_140ce0970, zeroes the adjacent qword, then atexit().
#include "global_names.h"  // global names
extern "C" {
void BSTArrayBase_ctor(void* obj);
extern char DAT_1420b4890[];
extern long long DAT_1420b4898;
void dtor_141791d30();
int atexit(void (*)());
}

extern "C" void sub_1400922d0()
{
    BSTArrayBase_ctor(g_ActorMagicCaster_LoadHandleList_BSTArrayBase);
    g_dynamic_initializer_for_reticuleController_qword = 0;
    atexit(dtor_141791d30);
}
