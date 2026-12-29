// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id, &creator in factory manager table, atexit dtor)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254430, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae130, 108 bytes.
extern "C" {
unsigned int CombatInventoryItemShield_GetObjectType_2fc50();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254430;
extern const char vtbl_141947a58[];
extern const char vtbl_141947a98[];
void dtor_1417a1570();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae130() {
  {
    unsigned int id = CombatInventoryItemShield_GetObjectType_2fc50();
    DAT_143254430 = vtbl_141947a58;
    void* creator = &DAT_143254430;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254430 = vtbl_141947a98;
  crt_atexit(dtor_1417a1570);
}
