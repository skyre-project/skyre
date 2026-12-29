// name: RegisterPathingRequestCreators  // src: GUESS (confidence: medium) (three AutoRegister creators registered into manager tables with class ids, then final vtables set an)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_143255728 (pathing request), the
// path-builder factory for DAT_143255730 and the combat-object factory for DAT_143255738 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400b0120, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_cf9c0();
unsigned int CombatPathingRequestGeneric_GetType_cf9c0();
unsigned int CombatPathT_GetObjectType_cf810();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255728;
extern const void* DAT_143255730;
extern const void* DAT_143255738;
extern const char vtbl_141964c18[];
extern const char vtbl_141964c58[];
extern const char vtbl_141964c78[];
extern const char vtbl_141964cb0[];
extern const char vtbl_141964d10[];
extern const char vtbl_141964d30[];
extern const char vtbl_141964d48[];
void dtor_1417a2880();
int crt_atexit(void (*)());
}
extern "C" void sub_1400b0120() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_cf9c0();
    DAT_143255728 = vtbl_141964c18;
    void* creator = &DAT_143255728;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255728 = vtbl_141964c58;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_cf9c0();
    DAT_143255730 = vtbl_141964c78;
    void* creator = &DAT_143255730;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255738;
    unsigned int id = CombatPathT_GetObjectType_cf810();
    DAT_143255738 = vtbl_141964cb0;
    void* creator = &DAT_143255738;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255728 = vtbl_141964d10;
  DAT_143255730 = vtbl_141964d30;
  DAT_143255738 = vtbl_141964d48;
  crt_atexit(dtor_1417a2880);
}
