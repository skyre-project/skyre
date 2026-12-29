// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (resolves class id, installs vtables on DAT_143254328, registers into factory manager table, atexit-r)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254328, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ada60, 108 bytes.
extern "C" {
unsigned int CombatAreaReference_GetObjectType_10130();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254328;
extern const char vtbl_141944a38[];
extern const char vtbl_141944a78[];
void dtor_1417a12c0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ada60() {
  {
    unsigned int id = CombatAreaReference_GetObjectType_10130();
    DAT_143254328 = vtbl_141944a38;
    void* creator = &DAT_143254328;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254328 = vtbl_141944a78;
  crt_atexit(dtor_1417a12c0);
}
