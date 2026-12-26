// name: Setting_sRefAttachNodeName_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bcf0 is the setting "sRefAttachNodeName")
#include "types/SettingInit.h"
extern "C" char DAT_14207bcf0[];
extern "C" void Setting_sRefAttachNodeName_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001bc00() throw(...) {
    AddSetting<GameSettings>(DAT_14207bcf0);
    crt_atexit(Setting_sRefAttachNodeName_AtExit);
}
