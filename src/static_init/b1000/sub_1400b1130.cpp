// name: CombatPathRequestWeightedMultiGoal_CreatorRegistration_Init  // src: GUESS (confidence: medium) (registers AutoRegisterFactory vtable for CombatPathRequestWeightedMultiGoal; key from CombatPathT hash; atexit)
// sub_1400b1130 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f05e0(); the static creator object at 0x143255a48
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2dc0 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f05e0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a48;
extern const char vtbl_1419694b8[];
extern const char vtbl_141969518[];
void dtor_1417a2dc0();
int atexit(void (*)());
}

extern "C" void sub_1400b1130()
{
    {
        unsigned key = CombatPathT_GetObjectType_f05e0();
        G_143255a48 = vtbl_1419694b8;
        void* creator = &G_143255a48;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a48 = vtbl_141969518;
    }
    atexit(dtor_1417a2dc0);
}
