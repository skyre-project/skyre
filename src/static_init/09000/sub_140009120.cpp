// name: Setting_sMagicCastMultiCast_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076d30 is the setting "sMagicCastMultiCast")
#include "types/SettingInit.h"
extern "C" char DAT_142076d30[];
extern "C" void Setting_sMagicCastMultiCast_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009120() throw(...) {
    AddSetting<GameSettings>(DAT_142076d30);
    atexit(Setting_sMagicCastMultiCast_AtExit);
}
