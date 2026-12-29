// name: Setting_sDropEquippedItemWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac120 is the setting "sDropEquippedItemWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac120[];
extern "C" void dtor_14177c310();
extern "C" int atexit(void (*)());

extern "C" void sub_14006caf0() throw(...) {
    AddSetting<GameSettings>(sDropEquippedItemWarning_Setting);
    atexit(dtor_14177c310);
}
