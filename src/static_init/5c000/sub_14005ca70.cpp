// name: Setting_fPerkHeavyArmorMasterSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8a30 is the setting "fPerkHeavyArmorMasterSpeedMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8a30[];
extern "C" void dtor_141771c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005ca70() throw(...) {
    AddSetting<GameSettings>(g_1420a8a30);
    atexit(dtor_141771c80);
}
