// name: `dynamic initializer for 'hkbEventPayloadListTypeInfo''  // src: LE_MAP (??__EhkbEventPayloadListTypeInfo@@YAXXZ, matched by unique string "!hkbEventPayloadList")
// sub_1400cf750 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325cb90
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6260, object size) for "hkbEventPayloadList".
#include "global_names.h"  // global names
struct Opaque_1400cf750_r;
extern "C" void* GetGlobal_e6260(void);  // 140ae6260
extern "C" void hkbEventPayloadList_dtor_dd590(char* a);  // 140add590
extern "C" void sub_140add5b0(char* a);
extern "C" unsigned long long DAT_14325cb90[6];

extern "C" void sub_1400cf750(void) {
  Opaque_1400cf750_r* r = (Opaque_1400cf750_r*)(GetGlobal_e6260());
  hkbEventPayloadListTypeInfo[0] = (unsigned long long)"hkbEventPayloadList";
  hkbEventPayloadListTypeInfo[1] = (unsigned long long)"!hkbEventPayloadList";
  hkbEventPayloadListTypeInfo[2] = (unsigned long long)hkbEventPayloadList_dtor_dd590;
  hkbEventPayloadListTypeInfo[3] = (unsigned long long)sub_140add5b0;
  hkbEventPayloadListTypeInfo[4] = (unsigned long long)r;
  hkbEventPayloadListTypeInfo[5] = 0x20;
}
