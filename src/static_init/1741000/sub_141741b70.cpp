// name: Setting_bDecalOcclusionQuery_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079328 is the setting "bDecalOcclusionQuery:Decals")
// sub_141741b70: set SettingT<INISettingCollection> global vtable, virtual-init via sub_14019d780 result, then dtor the global at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_142079328[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct DtorGuard {
  ~DtorGuard() { ((Setting*)DAT_142079328)->Destroy(); }
};
}

extern "C" void sub_141741b70() {
  DtorGuard guard;
  *(void**)DAT_142079328 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting((void*)DAT_142079328);
}
