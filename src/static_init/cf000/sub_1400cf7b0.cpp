// name: `dynamic initializer for 'hkbEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbEventPayload")
// sub_1400cf7b0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c790
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6250, object size) for "hkbEventPayload".
#include "global_names.h"  // global names
struct Opaque_1400cf7b0_r;
extern "C" void* GetGlobal_e6250(void);  // 140ae6250
extern "C" void hkbEventPayload_dtor_dd3a0(char* a);  // 140add3a0
extern "C" void sub_140add3c0(char* a);
extern "C" unsigned long long DAT_14325c790[6];

extern "C" void sub_1400cf7b0(void) {
  Opaque_1400cf7b0_r* r = (Opaque_1400cf7b0_r*)(GetGlobal_e6250());
  hkbEventPayloadTypeInfo[0] = (unsigned long long)"hkbEventPayload";
  hkbEventPayloadTypeInfo[1] = (unsigned long long)"!hkbEventPayload";
  hkbEventPayloadTypeInfo[2] = (unsigned long long)hkbEventPayload_dtor_dd3a0;
  hkbEventPayloadTypeInfo[3] = (unsigned long long)sub_140add3c0;
  hkbEventPayloadTypeInfo[4] = (unsigned long long)r;
  hkbEventPayloadTypeInfo[5] = 0x10;
}
