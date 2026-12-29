// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id in factory manager table, atexit-registers dtor st)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254438, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae050, 108 bytes.
extern "C" {
unsigned int CombatInventoryItemOneHandedBlock_GetObjectType_2fb50();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254438;
extern const char vtbl_141947ad8[];
extern const char vtbl_141947b18[];
void dtor_1417a1550();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae050() {
  {
    unsigned int id = CombatInventoryItemOneHandedBlock_GetObjectType_2fb50();
    DAT_143254438 = vtbl_141947ad8;
    void* creator = &DAT_143254438;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254438 = vtbl_141947b18;
  crt_atexit(dtor_1417a1550);
}
