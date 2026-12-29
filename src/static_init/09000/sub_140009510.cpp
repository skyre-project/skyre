// name: Setting_sMagicDeliveryTargetActor_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076aa8 is the setting "sMagicDeliveryTargetActor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076aa8[];
extern "C" void Setting_sMagicDeliveryTargetActor_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009510() throw(...) {
    AddSetting<GameSettings>(sMagicDeliveryTargetActor_Setting);
    atexit(Setting_sMagicDeliveryTargetActor_AtExit);
}
