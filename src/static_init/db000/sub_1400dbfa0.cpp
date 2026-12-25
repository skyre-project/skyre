// name: InitTypeInfo_hkpSerializedDisplayMarkerList  // src: GUESS (confidence: medium) (fills a 6-slot Havok type-info record with the class name, "!" scoped name, ctor/dtor, and size 0x20)
// sub_1400dbfa0 -- static-initializer thunk: fill the 6-slot type-info record at 0x1432655e0
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9ca60, object size)
// for the Havok class "hkpSerializedDisplayMarkerList".
#include "global_names.h"  // global names
struct Opaque_1400dbfa0_r;
extern "C" void* GetGlobal_9ca60(void);  // 140b9ca60
extern "C" void hkpSerializedDisplayMarkerList_dtor_9b780(void);  // 140b9b780
extern "C" void sub_140b9b7a0(void);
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
extern "C" TypeInfoRec DAT_1432655e0;

extern "C" void sub_1400dbfa0(void) {
  Opaque_1400dbfa0_r* r = (Opaque_1400dbfa0_r*)(GetGlobal_9ca60());
  hkpSerializedDisplayMarkerListTypeInfo.name = "hkpSerializedDisplayMarkerList";
  hkpSerializedDisplayMarkerListTypeInfo.scopedName = "!hkpSerializedDisplayMarkerList";
  hkpSerializedDisplayMarkerListTypeInfo.ctor = hkpSerializedDisplayMarkerList_dtor_9b780;
  hkpSerializedDisplayMarkerListTypeInfo.dtor = sub_140b9b7a0;
  hkpSerializedDisplayMarkerListTypeInfo.result = r;
  hkpSerializedDisplayMarkerListTypeInfo.size = 0x20;
}
