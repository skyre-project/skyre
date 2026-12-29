// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on shared creator, registers id in factory manager table, atexit)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254440, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae1a0, 108 bytes.
extern "C" {
unsigned int CombatInventoryItemTorch_GetObjectType_2fcd0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254440;
extern const char vtbl_141947b58[];
extern const char vtbl_141947b98[];
void dtor_1417a1580();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae1a0() {
  {
    unsigned int id = CombatInventoryItemTorch_GetObjectType_2fcd0();
    DAT_143254440 = vtbl_141947b58;
    void* creator = &DAT_143254440;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254440 = vtbl_141947b98;
  crt_atexit(dtor_1417a1580);
}
