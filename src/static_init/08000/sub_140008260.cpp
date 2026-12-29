// name: Setting_sMagicEffectItemRestore_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420765c0 is the setting "sMagicEffectItemRestore")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420765c0[];
extern "C" void Setting_sMagicEffectItemRestore_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008260() throw(...) {
    AddSetting<GameSettings>(sMagicEffectItemRestore_Setting);
    atexit(Setting_sMagicEffectItemRestore_AtExit);
}
