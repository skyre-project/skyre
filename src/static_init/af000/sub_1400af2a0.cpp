// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three AutoRegister creators into manager tables, installs final vtables, atexit-registers )
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_1432550f0 (pathing request), the
// path-builder factory for DAT_1432550f8 and the combat-object factory for DAT_143255100 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400af2a0, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_9d640();
unsigned int CombatPathingRequestGeneric_GetType_9d640();
unsigned int CombatPathT_GetObjectType_9d400();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432550f0;
extern const void* DAT_1432550f8;
extern const void* DAT_143255100;
extern const char vtbl_14195c4c0[];
extern const char vtbl_14195c500[];
extern const char vtbl_14195c520[];
extern const char vtbl_14195c558[];
extern const char vtbl_14195c5b8[];
extern const char vtbl_14195c5d8[];
extern const char vtbl_14195c5f0[];
void dtor_1417a2240();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af2a0() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_9d640();
    DAT_1432550f0 = vtbl_14195c4c0;
    void* creator = &DAT_1432550f0;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432550f0 = vtbl_14195c500;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_9d640();
    DAT_1432550f8 = vtbl_14195c520;
    void* creator = &DAT_1432550f8;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255100;
    unsigned int id = CombatPathT_GetObjectType_9d400();
    DAT_143255100 = vtbl_14195c558;
    void* creator = &DAT_143255100;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432550f0 = vtbl_14195c5b8;
  DAT_1432550f8 = vtbl_14195c5d8;
  DAT_143255100 = vtbl_14195c5f0;
  crt_atexit(dtor_1417a2240);
}
