// name: Setting_sMagicCastCastWhileShouting_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d60 is the setting "sMagicCastCastWhileShouting")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076d60[];
extern "C" void Setting_sMagicCastCastWhileShouting_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008fd0() throw(...) {
    AddSetting<GameSettings>(sMagicCastCastWhileShouting_Setting);
    atexit(Setting_sMagicCastCastWhileShouting_AtExit);
}
