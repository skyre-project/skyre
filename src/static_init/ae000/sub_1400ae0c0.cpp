// name: AutoRegisterFactory_RegisterCombatInventoryItemRanged  // src: GUESS (confidence: medium) (static initializer; gets class id via CombatInventoryItemRanged::Get, inserts id, creator into facto)
// Static-initializer thunk (factory-registration form): resolves the class id, installs the
// AutoRegisterFactory vtable in the shared creator object DAT_143254428, registers (id, &creator) in
// the factory manager's table (found via the manager accessor), installs the final vtable and
// atexit()s the dtor stub.  VA 0x1400ae0c0, 108 bytes.
extern "C" {
unsigned int CombatInventoryItemRanged_GetObjectType_2fbd0();                 // class-id accessor
char* BSTSingletonImplicit_QInstance_0dc90();                        // factory manager accessor
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143254428;
extern const char vtbl_1419479d8[];
extern const char vtbl_141947a18[];
void dtor_1417a1560();
int crt_atexit(void (*)());
}
extern "C" void sub_1400ae0c0() {
  {
    unsigned int id = CombatInventoryItemRanged_GetObjectType_2fbd0();
    DAT_143254428 = vtbl_1419479d8;
    void* creator = &DAT_143254428;
    char out[8];
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143254428 = vtbl_141947a18;
  crt_atexit(dtor_1417a1560);
}
