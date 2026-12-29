// name: RegisterAutoFactoryCreator_StaticInit  // src: GUESS (confidence: medium) (resolves class id, installs vtable on shared creator, registers id, &creator in factory manager tabl)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432543e8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400adcc0, 108 bytes.
extern "C" {
unsigned int CombatCoverSearchDebugData_GetObjectType_16d80();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432543e8;
extern const char vtbl_1419454f8[];
extern const char vtbl_141945538[];
void dtor_1417a1380();
int crt_atexit(void (*)());
}
extern "C" void sub_1400adcc0() {
  {
    unsigned int id = CombatCoverSearchDebugData_GetObjectType_16d80();
    DAT_1432543e8 = vtbl_1419454f8;
    void* creator = &DAT_1432543e8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432543e8 = vtbl_141945538;
  crt_atexit(dtor_1417a1380);
}
