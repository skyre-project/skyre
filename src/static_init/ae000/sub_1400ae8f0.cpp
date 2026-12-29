// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on shared creator, registers id in factory manager table, atexit)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254ba0, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae8f0, 108 bytes.
extern "C" {
unsigned int CombatTargetSelectorFixed_GetObjectType_632b0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254ba0;
extern const char vtbl_141955a98[];
extern const char vtbl_141955ad8[];
void dtor_1417a1b90();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae8f0() {
  {
    unsigned int id = CombatTargetSelectorFixed_GetObjectType_632b0();
    DAT_143254ba0 = vtbl_141955a98;
    void* creator = &DAT_143254ba0;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254ba0 = vtbl_141955ad8;
  crt_atexit(dtor_1417a1b90);
}
