// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: low) (static-init thunk; sets factory vtable, registers creator with manager singleton, atexit-registers d)
// sub_1400b0f70 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f02e0(); the static creator object at 0x143255a60
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d80 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f02e0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a60;
extern const char vtbl_141969658[];
extern const char vtbl_141969698[];
void dtor_1417a2d80();
int atexit(void (*)());
}

extern "C" void sub_1400b0f70()
{
    {
        unsigned key = CombatPathT_GetObjectType_f02e0();
        G_143255a60 = vtbl_141969658;
        void* creator = &G_143255a60;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a60 = vtbl_141969698;
    }
    atexit(dtor_1417a2d80);
}
