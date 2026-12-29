// name: RegisterAutoFactoryCreator  // src: GUESS (confidence: low) (static initializer; sets factory vtable on a creator, registers it with the manager singleton, atexi)
// sub_1400b08c0 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408e7c60(); the static creator object at 0x143255940
// gets its factory vftable, is registered with the manager singleton (sub_1404fa1b0()+8) via sub_1404f34a0(...),
// then the destructor stub at 0x1417a2c30 is atexit()ed.  Template family: thunks differ only in these addresses.
#include "types/CombatPathingRequestMultiGoal.h"
extern "C" {
char* BSTSingletonImplicit_QInstance_fa1b0();
void BSTScatterTable_Insert_f34a0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255940;
extern const char vtbl_1419687f0[];
void dtor_1417a2c30();
int atexit(void (*)());
}

extern "C" void sub_1400b08c0()
{
    {
        unsigned key = CombatPathingRequestMultiGoal::GetType_1408e7c60();
        G_143255940 = vtbl_1419687f0;
        void* creator = &G_143255940;
        char out;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_1417a2c30);
}
