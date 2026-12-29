// name: RegisterCombatCoverSearchFactory  // src: GUESS (confidence: low) (static init; callee sub_140816d00 is GetCombatCoverSearchForm, supplies the id registered in the fac)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432543d0, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400adc50, 108 bytes.
extern "C" {
unsigned int CombatCoverSearch_GetObjectType_16d00();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432543d0;
extern const char vtbl_141945378[];
extern const char vtbl_1419453b8[];
void dtor_1417a1370();
int crt_atexit(void (*)());
}
extern "C" void sub_1400adc50() {
  {
    unsigned int id = CombatCoverSearch_GetObjectType_16d00();
    DAT_1432543d0 = vtbl_141945378;
    void* creator = &DAT_1432543d0;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432543d0 = vtbl_1419453b8;
  crt_atexit(dtor_1417a1370);
}
