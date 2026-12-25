// name: InitStaticGlobalContainer  // src: GUESS (confidence: low) (in-place constructs global at DAT_1431e0850 with base ctor, zeroes fields, registers atexit dtor)
// Static-initializer thunk (G): in-place construction of a global container (185 bytes, VA 0x140020e70).
// Layout (relative to the global at DAT_1431e0850): +0x00 base (sub_1404a6630), +0x38 head ptr (-> pair at +0x68),
// +0x40..0x64 zeroed scalars, +0x68 PairA{Arr(sub_140ce0cb0) + Tail(sub_140ce0970); ~ = dtor_14029c850},
// +0x80 PairB{Arr + Tail; no dtor of its own}, +0x98/+0xa0 zeroed tail.
// The two Arr members have dtor_140ce0f30; modelling them as real members with dtors reproduces the retail
// FH3 unwind map (3 states, spill of the pending Arr to [rsp+0x40], NOP after every member ctor call).
// Member ctors are bound by /alternatename to the retail functions (they are C-ABI thiscall-compatible).
// Unique type names so the alternatename aliases cannot collide with another TU's types in the relink.
// No-NULL-check placement new: a noexcept placement operator suppresses the G-level `this` spill.
extern "C" void ConditionCheckParams_ctor(void* self);  // 1404a6630
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void sub_14174c540();
extern "C" void dtor_140ce0f30(void*);
extern "C" void dtor_14029c850(void*);
#include <string.h>
#include "global_names.h"  // global names
struct M3dHere {};
inline void* operator new(unsigned long long, M3dHere, void* p) noexcept { return p; }
struct M3dArr { char b[16]; M3dArr(); ~M3dArr() { dtor_140ce0f30(this); } };
struct M3dTail { char b[8]; M3dTail(); };
struct M3dPairA { M3dArr a; M3dTail t; ~M3dPairA() { dtor_14029c850(this); } };
struct M3dPairB { M3dArr a; M3dTail t; };
#pragma comment(linker, "/alternatename:??0M3dArr@@QEAA@XZ=sub_140ce0cb0")
#pragma comment(linker, "/alternatename:??0M3dTail@@QEAA@XZ=sub_140ce0970")
extern "C" char DAT_1431e0850[];
#define FLD(T, off) (*(T*)(g_ConditionCheckParams_2 + (off)))

extern "C" void sub_140020e70() {
  ConditionCheckParams_ctor(g_ConditionCheckParams_2);
  FLD(void*, 0x38) = 0;
  memset(g_ConditionCheckParams_2 + 0x40, 0, 16);
  FLD(unsigned int, 0x50) = 0;
  FLD(unsigned long long, 0x58) = 0;
  FLD(unsigned int, 0x60) = 0;
  FLD(unsigned char, 0x64) = 0;
  M3dPairA* p = new (M3dHere(), g_ConditionCheckParams_2 + 0x68) M3dPairA;
  new (M3dHere(), g_ConditionCheckParams_2 + 0x80) M3dPairB;
  FLD(unsigned long long, 0x98) = 0;
  FLD(unsigned int, 0xa0) = 0;
  FLD(void*, 0x38) = p;
  crt_atexit(sub_14174c540);
}
