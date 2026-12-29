// name: CombatPathingRequest_StaticInit  // src: GUESS (confidence: medium) (Registers three creators into manager tables via InsertOrAssign, installs final vtables, then atexit)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_1432555f8 (pathing request), the
// path-builder factory for DAT_143255600 and the combat-object factory for DAT_143255608 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400afc60, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_c2050();
unsigned int CombatPathingRequestGeneric_GetType_c2050();
unsigned int CombatPathT_GetObjectType_c1dd0();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432555f8;
extern const void* DAT_143255600;
extern const void* DAT_143255608;
extern const char vtbl_141962910[];
extern const char vtbl_141962950[];
extern const char vtbl_141962970[];
extern const char vtbl_1419629f0[];
extern const char vtbl_141962a98[];
extern const char vtbl_141962ab8[];
extern const char vtbl_141962ad0[];
void dtor_1417a2730();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afc60() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_c2050();
    DAT_1432555f8 = vtbl_141962910;
    void* creator = &DAT_1432555f8;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432555f8 = vtbl_141962950;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_c2050();
    DAT_143255600 = vtbl_141962970;
    void* creator = &DAT_143255600;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255608;
    unsigned int id = CombatPathT_GetObjectType_c1dd0();
    DAT_143255608 = vtbl_1419629f0;
    void* creator = &DAT_143255608;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432555f8 = vtbl_141962a98;
  DAT_143255600 = vtbl_141962ab8;
  DAT_143255608 = vtbl_141962ad0;
  crt_atexit(dtor_1417a2730);
}
