// BSScript__UnlinkedTypes__Object: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__Object.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__UnlinkedTypes__Object.cpp.
#include "types/BSScript__UnlinkedTypes__Object.h"
#include "pex8_common.h"
#include <new>
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char* sub_1414e2a80(void*);
extern "C" char* BSScript_UnlinkedTypes_FunctionTable_ctor(void*);  // 1414e2b80
extern "C" void  BSScript_UnlinkedTypes_Object_DestroyMemberArray(void*);  // 1414e3590
extern "C" void  BSScrapHashMap_Clear_AtOffset_0x8(void*);  // 1414e3530
extern "C" void  BSScript_Internal_VariableTable_Clear_AtOffset_0x8(void*);  // 1414a8470
extern "C" void  BSTScatterTable_Clear_AtOffset_0x8_a8440(void*);  // 1414a8440
extern "C" void  BSTScatterTable_Clear_AtOffset_0x8_a8460(void*);  // 1414a8460
extern "C" void  BSScatterTable_Clear_AtOffset_0x8(void*);  // 1414a8450
extern "C" void  ScatterTable_Clear_AtOffset_0x8(void*);  // 1414e3560
extern "C" char DAT_1420d659c[];
extern "C" char DAT_1420d6598[];
extern "C" char DAT_1420d6590[];
extern "C" char DAT_1420d6614[];
namespace {
#pragma pack(push, 1)
struct FS {
  void* p;
  __forceinline FS() { void* volatile k = this; BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
  __forceinline ~FS() { BSFixedString_Release(this); }
};
struct DbgArr {                 // +0x28, 0x28 bytes
  long long a, b, c;
  unsigned d;
  char pad[4];
  char tail[8];
  __forceinline DbgArr() : a(0), b(0), c(0), d(0) { void* volatile k = this; void* volatile k2 = &b; BSTArrayBase_ctor(tail); }
  __forceinline ~DbgArr() { BSScript_UnlinkedTypes_Object_DestroyMemberArray(this); }
};
struct FlagTbl {                // +0x50, 0x30 bytes
  char d[0x30];
  __forceinline FlagTbl() { sub_1414e2a80(this); }
  __forceinline ~FlagTbl() { BSScrapHashMap_Clear_AtOffset_0x8(this); }
};
struct FnTbl {                  // 0x30 bytes, ctor 1414e2b80
  char d[0x30];
  void (*dtor)(void*);
};
struct FnTblA {                 // +0x100 / +0x130
  char d[0x30];
  __forceinline FnTblA() { BSScript_UnlinkedTypes_FunctionTable_ctor(this); }
  __forceinline ~FnTblA() { BSTScatterTable_Clear_AtOffset_0x8_a8460(this); }
};
template <int K> struct ScTbl;
#define SCTBL(NAME, SENT, DT)                                        \
  struct NAME {                                                      \
    char p[8];                                                       \
    char q[4];                                                       \
    long long cnt;                                                   \
    unsigned idx;                                                    \
    void* sentinel;                                                  \
    void* alloc;                                                     \
    long long entries;                                               \
    __forceinline NAME() {                                           \
      void* volatile k = this; void* volatile k2 = &q;               \
      cnt = 0;                                                       \
      idx = 0;                                                       \
      sentinel = SENT;                                               \
      alloc = MMHeap();                                              \
      entries = 0;                                                   \
    }                                                                \
    __forceinline ~NAME() { DT(this); }                              \
  };
SCTBL(VarTbl, g_BSScript_CompiledScriptLoader_ReadObject_data_3, BSScript_Internal_VariableTable_Clear_AtOffset_0x8)      // +0xA0
SCTBL(PropTbl, g_BSScript_CompiledScriptLoader_ReadObject_data_2, BSTScatterTable_Clear_AtOffset_0x8_a8440)     // +0xD0
SCTBL(StateTbl, g_BSScript_CompiledScriptLoader_ReadObject_data, BSScatterTable_Clear_AtOffset_0x8)    // +0x160
SCTBL(InitTbl, g_BSScript_UnlinkedTypes_Object_Ctor_data, ScatterTable_Clear_AtOffset_0x8)     // +0x198
struct Obj {
  FS s0;
  long long f8;
  FS s10;
  FS s18;
  char b20;
  char pad21[7];
  DbgArr dbg;
  FlagTbl flags;
  FS s80;
  FS s88;
  FS s90;
  unsigned f98;
  char pad9c[4];
  VarTbl vars;
  PropTbl props;
  FnTblA gfn;
  FnTblA ifn;
  StateTbl states;
  unsigned f190;
  char pad194[4];
  InitTbl inits;
  FS s1c8;
  __forceinline Obj() : f8(0), b20(0), f98(0), f190(0) {}
};
#pragma pack(pop)
}

// sub_1414e2f40  name: BSScript::UnlinkedTypes::Object::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1414e2f40 -- UnlinkedTypes::Object constructor (0x1D0 bytes): header strings (+0/+0x10/+0x18) from
// the empty BSFixedString, debug-info fields (+0x20..+0x48), user-flag table (+0x58), name/parent/doc
// strings (+0x80/+0x88/+0x90), user flags (+0x98), then the scatter tables: variables (+0xA8), properties
// (+0xD8), global fns (+0x108), instance fns (+0x138), states (+0x168), init values (+0x1A0), and the
// auto-state string (+0x1C8). Members are modelled as sub-objects at their exact offsets so that the
// retail unwind map (14 states, one per completed member) is reproduced.
BSScript__UnlinkedTypes__Object* BSScript__UnlinkedTypes__Object::Ctor() {
    SKD_FN(1414e2f40);
  __assume((char*)this);
  new ((char*)this) Obj();
  return this;
}
