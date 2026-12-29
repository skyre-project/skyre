// name: AutoRegisterPathBuilderFactory_PathingRequestFlyAction  // src: GUESS (confidence: medium) (static init thunk gets type key, installs factory vftable, registers in path-builder manager table, )
// sub_14008a220 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequestFlyAction, ...>: asks sub_1404f5b00 for the factory's
// type key, installs the factory vftable (0x1418e0940) in the static creator slot
// 0x1431eea40, then registers (key, &creator) in the path-builder manager's
// table (sub_1404f34a0 on manager singleton table = sub_1404fa1b0()+8) and
// atexit()s the destructor stub at 0x14178df20.
// Template family: thunks differ only in the key getter, creator slot, vftable and dtor.
extern "C" {
int   PathingRequestFlyAction_GetClassType();
char* BSTSingletonImplicit_QInstance_fa1b0();                                           // path-builder manager singleton
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
extern void* DAT_1431eea40;                                      // static creator object (vftable slot)
extern const char vtbl_1418e0940[];                                   // factory vftable
void  dtor_14178df20();
int   atexit(void (*)());
}

extern "C" void sub_14008a220()
{
    {
        char out;
        int key = PathingRequestFlyAction_GetClassType();
        DAT_1431eea40 = (void*)vtbl_1418e0940;
        void* creator = &DAT_1431eea40;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178df20);
}
