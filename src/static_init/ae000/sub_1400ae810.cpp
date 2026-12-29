// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory manager table, atexit dtor)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254b60, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae810, 108 bytes.
extern "C" {
unsigned int CombatTargetLocationSearchResult_GetObjectType_612c0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254b60;
extern const char vtbl_141954618[];
extern const char vtbl_141954658[];
void dtor_1417a1b30();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae810() {
  {
    unsigned int id = CombatTargetLocationSearchResult_GetObjectType_612c0();
    DAT_143254b60 = vtbl_141954618;
    void* creator = &DAT_143254b60;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254b60 = vtbl_141954658;
  crt_atexit(dtor_1417a1b30);
}
