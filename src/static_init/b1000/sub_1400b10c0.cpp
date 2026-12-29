// name: CombatPathRequestStraightPath_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (AutoRegisterFactory vtable labels name CombatPathRequestStraightPath; thunk registers creator then atexit)
// sub_1400b10c0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f04f0(); the static creator object at 0x143255a58
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2db0 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f04f0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a58;
extern const char vtbl_1419695d8[];
extern const char vtbl_141969618[];
void dtor_1417a2db0();
int atexit(void (*)());
}

extern "C" void sub_1400b10c0()
{
    {
        unsigned key = CombatPathT_GetObjectType_f04f0();
        G_143255a58 = vtbl_1419695d8;
        void* creator = &G_143255a58;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a58 = vtbl_141969618;
    }
    atexit(dtor_1417a2db0);
}
