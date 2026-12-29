// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (atexit-registered static initializer; installs vtables on DAT_143254320 and inserts id, creator into)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254320, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad9f0, 108 bytes.
extern "C" {
unsigned int CombatAreaRadius_GetObjectType_100b0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254320;
extern const char vtbl_1419449b8[];
extern const char vtbl_1419449f8[];
void dtor_1417a12b0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad9f0() {
  {
    unsigned int id = CombatAreaRadius_GetObjectType_100b0();
    DAT_143254320 = vtbl_1419449b8;
    void* creator = &DAT_143254320;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254320 = vtbl_1419449f8;
  crt_atexit(dtor_1417a12b0);
}
