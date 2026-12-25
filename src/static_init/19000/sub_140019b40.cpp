// name: InitGlobalNiFloatDataArray  // src: GUESS (confidence: medium) (vector-ctor iterator builds 0xf7a NiFloatData elements at a global, then atexit dtor)
// Static-initializer thunk (E): constructs a global array of 0xf7a elements of 0x28 bytes
// via the EH-aware vector constructor iterator, then queues its dtor via atexit.
// VA 0x140019b40, 62 bytes.
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void NiFloatData_ctor(void*);  // 1402a8ab0
extern "C" void NiFloatData_dtor(void*);  // 140f60ca0
extern "C" void sub_141748120();
extern "C" char DAT_1431a5b20[];

extern "C" void sub_140019b40() {
  EHVectorConstructorIterator(g_NiFloatData, 0x28, 0xf7a, NiFloatData_ctor, NiFloatData_dtor);
  crt_atexit(sub_141748120);
}
