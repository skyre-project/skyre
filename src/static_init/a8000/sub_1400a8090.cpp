// name: RegisterMovementParametersFixedFactory  // src: GUESS (confidence: medium) (lazily resolves class id from name string, installs factory vtable, registers with factory manager s)
// Static-initializer thunk: pathing-factory registration of class "MovementParametersFixed".  Lazily resolves the class id
// (string-id ctor, only if still 0), installs the factory vftable in the shared creator object, registers
// (id, &creator) with the factory manager singleton (+8), installs the final vftable, atexit(dtor).
// Address-taken locals scoped in a block so the final atexit stays a tail call.  VA 0x1400a8090, 141 bytes.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSCRC32_GenerateCRC_e2240(int* id, const char* name, int flag);  // 140ce2240
extern "C" char* sub_140792e60();
extern "C" void HashTable_Insert(void* table, int* id, void** creator, void* out);  // 140792b90
extern "C" void dtor_14179d8b0();
extern "C" int DAT_14324f08c;
extern "C" const void* DAT_14324f098;
extern "C" const char vtbl_14192e0f8[]; extern "C" const char vtbl_14192e138[];

extern "C" void sub_1400a8090() {
  if (MovementParametersFixed_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&MovementParametersFixed_GetClassType_icrc, "MovementParametersFixed", 0);
  {
    char out;  // 1-byte result slot (smallest local -> lowest frame slot)
    int id = MovementParametersFixed_GetClassType_icrc;
    DAT_14324f098 = vtbl_14192e0f8;
    void* creator = &DAT_14324f098;
    try { HashTable_Insert(sub_140792e60() + 8, &id, &creator, &out); } catch (...) { throw; }
  }
  DAT_14324f098 = vtbl_14192e138;
  atexit(dtor_14179d8b0);
}
