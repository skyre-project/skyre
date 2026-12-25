// name: RegisterMovementParametersPathingFactory  // src: GUESS (confidence: medium) (lazily resolves "MovementParameters" class id, registers creator with factory manager singleton, ate)
// Static-initializer thunk: pathing-factory registration of class "MovementParameters".  Lazily resolves the class id
// (string-id ctor, only if still 0), installs the factory vftable in the shared creator object, registers
// (id, &creator) with the factory manager singleton (+8), installs the final vftable, atexit(dtor).
// Address-taken locals scoped in a block so the final atexit stays a tail call.  VA 0x1400a8000, 141 bytes.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSCRC32_GenerateCRC_e2240(int* id, const char* name, int flag);  // 140ce2240
extern "C" char* sub_140792e60();
extern "C" void HashTable_Insert(void* table, int* id, void** creator, void* out);  // 140792b90
extern "C" void dtor_14179d8a0();
extern "C" int DAT_1431ec808;
extern "C" const void* DAT_14324f090;
extern "C" const char vtbl_14192e078[]; extern "C" const char vtbl_14192e0b8[];

extern "C" void sub_1400a8000() {
  if (MovementParameters_GetClassType_icrc == 0) BSCRC32_GenerateCRC_e2240(&MovementParameters_GetClassType_icrc, "MovementParameters", 0);
  {
    char out;  // 1-byte result slot (smallest local -> lowest frame slot)
    int id = MovementParameters_GetClassType_icrc;
    DAT_14324f090 = vtbl_14192e078;
    void* creator = &DAT_14324f090;
    try { HashTable_Insert(sub_140792e60() + 8, &id, &creator, &out); } catch (...) { throw; }
  }
  DAT_14324f090 = vtbl_14192e0b8;
  atexit(dtor_14179d8a0);
}
