// nsMainMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/nsMainMenu.h
#include "types/nsMainMenu.h"
#include "types/BSStaticStringT260.h"
#include "types/BSResource__ID.h"
#include "types/BSAudioManager.h"
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_14095ea10_pathBuf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14095ea10_pathBuf {
    unsigned char _pad_0[0xC];
    signed char unk0C;  // 0C
};
static_assert(sizeof(Struct_14095ea10_pathBuf) == 0xD, "Struct_14095ea10_pathBuf layout");
}
// Opaque_14095ea10_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095ea10_unused1;
// Opaque_14095ea10_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14095ea10_unused2;
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void* BSString_Append_bacf0(void* self, const char* src);
extern "C" bool BSSoundHandle_Play(void* self);
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" char* BSResource_PrepareName(void* dst, unsigned long long size, const char* a, const void* b);
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);
extern "C" char BSSoundHandle_SetStaticAttenuation(void* self, unsigned short v);
extern "C" char DAT_143258209;
extern "C" int DAT_14325822c;
extern "C" unsigned short DAT_1432583a2;
extern "C" unsigned short DAT_1432583a0;
extern "C" char* DAT_143258398;
extern "C" char DAT_143258290[];
extern "C" unsigned short DAT_143258228;
extern "C" char DAT_1420bb370[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_14197b798[];
extern "C" char DAT_14197b7a4[];
extern "C" char DAT_14197b7a8[];
extern "C" char DAT_14197b7c8[];
extern "C" char DAT_1417f74c0[];
extern "C" char DAT_141833c70[];

// sub_14095ea10  name: nsMainMenu::TriggerMainMenuMusic  // src: FO4_PDB (?TriggerMainMenuMusic@nsMainMenu@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.9)
// sub_14095ea10: selects day/night town music xwm, normalises the music path buffer and queues the music load.
// static
int nsMainMenu::TriggerMainMenuMusic(void* unused1__p, void* unused2__p, const char* unused3 /* src: GUESS (low) */) {
    SKD_FN(14095ea10);
    Opaque_14095ea10_unused1* unused1 /* src: GUESS (low) */ = (Opaque_14095ea10_unused1*)unused1__p;
    Opaque_14095ea10_unused2* unused2 /* src: GUESS (low) */ = (Opaque_14095ea10_unused2*)unused2__p;
    unsigned short pathCap;  // src: GUESS (medium) buffer capacity of music path
    int toggle;  // src: GUESS (medium) alternates day/night each call
    Struct_14095ea10_pathBuf* pathBuf;  // src: GUESS (medium) music path buffer
    const char* xwmPath;  // src: GUESS (medium) selected day/night xwm name
    const char* townPath;  // src: GUESS (medium) town path fed into the path formatter
    const char* sndPath;  // src: GUESS (medium) normalised sound file path
    char soundFile[16];  // src: GUESS (medium) sound load parameter block
    char Buffer[272];  // src: GUESS (medium) formatted path
    char Destination[264];  // src: GUESS (medium) normalised path
    char* srcA;  // src: GUESS (low) copy source
    char* srcB;  // src: GUESS (low) copy bound
    if (g_MainMenu_MOD_flag) {
        pathCap = g_nsMainMenu_TriggerMainMenuMusic_short_2;
        toggle = g_MainMenu_MOD_int + 1;  // advances the day/night toggle on every call
        g_MainMenu_MOD_int = toggle;
        if (pathCap < 0xD) {
            // buffer too small or unset: reset it to the static path block
            pathBuf = (Struct_14095ea10_pathBuf*)g_nsMainMenu_TriggerMainMenuMusic_data;
            pathCap = 0x104;
            g_strDataMusicSpecialMUSMainThemeXwm = g_nsMainMenu_TriggerMainMenuMusic_data;
            g_nsMainMenu_TriggerMainMenuMusic_short_2 = 0x104;
        } else {
            pathBuf = (Struct_14095ea10_pathBuf*)g_strDataMusicSpecialMUSMainThemeXwm;
            if (!pathBuf)
                goto L15;
            if (pathCap == 0) {
                g_nsMainMenu_TriggerMainMenuMusic_short = 0;
                goto L15;
            }
        }
        srcA = str_DataMusic;
        srcB = str_Empty_7;
        if ((char*)pathBuf > srcA) {
            if ((char*)pathBuf <= srcB) {
                crt_memmove_s_0c1d0(pathBuf, pathCap, srcA, 12);
                goto L12;
            }
        } else if ((char*)pathBuf == srcA) {
            goto L13;
        }
        crt_memcpy_s_0c240(pathBuf, pathCap, srcA, 12);
    L12:
        pathBuf = (Struct_14095ea10_pathBuf*)g_strDataMusicSpecialMUSMainThemeXwm;
    L13:
        pathBuf->unk0C = 0;
        g_nsMainMenu_TriggerMainMenuMusic_short = 0xC;
    L15:
        if (toggle & 1)
            xwmPath = str_TownMUSTownDay04Xwm;
        else
            xwmPath = str_TownMUSTownDay01Xwm;
        BSString_Append_bacf0(g_nsMainMenu_TriggerMainMenuMusic_data, xwmPath);
    }
    townPath = str_Empty_19;
    if (g_strDataMusicSpecialMUSMainThemeXwm)
        townPath = g_strDataMusicSpecialMUSMainThemeXwm;
    crt_sprintf_s_18990(Buffer, 0x104, str_S_2, townPath);
    sndPath = BSResource_PrepareName(Destination, 0x104, Buffer, str_Music);
    BSResource_ID_ctor(soundFile, sndPath);
    BSAudioManager* self = (BSAudioManager*)BSAudioManager_GetSingleton_ca610();
    self->GetSoundHandleByFile((int*)hMainMenuMusicHandle, soundFile, 0x30, 0x80);
    BSSoundHandle_SetStaticAttenuation(hMainMenuMusicHandle, nsMainMenu_MainMusicAttenuation);
    return BSSoundHandle_Play(hMainMenuMusicHandle);
}
