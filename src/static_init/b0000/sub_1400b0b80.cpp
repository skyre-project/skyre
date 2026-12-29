// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: low) (compiler-generated static init registers a creator with manager singleton, then atexit-dtor)
// sub_1400b0b80 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f07b0(); the static creator object at 0x143255a98
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2cf0 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatApproachTargetSpeedController_GetObjectType_f07b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a98;
extern const char vtbl_1419699f8[];
extern const char vtbl_141969a38[];
void dtor_1417a2cf0();
int atexit(void (*)());
}

extern "C" void sub_1400b0b80()
{
    {
        unsigned key = CombatApproachTargetSpeedController_GetObjectType_f07b0();
        G_143255a98 = vtbl_1419699f8;
        void* creator = &G_143255a98;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a98 = vtbl_141969a38;
    }
    atexit(dtor_1417a2cf0);
}
