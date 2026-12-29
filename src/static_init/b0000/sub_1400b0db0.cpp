// name: AutoRegisterCombatObject_CombatPathRequestLanding_Init  // src: GUESS (confidence: medium) (vtable labels name AutoRegisterCombatObject_CombatPathT_CombatPathRequestLanding; registers creator via manage)
// sub_1400b0db0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408effe0(); the static creator object at 0x143255a80
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d40 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_effe0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a80;
extern const char vtbl_141969858[];
extern const char vtbl_141969898[];
void dtor_1417a2d40();
int atexit(void (*)());
}

extern "C" void sub_1400b0db0()
{
    {
        unsigned key = CombatPathT_GetObjectType_effe0();
        G_143255a80 = vtbl_141969858;
        void* creator = &G_143255a80;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a80 = vtbl_141969898;
    }
    atexit(dtor_1417a2d40);
}
