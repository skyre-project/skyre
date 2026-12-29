// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (gets class id, installs vtable in shared creator, registers into factory manager table, atexit-regis)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432542e0, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad910, 108 bytes.
extern "C" {
unsigned int CombatTrackTargetAimController_GetObjectType_0dc00();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432542e0;
extern const char vtbl_141943c48[];
extern const char vtbl_141943c88[];
void dtor_1417a1290();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad910() {
  {
    unsigned int id = CombatTrackTargetAimController_GetObjectType_0dc00();
    DAT_1432542e0 = vtbl_141943c48;
    void* creator = &DAT_1432542e0;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432542e0 = vtbl_141943c88;
  crt_atexit(dtor_1417a1290);
}
