// name: CombatPathT_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (static creator for AutoRegisterFactory CombatPathT vtable; registers with manager; atexit dtor)
// sub_1400b0e20 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f00d0(); the static creator object at 0x143255a38
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d50 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f00d0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a38;
extern const char vtbl_1419693b8[];
extern const char vtbl_1419693f8[];
void dtor_1417a2d50();
int atexit(void (*)());
}

extern "C" void sub_1400b0e20()
{
    {
        unsigned key = CombatPathT_GetObjectType_f00d0();
        G_143255a38 = vtbl_1419693b8;
        void* creator = &G_143255a38;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a38 = vtbl_1419693f8;
    }
    atexit(dtor_1417a2d50);
}
