// name: RegisterAutoFactoryStaticInit  // src: GUESS (confidence: medium) (Compiler-generated static initializer: builds a key, installs factory vtable, registers creator with)
// sub_1400b11a0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f0670(); the static creator object at 0x143255a50
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2dd0 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f0670();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a50;
extern const char vtbl_141969558[];
extern const char vtbl_141969598[];
void dtor_1417a2dd0();
int atexit(void (*)());
}

extern "C" void sub_1400b11a0()
{
    {
        unsigned key = CombatPathT_GetObjectType_f0670();
        G_143255a50 = vtbl_141969558;
        void* creator = &G_143255a50;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a50 = vtbl_141969598;
    }
    atexit(dtor_1417a2dd0);
}
