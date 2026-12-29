// name: RegisterAutoRegisterFactory  // src: GUESS (confidence: low) (installs AutoRegisterFactory vtable, registers id in factory manager table, atexit-s dtor stub)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432542f0, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad8a0, 108 bytes.
extern "C" {
unsigned int CombatProjectileAimController_GetObjectType_0db80();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432542f0;
extern const char vtbl_141943d48[];
extern const char vtbl_141943d88[];
void dtor_1417a1280();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad8a0() {
  {
    unsigned int id = CombatProjectileAimController_GetObjectType_0db80();
    DAT_1432542f0 = vtbl_141943d48;
    void* creator = &DAT_1432542f0;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432542f0 = vtbl_141943d88;
  crt_atexit(dtor_1417a1280);
}
