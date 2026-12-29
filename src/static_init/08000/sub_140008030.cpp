// name: Setting_sMagicEffectItemLock_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076560 is the setting "sMagicEffectItemLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076560[];
extern "C" void Setting_sMagicEffectItemLock_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008030() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemLock_Setting);
    atexit(Setting_sMagicEffectItemLock_AtExit);
}
