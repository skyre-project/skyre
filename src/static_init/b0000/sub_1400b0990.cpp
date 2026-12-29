// name: AutoRegisterPathBuilderFactory_CombatPathingRequestStandard_Init  // src: GUESS (confidence: high) (vtable label names CombatPathingRequestStandard builder factory; registers creator with manager, then atexit)
// sub_1400b0990 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408e7cf0(); the static creator object at 0x143255938
// gets its factory vftable, is registered with the manager singleton (sub_1404fa1b0()+8) via sub_1404f34a0(...),
// then the destructor stub at 0x1417a2c50 is atexit()ed.  Template family: thunks differ only in these addresses.
#include "types/CombatPathingRequestStandard.h"
extern "C" {
char* BSTSingletonImplicit_QInstance_fa1b0();
void BSTScatterTable_Insert_f34a0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255938;
extern const char vtbl_1419687d8[];
void dtor_1417a2c50();
int atexit(void (*)());
}

extern "C" void sub_1400b0990()
{
    {
        unsigned key = CombatPathingRequestStandard::GetType_1408e7cf0();
        G_143255938 = vtbl_1419687d8;
        void* creator = &G_143255938;
        char out;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_1417a2c50);
}
