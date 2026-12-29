// name: AutoRegisterFactory::RegisterStaticFactory  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable on creator, registers id, &creator in factory manager table, ate)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432543e0, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400adbe0, 108 bytes.
extern "C" {
unsigned int CombatCoverLocation_GetObjectType_16c80();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432543e0;
extern const char vtbl_141945478[];
extern const char vtbl_1419454b8[];
void dtor_1417a1360();
int crt_atexit(void (*)());
}
extern "C" void sub_1400adbe0() {
  {
    unsigned int id = CombatCoverLocation_GetObjectType_16c80();
    DAT_1432543e0 = vtbl_141945478;
    void* creator = &DAT_1432543e0;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432543e0 = vtbl_1419454b8;
  crt_atexit(dtor_1417a1360);
}
