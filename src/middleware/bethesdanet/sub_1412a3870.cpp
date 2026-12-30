// name: BSPlatform::BSBNetAccountManager::CreateUser  // src: GUESS (confidence: medium) (zero-init frame, fetch name via BSBizIntEventHelper::GetPersistentUuid, then call bnet::Account::CreateUser(name_or_Default))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a3870: zero-init frame, fetch name via sub_1412915e0, then call sub_141290ce0(name_or_Default, sub_1412b4d00(), sub_1412b4c50(), &qword_1433516e0).
#include "global_names.h"  // global names
extern "C" unsigned int BSPlatform_GetUserCountry();  // 1412b4c50
extern "C" unsigned int BSPlatform_GetUserLanguage();  // 1412b4d00
extern "C" void BSBizIntEventHelper_GetPersistentUuid(void* self, void* out);  // 1412915e0
extern "C" long long sub_141290ce0(char* name, unsigned int a, unsigned int b, void* tbl);
extern "C" char DAT_141b58020[];
extern "C" char DAT_1433516e0[];

namespace {
struct Frame {
    char buf[40];
    char* p;
    int n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412a3870(void** self /* src: GUESS (medium) */) {
    Frame f;
    try {
        f.p = nullptr;
        f.n = 0;
        BSBizIntEventHelper_GetPersistentUuid((char*)*self + 0x58, f.buf);
        char* localeText = str_Empty_19;
        if (f.p)
            localeText = f.p;
        unsigned int userCountry = BSPlatform_GetUserCountry();
        unsigned int userLanguage = BSPlatform_GetUserLanguage();
        return sub_141290ce0(localeText, userLanguage, userCountry, g_BSPlatform_BNetUser);
    } catch (...) {
        throw;
    }
}
