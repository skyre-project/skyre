// name: RegisterCombatTargetLocationSearchFactory  // src: GUESS (confidence: medium) (static init; class id from GetCombatTargetLocationSearchId, registers creator in factory manager tab)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254b58, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae7a0, 108 bytes.
extern "C" {
unsigned int CombatTargetLocationSearch_GetObjectType_61240();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254b58;
extern const char vtbl_141954598[];
extern const char vtbl_1419545d8[];
void dtor_1417a1b20();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae7a0() {
  {
    unsigned int id = CombatTargetLocationSearch_GetObjectType_61240();
    DAT_143254b58 = vtbl_141954598;
    void* creator = &DAT_143254b58;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254b58 = vtbl_1419545d8;
  crt_atexit(dtor_1417a1b20);
}
