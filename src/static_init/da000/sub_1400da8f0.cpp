// name: hkpConvexPieceStreamData::InitTypeInfo  // src: GUESS (confidence: medium) (fills the static type-info record with the class name, ctor/dtor, and size 0x40)
// sub_1400da8f0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432653a0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b8db20, object size)
// for the Havok class "hkpConvexPieceStreamData".
#include "global_names.h"  // global names
struct Opaque_1400da8f0_r;
extern "C" void* GetGlobal_8db20(void);  // 140b8db20
extern "C" void hkpConvexPieceStreamData_finishLoadedObject(void);  // 140b8d920
extern "C" void sub_140b8d940(void);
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
extern "C" TypeInfoRec DAT_1432653a0;

extern "C" void sub_1400da8f0(void) {
  Opaque_1400da8f0_r* r = (Opaque_1400da8f0_r*)(GetGlobal_8db20());
  hkpConvexPieceStreamDataTypeInfo.name = "hkpConvexPieceStreamData";
  hkpConvexPieceStreamDataTypeInfo.scopedName = "!hkpConvexPieceStreamData";
  hkpConvexPieceStreamDataTypeInfo.ctor = hkpConvexPieceStreamData_finishLoadedObject;
  hkpConvexPieceStreamDataTypeInfo.dtor = sub_140b8d940;
  hkpConvexPieceStreamDataTypeInfo.result = r;
  hkpConvexPieceStreamDataTypeInfo.size = 0x40;
}
