// name: Setting_sAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aee08 is the setting "sAttack")
#include "types/SettingInit.h"
extern "C" char DAT_1420aee08[];
extern "C" void dtor_14177c540();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ce00() throw(...) {
    AddSetting<GameSettings>(DAT_1420aee08);
    atexit(dtor_14177c540);
}
