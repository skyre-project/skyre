// name: AutoRegisterCombatPathFactory_StaticInit  // src: GUESS (confidence: medium) (keys on CombatPathT::GetNameHash, registers a factory creator with the manager singleton, atexit-cle)
// sub_1400b0bf0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408efce0(); the static creator object at 0x143255a68
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d00 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_efce0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a68;
extern const char vtbl_1419696d8[];
extern const char vtbl_141969718[];
void dtor_1417a2d00();
int atexit(void (*)());
}

extern "C" void sub_1400b0bf0()
{
    {
        unsigned key = CombatPathT_GetObjectType_efce0();
        G_143255a68 = vtbl_1419696d8;
        void* creator = &G_143255a68;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a68 = vtbl_141969718;
    }
    atexit(dtor_1417a2d00);
}
