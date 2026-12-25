// name: InitTypeInfo_hkpSerializedAgentNnEntry  // src: GUESS (confidence: medium) (static initializer filling the 6-slot record with the class name, ctor/dtor, size 0x170)
// sub_1400dbe60 -- static-initializer thunk: fill the 6-slot type-info record at 0x143265f80
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140b9ca20, object size)
// for the Havok class "hkpSerializedAgentNnEntry".
#include "global_names.h"  // global names
struct Opaque_1400dbe60_r;
extern "C" void* hkpSerializedAgentNnEntry_getVtable(void);  // 140b9ca20
extern "C" void hkpSerializedAgentNnEntry_dtor_9b700(void);  // 140b9b700
extern "C" void sub_140b9b720(void);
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
extern "C" TypeInfoRec DAT_143265f80;

extern "C" void sub_1400dbe60(void) {
  Opaque_1400dbe60_r* r = (Opaque_1400dbe60_r*)(hkpSerializedAgentNnEntry_getVtable());
  hkpSerializedAgentNnEntryTypeInfo.name = "hkpSerializedAgentNnEntry";
  hkpSerializedAgentNnEntryTypeInfo.scopedName = "!hkpSerializedAgentNnEntry";
  hkpSerializedAgentNnEntryTypeInfo.ctor = hkpSerializedAgentNnEntry_dtor_9b700;
  hkpSerializedAgentNnEntryTypeInfo.dtor = sub_140b9b720;
  hkpSerializedAgentNnEntryTypeInfo.result = r;
  hkpSerializedAgentNnEntryTypeInfo.size = 0x170;
}
