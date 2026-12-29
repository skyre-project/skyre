// name: Init_PathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator factories via InsertOrAssign, installs final vtables, then atexitdtor)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_143255218 (pathing request), the
// path-builder factory for DAT_143255220 and the combat-object factory for DAT_143255228 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400af860, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_a7c10();
unsigned int CombatPathingRequestGeneric_GetType_a7c10();
unsigned int CombatPathT_GetObjectType_a7a60();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255218;
extern const void* DAT_143255220;
extern const void* DAT_143255228;
extern const char vtbl_14195e0c8[];
extern const char vtbl_14195e108[];
extern const char vtbl_14195e128[];
extern const char vtbl_14195e160[];
extern const char vtbl_14195e1c0[];
extern const char vtbl_14195e1e0[];
extern const char vtbl_14195e1f8[];
void dtor_1417a23a0();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af860() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_a7c10();
    DAT_143255218 = vtbl_14195e0c8;
    void* creator = &DAT_143255218;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255218 = vtbl_14195e108;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_a7c10();
    DAT_143255220 = vtbl_14195e128;
    void* creator = &DAT_143255220;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255228;
    unsigned int id = CombatPathT_GetObjectType_a7a60();
    DAT_143255228 = vtbl_14195e160;
    void* creator = &DAT_143255228;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255218 = vtbl_14195e1c0;
  DAT_143255220 = vtbl_14195e1e0;
  DAT_143255228 = vtbl_14195e1f8;
  crt_atexit(dtor_1417a23a0);
}
