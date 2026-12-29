// name: Setting_sNotEnoughRoomWarning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac000 is the setting "sNotEnoughRoomWarning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac000[];
extern "C" void dtor_1417834d0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076a30() throw(...) {
    AddSetting<GameSettings>(sNotEnoughRoomWarning_Setting);
    crt_atexit(dtor_1417834d0);
}
