// name: hkpLinearParametricCurve_StaticInit  // src: GUESS (confidence: high) (fills type-info record with "hkpLinearParametricCurve" name strings, factory pointers, instance size)
// sub_1400d8a20 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143263480
// ("hkpLinearParametricCurve"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d8a20_r;
extern "C" void* GetGlobal_52ea0(void);  // 140b52ea0
extern "C" void hkpLinearParametricCurve_dtor_507f0(char* a);  // 140b507f0
extern "C" void sub_140b50810(char* a);
extern "C" void* DAT_143263480[6];

extern "C" void sub_1400d8a20(void) {
  Opaque_1400d8a20_r* r = (Opaque_1400d8a20_r*)(GetGlobal_52ea0());
  hkpLinearParametricCurveTypeInfo[0] = (void*)"hkpLinearParametricCurve";
  hkpLinearParametricCurveTypeInfo[1] = (void*)"!hkpLinearParametricCurve";
  hkpLinearParametricCurveTypeInfo[2] = (void*)hkpLinearParametricCurve_dtor_507f0;
  hkpLinearParametricCurveTypeInfo[3] = (void*)sub_140b50810;
  hkpLinearParametricCurveTypeInfo[4] = r;
  hkpLinearParametricCurveTypeInfo[5] = (void*)0x50;
}
