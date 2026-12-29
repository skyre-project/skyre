// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory table, atexit dtor stub)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254b98, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae960, 108 bytes.
extern "C" {
unsigned int CombatTargetSelectorStandard_GetObjectType_63330();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254b98;
extern const char vtbl_141955a18[];
extern const char vtbl_141955a58[];
void dtor_1417a1ba0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae960() {
  {
    unsigned int id = CombatTargetSelectorStandard_GetObjectType_63330();
    DAT_143254b98 = vtbl_141955a18;
    void* creator = &DAT_143254b98;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254b98 = vtbl_141955a58;
  crt_atexit(dtor_1417a1ba0);
}
