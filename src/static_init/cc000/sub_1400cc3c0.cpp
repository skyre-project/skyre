// name: `dynamic initializer for 'hkTrackerSerializableScanSnapshotTypeInfo''  // src: LE_MAP (??__EhkTrackerSerializableScanSnapshotTypeInfo@@YAXXZ, matched by unique string "!hkTrackerSerializableScanSnapshot")
// sub_1400cc3c0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325ac50
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140aaa520, object size).
#include "global_names.h"  // global names
struct Opaque_1400cc3c0_r;
extern "C" void* hkTrackerSerializableScanSnapshot_getVtable(void);  // 140aaa520
extern "C" void sub_140aa9ed0(void);
extern "C" void sub_140aa9ee0(void);

struct TypeInfoRec {
  const char* name;
  const char* scopedName;
  void (*ctor)(void);
  void (*dtor)(void);
  void* result;
  unsigned long long size;
};
extern "C" TypeInfoRec DAT_14325ac50;

extern "C" void sub_1400cc3c0(void) {
  Opaque_1400cc3c0_r* r = (Opaque_1400cc3c0_r*)(hkTrackerSerializableScanSnapshot_getVtable());
  hkTrackerSerializableScanSnapshotTypeInfo.name = "hkTrackerSerializableScanSnapshot";
  hkTrackerSerializableScanSnapshotTypeInfo.scopedName = "!hkTrackerSerializableScanSnapshot";
  hkTrackerSerializableScanSnapshotTypeInfo.ctor = sub_140aa9ed0;
  hkTrackerSerializableScanSnapshotTypeInfo.dtor = sub_140aa9ee0;
  hkTrackerSerializableScanSnapshotTypeInfo.result = r;
  hkTrackerSerializableScanSnapshotTypeInfo.size = 0x80;
}
