// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (registers static creator with manager singleton, installs vtable, atexit-schedules destructor)
// sub_1400b0cd0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408efe00(); the static creator object at 0x143255a90
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d20 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_efe00();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a90;
extern const char vtbl_141969978[];
extern const char vtbl_1419699b8[];
void dtor_1417a2d20();
int atexit(void (*)());
}

extern "C" void sub_1400b0cd0()
{
    {
        unsigned key = CombatPathT_GetObjectType_efe00();
        G_143255a90 = vtbl_141969978;
        void* creator = &G_143255a90;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a90 = vtbl_1419699b8;
    }
    atexit(dtor_1417a2d20);
}
