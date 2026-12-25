// name: Setting_fQuestScriptDelayTime_MAIN_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e518 is the setting "fQuestScriptDelayTime:MAIN")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001d2b0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fQuestScriptDelayTime_MAIN_AtExit();  // 14174a480
extern "C" const char DAT_14207e518[];

extern "C" void sub_14001d2b0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207e518);
  }
  crt_atexit(Setting_fQuestScriptDelayTime_MAIN_AtExit);
}
