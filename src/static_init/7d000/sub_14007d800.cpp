// name: Setting_sTeammateCantGiveOutfit_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aec70 is the setting "sTeammateCantGiveOutfit")
#include "types/SettingInit.h"
extern "C" char desc_1420aec70[];
extern "C" void dtor_141788340();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d800() throw(...) {
    AddSetting<GameSettings>(desc_1420aec70);
    atexit(dtor_141788340);
}
