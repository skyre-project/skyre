// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator globals via InsertOrAssign, installs final vtables, then atexit-s dtor stub)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_143255708 (pathing request), the
// path-builder factory for DAT_143255710 and the combat-object factory for DAT_143255718 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400afff0, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_cf910();
unsigned int CombatPathingRequestGeneric_GetType_cf910();
unsigned int CombatPathT_GetObjectType_cf710();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255708;
extern const void* DAT_143255710;
extern const void* DAT_143255718;
extern const char vtbl_141964718[];
extern const char vtbl_141964758[];
extern const char vtbl_141964778[];
extern const char vtbl_141964a60[];
extern const char vtbl_141964ac0[];
extern const char vtbl_141964ae0[];
extern const char vtbl_141964af8[];
void dtor_1417a2850();
int crt_atexit(void (*)());
}
extern "C" void sub_1400afff0() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_cf910();
    DAT_143255708 = vtbl_141964718;
    void* creator = &DAT_143255708;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255708 = vtbl_141964758;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_cf910();
    DAT_143255710 = vtbl_141964778;
    void* creator = &DAT_143255710;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255718;
    unsigned int id = CombatPathT_GetObjectType_cf710();
    DAT_143255718 = vtbl_141964a60;
    void* creator = &DAT_143255718;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255708 = vtbl_141964ac0;
  DAT_143255710 = vtbl_141964ae0;
  DAT_143255718 = vtbl_141964af8;
  crt_atexit(dtor_1417a2850);
}
