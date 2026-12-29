// name: StaticInit_RegisterAutoRegisterFactory  // src: GUESS (confidence: medium) (installs vtables on shared creator, registers id in factory manager table, atexit-registers dtor stu)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254330, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400adad0, 108 bytes.
extern "C" {
unsigned int CombatAreaStandard_GetObjectType_101b0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254330;
extern const char vtbl_141944ab8[];
extern const char vtbl_141944af8[];
void dtor_1417a12d0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400adad0() {
  {
    unsigned int id = CombatAreaStandard_GetObjectType_101b0();
    DAT_143254330 = vtbl_141944ab8;
    void* creator = &DAT_143254330;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254330 = vtbl_141944af8;
  crt_atexit(dtor_1417a12d0);
}
