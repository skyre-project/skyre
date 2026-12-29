// name: RegisterPathingCreator  // src: GUESS (confidence: medium) (installs creator vftable, registers id, &creator with factory manager singleton, then atexitdtor)
// Static-initializer thunk: pathing-factory registration; the class id comes from a getter call.
// Installs the factory vftable in the shared creator object, registers (id, &creator) with the factory
// manager singleton (+8), installs the final vftable, atexit(dtor).  Address-taken locals are scoped in a
// block so the final atexit stays a tail call.  VA 0x1400a8f80, 108 bytes.  Build: -EHs.
#include "static_init_scope.h"
extern "C" int MovementMessageMovementTypeChange_GetType_a73f0();  // 1407a73f0
extern "C" char* BSTSingletonImplicit_QInstance_a6e20();  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* table, int* id, void** creator, void* out);  // 1407a6be0
extern "C" void dtor_14179df00();
extern "C" const void* DAT_14324fe00;
extern "C" const char vtbl_141930fc8[]; extern "C" const char vtbl_141931008[];

extern "C" void sub_1400a8f80() {
  {
    char out;  // 1-byte result slot (smallest local -> lowest frame slot)
    int id = MovementMessageMovementTypeChange_GetType_a73f0();
    DAT_14324fe00 = vtbl_141930fc8;
    void* creator = &DAT_14324fe00;
    try { BSTScatterTable_Insert_a6be0(BSTSingletonImplicit_QInstance_a6e20() + 8, &id, &creator, &out); } catch (...) { throw; }
  }
  DAT_14324fe00 = vtbl_141931008;
  atexit(dtor_14179df00);
}
