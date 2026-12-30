// name: StaticInit_MovementMessageBlocked  // src: GUESS (confidence: medium) (lazily resolves "MovementMessageBlocked" type id, sets vtables, registers atexit cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f2b70: lazily init MovementMessageBlocked factory entry, register vtable, tail-call atexit registrar.
#include "types/Struct_1407a6be0.h"
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void* BSTSingletonImplicit_QInstance_a6e20(void* self);  // 1407a6e20
extern "C" void BSTScatterTable_Insert_a6be0(void* a, int* b, void** c, char* d);  // 1407a6be0
extern "C" void sub_1417b6aa0(void);
extern "C" int DAT_143350aa0;
extern "C" void* DAT_143350a98;
extern "C" char DAT_141ac4938[];
extern "C" char DAT_141ac4978[];
extern "C" char DAT_141ac49f0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1400f2b70(__int64 singletonSrc /* src: GUESS (medium) */) {
  try {
    int savedID = MovementMessageBlocked_GetClassType_icrc;
    if (!savedID) {
      BSCRC32_GenerateCRC_e2240((unsigned*)&MovementMessageBlocked_GetClassType_icrc, "MovementMessageBlocked", 0);
      savedID = MovementMessageBlocked_GetClassType_icrc;
    }
    int typeID = savedID;
    DAT_143350a98 = (void*)AutoRegisterFactory_BSTDerivedCreator_MovementMessageBlocked_MovementMessage_BSTSmartPointerPathingFactoryMana;
    void* factory = (void*)&DAT_143350a98;
    char inserted;
    Struct_1407a6be0* factoryTable = (Struct_1407a6be0*)((char*)BSTSingletonImplicit_QInstance_a6e20((void*)singletonSrc) + 8);  // src: GUESS (confidence: low) (read off the code: v2 -> Struct_1407a6be0)
    BSTScatterTable_Insert_a6be0((void*)factoryTable, &typeID, &factory, &inserted);
    DAT_143350a98 = (void*)AutoRegisterPathing_MovementMessageBlocked_BSTSmartPointerPathingFactoryManager_MovementMessage_64_vftable;
  } catch (...) {
    throw;
  }
  return crt_atexit(sub_1417b6aa0);
}
