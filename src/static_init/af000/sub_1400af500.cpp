// name: AutoRegisterFactory_StaticInit  // src: GUESS (confidence: low) (installs AutoRegisterFactory vtable, registers id in factory manager, atexit-dtor stub)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_1432550e8, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400af500, 108 bytes.
extern "C" {
unsigned int CombatFlankingSearchData_GetObjectType_9d7a0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432550e8;
extern const char vtbl_14195cad8[];
extern const char vtbl_14195cb18[];
void dtor_1417a22a0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af500() {
  {
    unsigned int id = CombatFlankingSearchData_GetObjectType_9d7a0();
    DAT_1432550e8 = vtbl_14195cad8;
    void* creator = &DAT_1432550e8;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432550e8 = vtbl_14195cb18;
  crt_atexit(dtor_1417a22a0);
}
