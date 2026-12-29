// name: StaticInit_RegisterCreatorFactory  // src: GUESS (confidence: low) (static initializer; registers a factory creator with the manager singleton and atexit-chains a dtor)
// sub_1400b0e90 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk
// (AutoRegister*Factory creator registration).  key = sub_1408f0160(); the static creator object at 0x143255a40
// gets its factory vftable, is registered with the manager singleton (sub_14080dc90()+8) via sub_14080d6f0(...), the final vftable is installed,
// then the destructor stub at 0x1417a2d60 is atexit()ed.  Template family: thunks differ only in these addresses.
extern "C" {
unsigned CombatPathT_GetObjectType_f0160();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSScatterTable_Insert_0d6f0(void* mgr, unsigned* key, void** creator, void* out);
extern const void* G_143255a40;
extern const char vtbl_141969438[];
extern const char vtbl_141969478[];
void dtor_1417a2d60();
int atexit(void (*)());
}

extern "C" void sub_1400b0e90()
{
    {
        unsigned key = CombatPathT_GetObjectType_f0160();
        G_143255a40 = vtbl_141969438;
        void* creator = &G_143255a40;
        char out;
        try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &creator, &out); } catch (...) { throw; }
    G_143255a40 = vtbl_141969478;
    }
    atexit(dtor_1417a2d60);
}
