// name: StaticInit_AutoRegisterPathBuilderFactory_PathingRequest  // src: GUESS (confidence: medium) (installs factory vftable, registers key and creator in the path-builder manager table, atexit-regist)
// sub_14008a010 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequest, ...>: asks sub_1404e3340 for the factory's
// type key, installs the factory vftable (0x1418e0550) in the static creator slot
// 0x1431eea18, then registers (key, &creator) in the path-builder manager's
// table (sub_1404f34a0 on manager singleton table = sub_1404fa1b0()+8) and
// atexit()s the destructor stub at 0x14178dee0.
// Template family: thunks differ only in the key getter, creator slot, vftable and dtor.
extern "C" {
int   PathingRequest_GetClassType();
char* BSTSingletonImplicit_QInstance_fa1b0();                                           // path-builder manager singleton
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
extern void* DAT_1431eea18;                                      // static creator object (vftable slot)
extern const char vtbl_1418e0550[];                                   // factory vftable
void  dtor_14178dee0();
int   atexit(void (*)());
}

extern "C" void sub_14008a010()
{
    {
        char out;
        int key = PathingRequest_GetClassType();
        DAT_1431eea18 = (void*)vtbl_1418e0550;
        void* creator = &DAT_1431eea18;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178dee0);
}
