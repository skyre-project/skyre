// name: `dynamic initializer for 'hkbIntEventPayloadTypeInfo''  // src: LE_MAP (??__EhkbIntEventPayloadTypeInfo@@YAXXZ, matched by unique string "!hkbIntEventPayload")
// sub_1400d11a0 -- static-initializer thunk: fill the 6-slot type-info record at 0x14325c890
// (name, "!"-scoped name, constructor fn, destructor fn, result of sub_140ae6650, object size) for "hkbIntEventPayload".
#include "global_names.h"  // global names
struct Opaque_1400d11a0_r;
extern "C" void* GetGlobal_e6650(void);  // 140ae6650
extern "C" void hkbIntEventPayload_dtor_dd400(char* a);  // 140add400
extern "C" void sub_140add420(char* a);
extern "C" unsigned long long DAT_14325c890[6];

extern "C" void sub_1400d11a0(void) {
  Opaque_1400d11a0_r* r = (Opaque_1400d11a0_r*)(GetGlobal_e6650());
  hkbIntEventPayloadTypeInfo[0] = (unsigned long long)"hkbIntEventPayload";
  hkbIntEventPayloadTypeInfo[1] = (unsigned long long)"!hkbIntEventPayload";
  hkbIntEventPayloadTypeInfo[2] = (unsigned long long)hkbIntEventPayload_dtor_dd400;
  hkbIntEventPayloadTypeInfo[3] = (unsigned long long)sub_140add420;
  hkbIntEventPayloadTypeInfo[4] = (unsigned long long)r;
  hkbIntEventPayloadTypeInfo[5] = 0x18;
}
