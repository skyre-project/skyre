// name: CombatPathRequestFlight_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (vtable names AutoRegisterFactory_BSTDerivedCreator_CombatPathRequestFlight; registers creator with manager the)
// sub_1400b0c60 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408efd70(); the static creator object at 0x143255a70
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d10 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_efd70();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a70;
extern const char vtbl_141969758[];
extern const char vtbl_141969798[];
void dtor_1417a2d10();
int atexit(void (*)());
}

extern "C" void sub_1400b0c60()
{
    {
        unsigned key = CombatPathT_GetObjectType_efd70();
        G_143255a70 = vtbl_141969758;
        void* creator = &G_143255a70;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a70 = vtbl_141969798;
    }
    atexit(dtor_1417a2d10);
}
