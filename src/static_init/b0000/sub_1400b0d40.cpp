// name: CombatPathRequestHover_AutoRegisterFactory_Init  // src: GUESS (confidence: medium) (vtable names AutoRegisterFactory_BSTDerivedCreator_CombatPathRequestHover; atexit-registered dtor; registers w)
// sub_1400b0d40 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408efef0(); the static creator object at 0x143255a88
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d30 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_efef0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a88;
extern const char vtbl_1419698d8[];
extern const char vtbl_141969918[];
void dtor_1417a2d30();
int atexit(void (*)());
}

extern "C" void sub_1400b0d40()
{
    {
        unsigned key = CombatPathT_GetObjectType_efef0();
        G_143255a88 = vtbl_1419698d8;
        void* creator = &G_143255a88;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a88 = vtbl_141969918;
    }
    atexit(dtor_1417a2d30);
}
