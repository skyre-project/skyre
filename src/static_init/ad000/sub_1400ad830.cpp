// name: RegisterAutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable, registers id and creator in factory manager, atexit dtor)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432542e8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad830, 108 bytes.
extern "C" {
unsigned int CombatMeleeAimController_GetObjectType_0db00();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432542e8;
extern const char vtbl_141943cc8[];
extern const char vtbl_141943d08[];
void dtor_1417a1270();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad830() {
  {
    unsigned int id = CombatMeleeAimController_GetObjectType_0db00();
    DAT_1432542e8 = vtbl_141943cc8;
    void* creator = &DAT_1432542e8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432542e8 = vtbl_141943d08;
  crt_atexit(dtor_1417a1270);
}
