// name: AutoRegisterPathBuilderFactory_PathingRequestFlyTakeOff_StaticInit  // src: GUESS (confidence: medium) (static-init thunk; calls GetPathingRequestFlyTakeOffId for key, registers factory in path-builder ma)
// sub_14008a400 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequestFlyTakeOff, ...>: asks sub_1404f7960 for the factory's
// type key, installs the factory vftable (0x1418e09a0) in the static creator slot
// 0x1431eea60, then registers (key, &creator) in the path-builder manager's
// table (sub_1404f34a0 on manager singleton table = sub_1404fa1b0()+8) and
// atexit()s the destructor stub at 0x14178df70.
// Template family: thunks differ only in the key getter, creator slot, vftable and dtor.
extern "C" {
int   PathingRequestFlyTakeOff_GetClassType();
char* BSTSingletonImplicit_QInstance_fa1b0();                                           // path-builder manager singleton
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
extern void* DAT_1431eea60;                                      // static creator object (vftable slot)
extern const char vtbl_1418e09a0[];                                   // factory vftable
void  dtor_14178df70();
int   atexit(void (*)());
}

extern "C" void sub_14008a400()
{
    {
        char out;
        int key = PathingRequestFlyTakeOff_GetClassType();
        DAT_1431eea60 = (void*)vtbl_1418e09a0;
        void* creator = &DAT_1431eea60;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178df70);
}
