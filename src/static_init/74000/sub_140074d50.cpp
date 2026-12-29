// name: Setting_sMiscQuestName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea18 is the setting "sMiscQuestName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aea18[];
extern "C" void dtor_141782030();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074d50() throw(...) {
    AddSetting<GameSettings>(sMiscQuestName_Setting);
    crt_atexit(dtor_141782030);
}
