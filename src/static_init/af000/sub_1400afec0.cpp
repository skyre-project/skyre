// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: medium) (installs AutoRegisterFactory vtable in creator, registers id with factory manager, atexit dtor stub)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143255610, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400afec0, 108 bytes.
extern "C" {
unsigned int CombatDisableActionController_GetObjectType_c21b0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255610;
extern const char vtbl_141962b10[];
extern const char vtbl_141962b50[];
void dtor_1417a2790();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afec0() {
  {
    unsigned int id = CombatDisableActionController_GetObjectType_c21b0();
    DAT_143255610 = vtbl_141962b10;
    void* creator = &DAT_143255610;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255610 = vtbl_141962b50;
  crt_atexit(dtor_1417a2790);
}
