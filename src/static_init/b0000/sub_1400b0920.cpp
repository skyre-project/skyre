// name: CombatPathingRequestStandard_AutoRegisterFactory_Init  // src: GUESS (confidence: high) (AutoRegisterFactory vtable names CombatPathingRequestStandard; registers creator with manager, then atexit)
// sub_1400b0920 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408e7cf0(); the static creator object at 0x143255920
// gets its factory vftable, is registered with the manager singleton (sub_14089e370()+8) via sub_1404e33a0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2c40 is atexit()ed.  Template family: thunks differ only in these addresses.
#include "types/CombatPathingRequestStandard.h"
extern "C" {
char* BSTSingletonImplicit_QInstance_9e370();
void BSTScatterTable_int_InsertOrAssign(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255920;
extern const char vtbl_141968678[];
extern const char vtbl_1419686b8[];
void dtor_1417a2c40();
int atexit(void (*)());
}

extern "C" void sub_1400b0920()
{
    {
        unsigned key = CombatPathingRequestStandard::GetType_1408e7cf0();
        G_143255920 = vtbl_141968678;
        void* creator = &G_143255920;
        char out;
        try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255920 = vtbl_1419686b8;
    }
    atexit(dtor_1417a2c40);
}
