// name: StaticInit_ReservedNodeNames_1431a56c0  // src: GUESS (confidence: high) (constructs the 11 global BSFixedStrings that IsReservedNodeName compares with)
// Static-initializer thunk (E): constructs a global array of 11 elements of 0x8 bytes
// via the EH-aware vector constructor iterator, then queues its dtor via atexit.
// VA 0x140019040, 60 bytes.
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void BSFixedString_ctor_9a7d0(void*);  // 14019a7d0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void sub_141747880();
extern "C" char DAT_1431a56c0[];

extern "C" void sub_140019040() {
  EHVectorConstructorIterator(g_StaticInit_ReservedNodeNames_data, 0x8, 11, BSFixedString_ctor_9a7d0, BSFixedString_Release);
  crt_atexit(sub_141747880);
}
