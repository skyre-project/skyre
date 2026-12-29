// name: RegisterAutoFactoryCreator  // src: GUESS (confidence: medium) (static init sets creator vftable, inserts into manager singleton's scatter table, atexit-registers d)
// sub_1400b0850 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408e7c60(); the static creator object at 0x143255930
// gets its factory vftable, is registered with the manager singleton (sub_14089e370()+8) via sub_1404e33a0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2c20 is atexit()ed.  Template family: thunks differ only in these addresses.
#include "types/CombatPathingRequestMultiGoal.h"
extern "C" {
char* BSTSingletonImplicit_QInstance_9e370();
void BSTScatterTable_int_InsertOrAssign(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255930;
extern const char vtbl_141968778[];
extern const char vtbl_1419687b8[];
void dtor_1417a2c20();
int atexit(void (*)());
}

extern "C" void sub_1400b0850()
{
    {
        unsigned key = CombatPathingRequestMultiGoal::GetType_1408e7c60();
        G_143255930 = vtbl_141968778;
        void* creator = &G_143255930;
        char out;
        try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255930 = vtbl_1419687b8;
    }
    atexit(dtor_1417a2c20);
}
