// name: AutoRegisterPathBuilderFactory_PathingRequestStopMoving_StaticInit  // src: GUESS (confidence: medium) (installs factory vftable in static slot, registers key into path-builder manager table, atexit-sched)
// sub_14008a0d0 (SkyrimSE.exe 1.7.104.0, 94 bytes): compiler-generated static-initializer thunk,
// AutoRegisterPathBuilderFactory<PathingRequestStopMoving, ...>: asks sub_1404f96b0 for the factory's
// type key, installs the factory vftable (0x1418e0568) in the static creator slot
// 0x1431eea20, then registers (key, &creator) in the path-builder manager's
// table (sub_1404f34a0 on manager singleton table = sub_1404fa1b0()+8) and
// atexit()s the destructor stub at 0x14178df00.
// Template family: thunks differ only in the key getter, creator slot, vftable and dtor.
extern "C" {
int   PathingRequestStopMoving_GetClassType();
char* BSTSingletonImplicit_QInstance_fa1b0();                                           // path-builder manager singleton
void  BSTScatterTable_Insert_f34a0(void* table, int* key, void** creator, char* out);   // table register
extern void* DAT_1431eea20;                                      // static creator object (vftable slot)
extern const char vtbl_1418e0568[];                                   // factory vftable
void  dtor_14178df00();
int   atexit(void (*)());
}

extern "C" void sub_14008a0d0()
{
    {
        char out;
        int key = PathingRequestStopMoving_GetClassType();
        DAT_1431eea20 = (void*)vtbl_1418e0568;
        void* creator = &DAT_1431eea20;
        try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &key, &creator, &out); } catch (...) { throw; }
    }
    atexit(dtor_14178df00);
}
