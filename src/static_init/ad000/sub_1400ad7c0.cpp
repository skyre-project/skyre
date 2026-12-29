// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (static initializer; installs AutoRegisterFactory vtable in DAT_1432542f8, registers id with factory )
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432542f8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad7c0, 108 bytes.
extern "C" {
unsigned int CombatDisableAimController_GetObjectType_0da80();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432542f8;
extern const char vtbl_141943dc8[];
extern const char vtbl_141943e08[];
void dtor_1417a1260();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad7c0() {
  {
    unsigned int id = CombatDisableAimController_GetObjectType_0da80();
    DAT_1432542f8 = vtbl_141943dc8;
    void* creator = &DAT_1432542f8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432542f8 = vtbl_141943e08;
  crt_atexit(dtor_1417a1260);
}
