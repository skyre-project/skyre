// name: Setting_uiTESAnimationBatchSize_Jobs_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bae0 is the setting "uiTESAnimationBatchSize:Jobs")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001b710, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_uiTESAnimationBatchSize_Jobs_AtExit();  // 1417491b0
extern "C" const char DAT_14207bae0[];

extern "C" void sub_14001b710() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207bae0);
  }
  crt_atexit(Setting_uiTESAnimationBatchSize_Jobs_AtExit);
}
