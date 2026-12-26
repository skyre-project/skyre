// name: Setting_sMagicDeliveryAimed_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a90 is the setting "sMagicDeliveryAimed")
#include "types/SettingInit.h"
extern "C" char DAT_142076a90[];
extern "C" void Setting_sMagicDeliveryAimed_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009430() throw(...) {
    AddSetting<GameSettings>(DAT_142076a90);
    atexit(Setting_sMagicDeliveryAimed_AtExit);
}
