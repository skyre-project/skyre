// name: InitGlobalArray_189E  // src: GUESS (confidence: medium) (calls EH vector ctor iterator on 0x189e 8-byte elements, then atexit-registers the dtor)
// Static-initializer thunk (E): constructs a global array of 0x189e elements of 0x8 bytes
// via the EH-aware vector constructor iterator, then queues its dtor via atexit.
// VA 0x140019bc0, 62 bytes.
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void NiLinFloatKey_ctor(void*);  // 1402a8af0
extern "C" void EmptyFunction_a8bb0(void*);  // 1402a8bb0
extern "C" void sub_141748160();
extern "C" char DAT_1431cf0e0[];

extern "C" void sub_140019bc0() {
  EHVectorConstructorIterator(g_InitGlobalArray_189E_data, 0x8, 0x189e, NiLinFloatKey_ctor, EmptyFunction_a8bb0);
  crt_atexit(sub_141748160);
}
