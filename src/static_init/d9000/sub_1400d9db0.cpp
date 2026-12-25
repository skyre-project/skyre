// name: StaticInit_hkpSimulationTypeInfo  // src: GUESS (confidence: medium) (fills the 6-slot type-info record for "hkpSimulation" with name, scoped name, ctor/dtor, size 0x40)
// sub_1400d9db0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265010
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b52ff0, object size)
// for the Havok class "hkpSimulation".
#include "global_names.h"  // global names
struct Opaque_1400d9db0_r;
extern "C" void* GetGlobal_52ff0(void);  // 140b52ff0
extern "C" void hkpSimulation_dtor_514a0(void);  // 140b514a0
extern "C" void sub_140b514c0(void);
namespace {
struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_143265010;

extern "C" void sub_1400d9db0(void) {
  Opaque_1400d9db0_r* r = (Opaque_1400d9db0_r*)(GetGlobal_52ff0());
  hkpSimulationTypeInfo.name = "hkpSimulation";
  hkpSimulationTypeInfo.scopedName = "!hkpSimulation";
  hkpSimulationTypeInfo.ctor = hkpSimulation_dtor_514a0;
  hkpSimulationTypeInfo.dtor = sub_140b514c0;
  hkpSimulationTypeInfo.result = r;
  hkpSimulationTypeInfo.size = 0x40;
}
