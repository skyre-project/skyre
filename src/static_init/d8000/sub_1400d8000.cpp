// name: hkpDefaultWorldMemoryWatchDog_InitTypeInfo  // src: GUESS (confidence: medium) (fills 6-slot type-info table with class name, "!" name, factory pointers, size 0x18)
// sub_1400d8000 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264f40
// ("hkpDefaultWorldMemoryWatchDog"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8000_r;
extern "C" void* GetGlobal_52e00(void);  // 140b52e00
extern "C" void hkpDefaultWorldMemoryWatchDog_dtor_51460(char* a);  // 140b51460
extern "C" void sub_140b51480(char* a);
extern "C" void* DAT_143264f40[6];

extern "C" void sub_1400d8000(void) {
  Opaque_1400d8000_r* r = (Opaque_1400d8000_r*)(GetGlobal_52e00());
  hkpDefaultWorldMemoryWatchDogTypeInfo[0] = (void*)"hkpDefaultWorldMemoryWatchDog";
  hkpDefaultWorldMemoryWatchDogTypeInfo[1] = (void*)"!hkpDefaultWorldMemoryWatchDog";
  hkpDefaultWorldMemoryWatchDogTypeInfo[2] = (void*)hkpDefaultWorldMemoryWatchDog_dtor_51460;
  hkpDefaultWorldMemoryWatchDogTypeInfo[3] = (void*)sub_140b51480;
  hkpDefaultWorldMemoryWatchDogTypeInfo[4] = r;
  hkpDefaultWorldMemoryWatchDogTypeInfo[5] = (void*)0x18;
}
