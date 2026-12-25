// name: StaticInit_hkpCharacterRigidBodyCinfoTypeInfo  // src: GUESS (confidence: medium) (fills name, "!"-scoped name, ctor/dtor, size 0x80 for hkpCharacterRigidBodyCinfo record)
// sub_1400daed0 -- static-initializer thunk: fill the 6-slot type-info record at 0x143266300
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9c820, object size)
// for the Havok class "hkpCharacterRigidBodyCinfo".
#include "global_names.h"  // global names
struct Opaque_1400daed0_r;
extern "C" void* GetGlobal_9c820(void);  // 140b9c820
extern "C" void hkpCharacterRigidBodyCinfo_dtor_9b3b0(void);  // 140b9b3b0
extern "C" void sub_140b9b3d0(void);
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
extern "C" TypeInfoRec DAT_143266300;

extern "C" void sub_1400daed0(void) {
  Opaque_1400daed0_r* r = (Opaque_1400daed0_r*)(GetGlobal_9c820());
  hkpCharacterRigidBodyCinfoTypeInfo.name = "hkpCharacterRigidBodyCinfo";
  hkpCharacterRigidBodyCinfoTypeInfo.scopedName = "!hkpCharacterRigidBodyCinfo";
  hkpCharacterRigidBodyCinfoTypeInfo.ctor = hkpCharacterRigidBodyCinfo_dtor_9b3b0;
  hkpCharacterRigidBodyCinfoTypeInfo.dtor = sub_140b9b3d0;
  hkpCharacterRigidBodyCinfoTypeInfo.result = r;
  hkpCharacterRigidBodyCinfoTypeInfo.size = 0x80;
}
