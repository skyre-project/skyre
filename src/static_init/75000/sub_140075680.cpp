// name: Setting_sNoEatQuestItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af7b0 is the setting "sNoEatQuestItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af7b0[];
extern "C" void dtor_1417826c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140075680() throw(...) {
    AddSetting<GameSettings>(sNoEatQuestItem_Setting);
    crt_atexit(dtor_1417826c0);
}
