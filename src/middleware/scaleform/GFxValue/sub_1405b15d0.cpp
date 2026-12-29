// name: SetModLimitMembers  // src: GUESS (confidence: high) (sets the members modCount, modLimit and modLimitExist of a movie object)
// Tells the mods menu how many mods there are and how many are allowed, if the limit is near.
#include "game_movie_value.h"
#include "installed_mod_count.h"
#include "global_names.h"

extern "C" bool DAT_1420b4280;  // is the number of mods limited by the account?
extern "C" unsigned DAT_143211194;  // the mods of the account
extern "C" unsigned Return0xFFFFFFFF_496b0();  // 1406496b0: their limit
extern "C" float DAT_1420b4790;  // how full the list must be for the limit to show, 0.85

namespace {
constexpr unsigned kNoLimit = 0xFFFFFFFF;
}

extern "C" void sub_1405b15d0(const gfx::PlayerValue* menu) {
    bool isLimitShown = false;
    if (menu) {
        const double count = bModShowDownloadInsteadOfInstallLimit_Bethesda_net ? DAT_143211194 : CountInstalledMods();
        const double limit = bModShowDownloadInsteadOfInstallLimit_Bethesda_net ? Return0xFFFFFFFF_496b0() : kNoLimit;
        isLimitShown = bModShowDownloadInsteadOfInstallLimit_Bethesda_net || count / limit >= DAT_1420b4790;
        if (isLimitShown) {
            movie::SetMember(*menu, "modCount", movie::Value(count));
            movie::SetMember(*menu, "modLimit", movie::Value(limit));
        }
    }
    movie::SetMember(*menu, "modLimitExist", movie::Value(isLimitShown));
}
