// name: Setting_sMagicEffectItemCreateLock_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076578 is the setting "sMagicEffectItemCreateLock")
#include "types/SettingInit.h"
extern "C" char DAT_142076578[];
extern "C" void Setting_sMagicEffectItemCreateLock_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140007d20() throw(...) {
    AddSetting<GameSettings>(DAT_142076578);
    atexit(Setting_sMagicEffectItemCreateLock_AtExit);
}
