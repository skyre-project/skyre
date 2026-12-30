// BSWin32SystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32SystemUtility.h
#include "public_slots.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_14159e520_cc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159e520_cc {
    char firstLetter;                         // 00  src: GUESS (medium)
    char secondLetter;                         // 01  src: GUESS (medium)
    char terminator;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14159e520_cc) == 0x8, "Struct_14159e520_cc layout");
}
extern "C" __declspec(dllimport) void** SteamInternal_ContextInit(void* pContextInitData);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" char DAT_1420d9848[];
extern "C" char DAT_1420b52b0[];
extern "C" char DAT_1420d9860[];
extern "C" char DAT_141ae9b30;
extern "C" char DAT_141ae9b31;
extern "C" char DAT_141ae9b32;
extern "C" char DAT_141989920;
extern "C" char DAT_141989921;
extern "C" char DAT_141989922;
extern "C" char DAT_141ae69d4;
extern "C" char DAT_141ae69d5;
extern "C" char DAT_141ae69d6;
extern "C" char DAT_141ae9c84;
extern "C" char DAT_141ae9c85;
extern "C" char DAT_141ae9c86;
extern "C" char DAT_141ae9cc4;
extern "C" char DAT_141ae9cc5;
extern "C" char DAT_141ae9cc6;
extern "C" char DAT_141ae9cd0;
extern "C" char DAT_141ae9cd1;
extern "C" char DAT_141ae9cd2;
extern "C" char DAT_141ae9b50;
extern "C" char DAT_141ae9b51;
extern "C" char DAT_141ae9b52;
extern "C" char DAT_143699ee0[];
extern "C" unsigned int DAT_143699fe4;

// sub_14159e520  name: BSWin32SystemUtility::UpdateSteamRegionAndDlc  // src: GUESS (confidence: medium) (Steam country-code check sets unk121 flag, then requests app ticket and enumerates installed DLC app)
// sub_14159e520: Steam country check, app ticket request, and installed DLC enumeration
void BSWin32SystemUtility::UpdateSteamRegionAndDlc(int* requestFlag /* src: GUESS (low) */, bool suppressDlc /* src: GUESS (low) */) {
    SKD_FN(14159e520);
    if (!this->steamAPIInitialized)
        return;

    if (!*SteamInternal_ContextInit(g_BSWin32SystemUtility_data))
        return;

    void* steamUtils = *SteamInternal_ContextInit(g_MessageBoxMenu_OpenSteamStoreAndSetCallback_data);  // src: GUESS (medium)
    const Struct_14159e520_cc* cc = (Struct_14159e520_cc*)((const char* (*)(void*))(*(ISteamUtils_vtbl**)steamUtils)->GetIPCountry)(steamUtils);  // src: GUESS (medium)

    // Region codes belonging to Asian storefronts are excluded from the flag
    bool notAsia;  // src: GUESS (medium)
    if (((const char)cc->firstLetter == str_HK && (const char)cc->secondLetter == kInt8_75 && (const char)cc->terminator == kInt8_0_copy6) ||
        ((const char)cc->firstLetter == str_ID_2 && (const char)cc->secondLetter == kInt8_68 && (const char)cc->terminator == kInt8_0_copy3) ||
        ((const char)cc->firstLetter == str_MY && (const char)cc->secondLetter == kInt8_89 && (const char)cc->terminator == kInt8_0_copy5) ||
        ((const char)cc->firstLetter == str_SG && (const char)cc->secondLetter == kInt8_71 && (const char)cc->terminator == kInt8_0_copy8) ||
        ((const char)cc->firstLetter == str_TW && (const char)cc->secondLetter == kInt8_87 && (const char)cc->terminator == kInt8_0_copy9) ||
        ((const char)cc->firstLetter == str_TH && (const char)cc->secondLetter == kInt8_72 && (const char)cc->terminator == kInt8_0_copy10) ||
        ((const char)cc->firstLetter == str_JP && (const char)cc->secondLetter == kInt8_80 && (const char)cc->terminator == kInt8_0_copy7)) {
        notAsia = false;
    } else {
        notAsia = true;
    }
    this->isNonAsianRegion = notAsia;

    if (!suppressDlc && requestFlag && *requestFlag == 1) {
        void* steamUser = *SteamInternal_ContextInit(g_BSWin32SystemUtility_data);  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned int, unsigned int*))(*(ISteamUser_vtbl**)steamUser)->GetEncryptedAppTicket)(steamUser, g_BSWin32SystemUtility_flag, 0x104, &g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data_2);

        if (*SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data)) {
            void* steamApps = *SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);  // src: GUESS (medium)
            int dlcCount = ((int (*)(void*))(*(ISteamApps_vtbl**)steamApps)->GetDLCCount)(steamApps);  // src: GUESS (medium)
            for (int i = 0; i < dlcCount; ++i)  // src: GUESS (medium)
            {
                unsigned int appId;  // src: GUESS (medium)
                bool available;  // src: GUESS (medium)
                char name[128];  // src: GUESS (medium)
                char buf[64];  // src: GUESS (medium)

                void* apps1 = *SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);  // src: GUESS (medium)
                if (((bool (*)(void*, int, unsigned int*, bool*, char*, int))(*(ISteamApps_vtbl**)apps1)->BGetDLCDataByIndex)(apps1, i, &appId, &available, name, 0x80)) {
                    void* apps2 = *SteamInternal_ContextInit(g_BSWin32SystemUtility_UpdateSteamRegionAndDlc_data);  // src: GUESS (medium)
                    if (((bool (*)(void*, unsigned int))(*(ISteamApps_vtbl**)apps2)->BIsDlcInstalled)(apps2, appId)) {
                        crt_sprintf_s_18990(buf, 0xA, "%d", appId);
                        BSGameDataSystemUtility* mgr = BSGameDataSystemUtility_QInstance();  // src: GUESS (medium)
                        mgr->AddUniqueFixedString(buf);
                    }
                }
            }
        }
    }

    void (*cb)(void*) = (void (*)(void*))this->unk060[20];  // src: GUESS (medium)
    if (cb)
        cb(0);
}
