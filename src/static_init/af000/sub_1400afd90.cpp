// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator vtables into manager tables via InsertOrAssign, then atexitdtor)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_1432555c8 (pathing request), the
// path-builder factory for DAT_1432555d0 and the combat-object factory for DAT_1432555d8 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400afd90, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_c2100();
unsigned int CombatPathingRequestGeneric_GetType_c2100();
unsigned int CombatPathT_GetObjectType_c1f10();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_1432555c8;
extern const void* DAT_1432555d0;
extern const void* DAT_1432555d8;
extern const char vtbl_141962758[];
extern const char vtbl_141962798[];
extern const char vtbl_1419627b8[];
extern const char vtbl_1419627f0[];
extern const char vtbl_141962850[];
extern const char vtbl_141962870[];
extern const char vtbl_141962888[];
void dtor_1417a2760();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afd90() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_c2100();
    DAT_1432555c8 = vtbl_141962758;
    void* creator = &DAT_1432555c8;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432555c8 = vtbl_141962798;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_c2100();
    DAT_1432555d0 = vtbl_1419627b8;
    void* creator = &DAT_1432555d0;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_1432555d8;
    unsigned int id = CombatPathT_GetObjectType_c1f10();
    DAT_1432555d8 = vtbl_1419627f0;
    void* creator = &DAT_1432555d8;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_1432555c8 = vtbl_141962850;
  DAT_1432555d0 = vtbl_141962870;
  DAT_1432555d8 = vtbl_141962888;
  crt_atexit(dtor_1417a2760);
}
