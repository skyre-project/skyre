// name: StaticInit_RegisterCombatPathFactory  // src: GUESS (confidence: medium) (key comes from CombatPathT::GetHash, factory vtables installed, registered with manager singleton, t)
// sub_1400b0fe0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f03d0(); the static creator object at 0x143255a28
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d90 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f03d0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a28;
extern const char vtbl_1419692b8[];
extern const char vtbl_1419692f8[];
void dtor_1417a2d90();
int atexit(void (*)());
}

extern "C" void sub_1400b0fe0()
{
    {
        unsigned key = CombatPathT_GetObjectType_f03d0();
        G_143255a28 = vtbl_1419692b8;
        void* creator = &G_143255a28;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a28 = vtbl_1419692f8;
    }
    atexit(dtor_1417a2d90);
}
