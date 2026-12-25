// name: `dynamic initializer for 'hkbCompiledExpressionSetTypeInfo''  // src: LE_MAP (??__EhkbCompiledExpressionSetTypeInfo@@YAXXZ, matched by unique string "!hkbCompiledExpressionSet")
// sub_1400ce530 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432607c0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae5f20, object size).
#include "global_names.h"  // global names
struct Opaque_1400ce530_r;
extern "C" void* GetGlobal_e5f20(void);  // 140ae5f20
extern "C" void hkbCompiledExpressionSet_dtor_dfcd0(char* a);  // 140adfcd0
extern "C" void sub_140adfcf0(char* a);
extern "C" unsigned long long DAT_1432607c0[6];

extern "C" void sub_1400ce530(void) {
  Opaque_1400ce530_r* r = (Opaque_1400ce530_r*)(GetGlobal_e5f20());
  hkbCompiledExpressionSetTypeInfo[0] = (unsigned long long)"hkbCompiledExpressionSet";
  hkbCompiledExpressionSetTypeInfo[1] = (unsigned long long)"!hkbCompiledExpressionSet";
  hkbCompiledExpressionSetTypeInfo[2] = (unsigned long long)hkbCompiledExpressionSet_dtor_dfcd0;
  hkbCompiledExpressionSetTypeInfo[3] = (unsigned long long)sub_140adfcf0;
  hkbCompiledExpressionSetTypeInfo[4] = (unsigned long long)r;
  hkbCompiledExpressionSetTypeInfo[5] = 0x38;
}
