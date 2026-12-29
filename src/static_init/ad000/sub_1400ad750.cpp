// name: CombatAimController::RegisterClassFactory  // src: GUESS (confidence: medium) (resolves CombatAimController::GetId, registers id, creator in factory manager table, atexit dtor)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432542d8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ad750, 108 bytes.
extern "C" {
unsigned int CombatAimController_GetObjectType_0da00();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432542d8;
extern const char vtbl_141943bc8[];
extern const char vtbl_141943c08[];
void dtor_1417a1250();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ad750() {
  {
    unsigned int id = CombatAimController_GetObjectType_0da00();
    DAT_1432542d8 = vtbl_141943bc8;
    void* creator = &DAT_1432542d8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432542d8 = vtbl_141943c08;
  crt_atexit(dtor_1417a1250);
}
