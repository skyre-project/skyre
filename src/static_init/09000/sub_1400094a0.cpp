// name: Setting_sMagicDeliverySelf_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a60 is the setting "sMagicDeliverySelf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a60[];
extern "C" void Setting_sMagicDeliverySelf_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400094a0() throw(...) {
    AddSetting<GameSettings>(sMagicDeliverySelf_Setting);
    atexit(Setting_sMagicDeliverySelf_AtExit);
}
