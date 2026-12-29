// name: StaticInit_ImageSpaceModifierBlocks_1431db5d0  // src: GUESS (confidence: medium) (constructs a global array of 0x2D5 blocks of 0x14 bytes used by TESImageSpaceModifier::ReadColorInterpolator)
// Static-initializer thunk (E): constructs a global array of 0x2d5 elements of 0x14 bytes
// via the EH-aware vector constructor iterator, then queues its dtor via atexit.
// VA 0x140019b80, 62 bytes.
#include "global_names.h"  // global names
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void NiLinColorKey_ctor(void*);  // 1402a8ae0
extern "C" void EmptyFunction_a8ba0(void*);  // 1402a8ba0
extern "C" void sub_141748140();
extern "C" char DAT_1431db5d0[];

extern "C" void sub_140019b80() {
  EHVectorConstructorIterator(g_StaticInit_ImageSpaceModifierBlocks_data, 0x14, 0x2d5, NiLinColorKey_ctor, EmptyFunction_a8ba0);
  crt_atexit(sub_141748140);
}
