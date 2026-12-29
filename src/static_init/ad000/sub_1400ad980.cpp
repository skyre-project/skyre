// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: low) (installs vtables on shared creator, registers id in factory manager table, atexit-cleans dtor)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254338, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad980, 108 bytes.
extern "C" {
unsigned int CombatAreaHoldPosition_GetObjectType_10030();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254338;
extern const char vtbl_141944b38[];
extern const char vtbl_141944b78[];
void dtor_1417a12a0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad980() {
  {
    unsigned int id = CombatAreaHoldPosition_GetObjectType_10030();
    DAT_143254338 = vtbl_141944b38;
    void* creator = &DAT_143254338;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254338 = vtbl_141944b78;
  crt_atexit(dtor_1417a12a0);
}
