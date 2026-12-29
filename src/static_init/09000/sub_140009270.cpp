// name: Setting_sMagicCastRangedUnderwater_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d18 is the setting "sMagicCastRangedUnderwater")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d18[];
extern "C" void Setting_sMagicCastRangedUnderwater_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009270() throw(...) {
    AddSetting<GameSettings>(sMagicCastRangedUnderwater_Setting);
    atexit(Setting_sMagicCastRangedUnderwater_AtExit);
}
