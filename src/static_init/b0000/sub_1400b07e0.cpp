// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (builds a factory creator, inserts it into the manager's scatter table via InsertOrAssign, then regis)
// sub_1400b07e0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408e7bd0(); the static creator object at 0x143255928
// gets its factory vftable, is registered with the manager singleton (sub_14089e370()+8) via sub_1404e33a0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2c10 is atexit()ed.  Template family: thunks differ only in these addresses.
#include "types/CombatPathingRequestAdapter.h"
extern "C" {
char* BSTSingletonImplicit_QInstance_9e370();
void BSTScatterTable_int_InsertOrAssign(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255928;
extern const char vtbl_1419686f8[];
extern const char vtbl_141968738[];
void dtor_1417a2c10();
int atexit(void (*)());
}

extern "C" void sub_1400b07e0()
{
    {
        unsigned key = CombatPathingRequestAdapter::GetType_1408e7bd0();
        G_143255928 = vtbl_1419686f8;
        void* creator = &G_143255928;
        char out;
        try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255928 = vtbl_141968738;
    }
    atexit(dtor_1417a2c10);
}
