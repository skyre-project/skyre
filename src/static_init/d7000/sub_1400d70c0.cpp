// name: `dynamic initializer for 'hkpAabbPhantomTypeInfo''  // src: LE_MAP (??__EhkpAabbPhantomTypeInfo@@YAXXZ, matched by unique string "!hkpAabbPhantom")
// sub_1400d70c0 -- static-initializer thunk: fill the 6-slot RTTI/type-info record at 0x143264cd0
// ("hkpAabbPhantom"): name, "!"-name, two class-factory fn pointers, the
// type getter's result, and the instance size.
#include "global_names.h"  // global names
struct Opaque_1400d70c0_r;
extern "C" void* hkpAabbPhantom_getVtable(void);  // 140b52c70
extern "C" void hkpAabbPhantom_hkpAabbPhantom_IfNotNull(char* a);  // 140b513b0
extern "C" void sub_140b513c0(char* a);
extern "C" void* DAT_143264cd0[6];

extern "C" void sub_1400d70c0(void) {
  Opaque_1400d70c0_r* r = (Opaque_1400d70c0_r*)(hkpAabbPhantom_getVtable());
  hkpAabbPhantomTypeInfo[0] = (void*)"hkpAabbPhantom";
  hkpAabbPhantomTypeInfo[1] = (void*)"!hkpAabbPhantom";
  hkpAabbPhantomTypeInfo[2] = (void*)hkpAabbPhantom_hkpAabbPhantom_IfNotNull;
  hkpAabbPhantomTypeInfo[3] = (void*)sub_140b513c0;
  hkpAabbPhantomTypeInfo[4] = r;
  hkpAabbPhantomTypeInfo[5] = (void*)0x130;
}
