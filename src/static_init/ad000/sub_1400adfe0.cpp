// name: RegisterFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (installs vtables in shared creator DAT_143254420, registers id, &creator in factory manager table, a)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254420, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400adfe0, 108 bytes.
extern "C" {
unsigned int CombatInventoryItemMelee_GetObjectType_2fad0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254420;
extern const char vtbl_141947958[];
extern const char vtbl_141947998[];
void dtor_1417a1540();
int crt_atexit(void (*)());
}
extern "C" void sub_1400adfe0() {
  {
    unsigned int id = CombatInventoryItemMelee_GetObjectType_2fad0();
    DAT_143254420 = vtbl_141947958;
    void* creator = &DAT_143254420;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254420 = vtbl_141947998;
  crt_atexit(dtor_1417a1540);
}
