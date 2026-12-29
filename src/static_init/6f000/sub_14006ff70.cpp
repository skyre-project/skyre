// name: Setting_sDropQuestItemWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac108 is the setting "sDropQuestItemWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac108[];
extern "C" void dtor_14177e890();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ff70() throw(...) {
    AddSetting<GameSettings>(sDropQuestItemWarning_Setting);
    atexit(dtor_14177e890);
}
