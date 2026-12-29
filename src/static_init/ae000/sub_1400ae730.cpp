// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id, creator in factory manager table, atexit-register)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254b50, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae730, 108 bytes.
extern "C" {
unsigned int CombatTargetLocation_GetObjectType_611c0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254b50;
extern const char vtbl_141954518[];
extern const char vtbl_141954558[];
void dtor_1417a1b10();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae730() {
  {
    unsigned int id = CombatTargetLocation_GetObjectType_611c0();
    DAT_143254b50 = vtbl_141954518;
    void* creator = &DAT_143254b50;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254b50 = vtbl_141954558;
  crt_atexit(dtor_1417a1b10);
}
