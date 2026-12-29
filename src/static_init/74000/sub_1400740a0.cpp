// name: Setting_sMagicEffectNotApplied_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af900 is the setting "sMagicEffectNotApplied")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af900[];
extern "C" void dtor_141781720();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400740a0() throw(...) {
    AddSetting<GameSettings>(sMagicEffectNotApplied_Setting);
    crt_atexit(dtor_141781720);
}
