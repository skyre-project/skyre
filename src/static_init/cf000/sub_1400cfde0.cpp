// name: `dynamic initializer for 'hkbExpressionDataArrayTypeInfo''  // src: LE_MAP (??__EhkbExpressionDataArrayTypeInfo@@YAXXZ, matched by unique string "!hkbExpressionDataArray")
// sub_1400cfde0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325df30
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6320, object size) for "hkbExpressionDataArray".
#include "global_names.h"  // global names
struct Opaque_1400cfde0_r;
extern "C" void* GetGlobal_e6320(void);  // 140ae6320
extern "C" void hkbExpressionDataArray_dtor_de2b0(char* a);  // 140ade2b0
extern "C" void sub_140ade2d0(char* a);
extern "C" unsigned long long DAT_14325df30[6];

extern "C" void sub_1400cfde0(void) {
  Opaque_1400cfde0_r* r = (Opaque_1400cfde0_r*)(GetGlobal_e6320());
  hkbExpressionDataArrayTypeInfo[0] = (unsigned long long)"hkbExpressionDataArray";
  hkbExpressionDataArrayTypeInfo[1] = (unsigned long long)"!hkbExpressionDataArray";
  hkbExpressionDataArrayTypeInfo[2] = (unsigned long long)hkbExpressionDataArray_dtor_de2b0;
  hkbExpressionDataArrayTypeInfo[3] = (unsigned long long)sub_140ade2d0;
  hkbExpressionDataArrayTypeInfo[4] = (unsigned long long)r;
  hkbExpressionDataArrayTypeInfo[5] = 0x20;
}
