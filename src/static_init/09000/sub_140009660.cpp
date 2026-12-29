// name: Setting_sMagicFireAndForget_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076a30 is the setting "sMagicFireAndForget")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076a30[];
extern "C" void Setting_sMagicFireAndForget_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140009660() throw(...) {
    AddSetting<GameSettings>(sMagicFireAndForget_Setting);
    atexit(Setting_sMagicFireAndForget_AtExit);
}
