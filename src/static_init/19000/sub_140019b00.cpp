// name: NiColorData_ArrayInit  // src: GUESS (confidence: medium) (constructs 0x111 NiColorData elements at DAT_1431cc630 via vector ctor iterator, atexit dtor)
// Static-initializer thunk (E): constructs a global array of 0x111 elements of 0x28 bytes
// via the EH-aware vector constructor iterator, then queues its dtor via atexit.
// VA 0x140019b00, 62 bytes.
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void NiColorData_ctor(void*);  // 1402a8a80
extern "C" void NiColorData_dtor(void*);  // 140f61f00
extern "C" void sub_141748100();
extern "C" char DAT_1431cc630[];

extern "C" void sub_140019b00() {
  EHVectorConstructorIterator(g_NiColorData, 0x28, 0x111, NiColorData_ctor, NiColorData_dtor);
  crt_atexit(sub_141748100);
}
