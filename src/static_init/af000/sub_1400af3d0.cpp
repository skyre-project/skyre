// name: RegisterPathingRequestCreators  // src: GUESS (confidence: low) (static init registers three AutoRegister creators with class ids, installs final vtables, atexit-s d)
// Static-initializer thunk (pathing-request triple registration): registers three AutoRegister
// creators sharing the same request class -- the factory for DAT_143255108 (pathing request), the
// path-builder factory for DAT_143255110 and the combat-object factory for DAT_143255118 -- each with its
// class id and the owning manager's table, then installs the final (most-derived) vtables and
// atexit()s the dtor stub.  VA 0x1400af3d0, 293 bytes.
#include <intrin.h>
// Unwind-tracking handle for the creator under construction (its address is homed in the frame for
// the EH funclet; the funclet itself has no observable work, hence the bare nop).
struct CreatorGuard { void* p; ~CreatorGuard() { __nop(); } };
extern "C" {
unsigned int CombatPathingRequestGeneric_GetType_9d6f0();
unsigned int CombatPathingRequestGeneric_GetType_9d6f0();
unsigned int CombatPathT_GetObjectType_9d500();
char* BSTSingletonImplicit_QInstance_9e370();
char* BSTSingletonImplicit_QInstance_fa1b0();
char* BSTSingletonImplicit_QInstance_0dc90();
void BSTScatterTable_int_InsertOrAssign(void* table, unsigned int* id, void** creator, void* out);
void BSTScatterTable_Insert_f34a0(void* table, unsigned int* id, void** creator, void* out);
void BSScatterTable_Insert_0d6f0(void* table, unsigned int* id, void** creator, void* out);
extern const void* DAT_143255108;
extern const void* DAT_143255110;
extern const void* DAT_143255118;
extern const char vtbl_14195c658[];
extern const char vtbl_14195c698[];
extern const char vtbl_14195c6b8[];
extern const char vtbl_14195c6f0[];
extern const char vtbl_14195c750[];
extern const char vtbl_14195c770[];
extern const char vtbl_14195c788[];
void dtor_1417a2270();
int crt_atexit(void (*)());
}
extern "C" void sub_1400af3d0() {
  char out[8];
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_9d6f0();
    DAT_143255108 = vtbl_14195c658;
    void* creator = &DAT_143255108;
    try { BSTScatterTable_int_InsertOrAssign(BSTSingletonImplicit_QInstance_9e370() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255108 = vtbl_14195c698;
  {
    unsigned int id = CombatPathingRequestGeneric_GetType_9d6f0();
    DAT_143255110 = vtbl_14195c6b8;
    void* creator = &DAT_143255110;
    try { BSTScatterTable_Insert_f34a0(BSTSingletonImplicit_QInstance_fa1b0() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  {
    CreatorGuard cg; cg.p = &DAT_143255118;
    unsigned int id = CombatPathT_GetObjectType_9d500();
    DAT_143255118 = vtbl_14195c6f0;
    void* creator = &DAT_143255118;
    try { BSScatterTable_Insert_0d6f0(BSTSingletonImplicit_QInstance_0dc90() + 8, &id, &creator, out); } catch (...) { throw; }
  }
  DAT_143255108 = vtbl_14195c750;
  DAT_143255110 = vtbl_14195c770;
  DAT_143255118 = vtbl_14195c788;
  crt_atexit(dtor_1417a2270);
}
