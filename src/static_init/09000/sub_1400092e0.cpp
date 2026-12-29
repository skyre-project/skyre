// name: Setting_sMagicCastShoutWhileCasting_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d48 is the setting "sMagicCastShoutWhileCasting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d48[];
extern "C" void Setting_sMagicCastShoutWhileCasting_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400092e0() throw(...) {
    AddSetting<GameSettings>(sMagicCastShoutWhileCasting_Setting);
    atexit(Setting_sMagicCastShoutWhileCasting_AtExit);
}
