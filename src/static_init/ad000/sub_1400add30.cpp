// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (resolves class id, installs vtable in creator, inserts into factory manager table, atexit-registers )
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432543d8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400add30, 108 bytes.
extern "C" {
unsigned int CombatCoverSearchResult_GetObjectType_16e00();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432543d8;
extern const char vtbl_1419453f8[];
extern const char vtbl_141945438[];
void dtor_1417a1390();
int crt_atexit(void (*)());
}
extern "C" void sub_1400add30() {
  {
    unsigned int id = CombatCoverSearchResult_GetObjectType_16e00();
    DAT_1432543d8 = vtbl_1419453f8;
    void* creator = &DAT_1432543d8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432543d8 = vtbl_141945438;
  crt_atexit(dtor_1417a1390);
}
