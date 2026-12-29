// name: CombatPathRequestStandard_AutoRegisterCreator_Init  // src: GUESS (confidence: medium) (vtables name AutoRegisterCombatObject CombatPathT CombatPathRequestStandard; registers creator with manager, t)
// sub_1400b1050 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f0460(); the static creator object at 0x143255a30
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2da0 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f0460();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a30;
extern const char vtbl_141969338[];
extern const char vtbl_141969378[];
void dtor_1417a2da0();
int atexit(void (*)());
}

extern "C" void sub_1400b1050()
{
    {
        unsigned key = CombatPathT_GetObjectType_f0460();
        G_143255a30 = vtbl_141969338;
        void* creator = &G_143255a30;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a30 = vtbl_141969378;
    }
    atexit(dtor_1417a2da0);
}
