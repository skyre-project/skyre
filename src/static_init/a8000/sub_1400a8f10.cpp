// name: RegisterPathingFactoryCreator  // src: GUESS (confidence: low) (static init installs vftable, registers id, &creator with factory manager singleton, atexit dtor)
// Static-initializer thunk: pathing-factory registration; the class id comes from a getter call.
// Installs the factory vftable in the shared creator object, registers (id, &creator) with the factory
// manager singleton (+8), installs the final vftable, atexit(dtor).  Address-taken locals are scoped in a
// block so the final atexit stays a tail call.  VA 0x1400a8f10, 108 bytes.  Build: -EHs.
#include "static_init_scope.h"
extern "C" int MovementMessageActorCollision_GetType_a6b20();  // 1407a6b20
extern "C" char* BSTSingletonImplicit_QInstance_a6e20();  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* table, int* id, void** creator, void* out);  // 1407a6be0
extern "C" void dtor_14179def0();
extern "C" const void* DAT_14324fdf0;
extern "C" const char vtbl_141930e68[]; extern "C" const char vtbl_141930ea8[];

extern "C" void sub_1400a8f10() {
  {
    char out;  // 1-byte result slot (smallest local -> lowest frame slot)
    int id = MovementMessageActorCollision_GetType_a6b20();
    DAT_14324fdf0 = vtbl_141930e68;
    void* creator = &DAT_14324fdf0;
    try { BSTScatterTable_Insert_a6be0(BSTSingletonImplicit_QInstance_a6e20() + 8, &id, &creator, &out); } catch (...) { throw; }
  }
  DAT_14324fdf0 = vtbl_141930ea8;
  atexit(dtor_14179def0);
}
