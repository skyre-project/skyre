// name: Setting_sMagicEffectResisted_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af8e8 is the setting "sMagicEffectResisted")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af8e8[];
extern "C" void dtor_141781770();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074110() throw(...) {
    AddSetting<GameSettings>(sMagicEffectResisted_Setting);
    crt_atexit(dtor_141781770);
}
