// name: Setting_sTeammateCantTakeOutfit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec58 is the setting "sTeammateCantTakeOutfit")
#include "types/SettingInit.h"
extern "C" char desc_1420aec58[];
extern "C" void dtor_141788390();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d870() throw(...) {
    AddSetting<GameSettings>(desc_1420aec58);
    atexit(dtor_141788390);
}
