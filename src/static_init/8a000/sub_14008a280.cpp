// name: AutoRegisterPathBuilderFactory<PathingRequestFlyHover>::AutoRegisterPathBuilderFactory  // src: GUESS (confidence: medium) (static init registers a factory vftable and key in the path-builder manager, then atexit-registers a)
// sub_14008a280 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequestFlyHover, ...>: asks sub_1404f63c0 for the factory's
// type key, installs the factory vftable (0x1418e0958) in the static creator slot
// 0x1431eea48, then registers (key, &creator) in the path-builder manager's
// table (sub_1404f34a0 on manager singleton table = sub_1404fa1b0()+8) and
// atexit()s the destructor stub at 0x14178df30.
// Template family: thunks differ only in the key getter, creator slot, vftable and dtor.
extern "C" {
int   PathingRequestFlyHover_GetClassType();
char* BSTSingletonImplicit_QInstance_fa1b0();                                           // path-builder manager singleton
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
extern void* DAT_1431eea48;                                      // static creator object (vftable slot)
extern const char vtbl_1418e0958[];                                   // factory vftable
void  dtor_14178df30();
int   atexit(void (*)());
}

extern "C" void sub_14008a280()
{
    {
        char out;
        int key = PathingRequestFlyHover_GetClassType();
        DAT_1431eea48 = (void*)vtbl_1418e0958;
        void* creator = &DAT_1431eea48;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178df30);
}
