// name: Setting_bDebugFaceGenCriticalSection_Debug_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07a0 is the setting "bDebugFaceGenCriticalSection:Debug")
// Initializes the INISettingCollection setting global: sets its vtable, registers it via a virtual call, then runs the cleanup callee.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420b07a0[];
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

extern "C" void sub_14178a000() {
  try {
    *(void**)DAT_1420b07a0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)DAT_1420b07a0);
    ((Setting*)DAT_1420b07a0)->Destroy();
  } catch (...) {
    throw;
  }
}
