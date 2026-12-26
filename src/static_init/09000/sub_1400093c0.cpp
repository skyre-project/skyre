// name: Setting_sMagicConstantEffect_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a18 is the setting "sMagicConstantEffect")
#include "types/SettingInit.h"
extern "C" char DAT_142076a18[];
extern "C" void Setting_sMagicConstantEffect_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_1400093c0() throw(...) {
    AddSetting<GameSettings>(DAT_142076a18);
    atexit(Setting_sMagicConstantEffect_AtExit);
}
