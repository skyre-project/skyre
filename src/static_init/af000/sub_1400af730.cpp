// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (registers three creator vtables via InsertOrAssign into manager tables, then atexitdtor stub)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_143255200 (pathing request), the
// path-builder factory for DAT_143255208 and the combat-object factory for DAT_143255210 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400af730, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_a7b60();
unsigned int CombatPathingRequestGeneric_GetType_a7b60();
unsigned int CombatPathT_GetObjectType_a7960();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255200;
extern const void* DAT_143255208;
extern const void* DAT_143255210;
extern const char vtbl_14195dea8[];
extern const char vtbl_14195dee8[];
extern const char vtbl_14195df08[];
extern const char vtbl_14195df40[];
extern const char vtbl_14195dfa0[];
extern const char vtbl_14195dfc0[];
extern const char vtbl_14195dfd8[];
void dtor_1417a2370();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af730() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_a7b60();
    DAT_143255200 = vtbl_14195dea8;
    void* creator = &DAT_143255200;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255200 = vtbl_14195dee8;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_a7b60();
    DAT_143255208 = vtbl_14195df08;
    void* creator = &DAT_143255208;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255210;
    unsigned int id = CombatPathT_GetObjectType_a7960();
    DAT_143255210 = vtbl_14195df40;
    void* creator = &DAT_143255210;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255200 = vtbl_14195dfa0;
  DAT_143255208 = vtbl_14195dfc0;
  DAT_143255210 = vtbl_14195dfd8;
  crt_atexit(dtor_1417a2370);
}
