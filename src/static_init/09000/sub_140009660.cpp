// name: Setting_sMagicFireAndForget_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a30 is the setting "sMagicFireAndForget")
#include "types/SettingInit.h"
extern "C" char DAT_142076a30[];
extern "C" void Setting_sMagicFireAndForget_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009660() throw(...) {
    AddSetting<GameSettings>(DAT_142076a30);
    atexit(Setting_sMagicFireAndForget_AtExit);
}
