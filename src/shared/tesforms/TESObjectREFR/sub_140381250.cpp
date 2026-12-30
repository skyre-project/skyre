// name: PBGeneric_Execute  // src: EXE (script command table entry 142095a60 "PBGeneric": its execute function)
// sub_140381250: Console command "pbgen" handler
#include "types/ActorState.h"
#include "types/Actor.h"
#include "types/BSWin32AwardsSystemUtility.h"
#include "types/Struct_14048f1d0.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ConsoleLog.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140381250_DAT_1431a5730: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140381250_DAT_1431a5730 {
    unsigned char _pad_0[0x74];
    unsigned int itemCount;  // 74  src: GUESS (medium)
    unsigned char _pad_78[0x3C];
    unsigned int weaponCount;  // B4  src: GUESS (medium)
    unsigned char _pad_B8[0x3C];
    unsigned int ammoCount;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x7C];
    unsigned int actorCount;  // 174  src: GUESS (medium)
    unsigned char _pad_178[0x3C];
    unsigned int teleportDoorCount;  // 1B4  src: GUESS (medium)
    unsigned char _pad_1B8[0x3C];
    unsigned int furnitureCount;  // 1F4  src: GUESS (medium)
    unsigned char _pad_1F8[0x3C];
    unsigned int idleMarkerCount;  // 234  src: GUESS (medium)
};
static_assert(sizeof(Struct_140381250_DAT_1431a5730) == 0x238, "Struct_140381250_DAT_1431a5730 layout");
}

namespace {
// Struct_140381250_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140381250_cur {
    unsigned char _pad_0[0x4];
    unsigned int handle;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140381250_cur) == 0x10, "Struct_140381250_cur layout");
}

namespace {
// Struct_140381250_combatGroup: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140381250_combatGroup {
    unsigned char _pad_0[0x18];
    unsigned int targetCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned int memberCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140381250_combatGroup) == 0x38, "Struct_140381250_combatGroup layout");
}

using ll = long long;

extern "C" __declspec(dllimport) int tolower(int c);
extern "C" __declspec(dllimport) double atof(const char* str);
extern "C" __declspec(dllimport) int atoi(const char* str);

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char ItemChange_GetWorn(char* self);  // 140228d30
extern "C" char* ItemChange_GetDisplayFullName(void** self);  // 140229670
extern "C" float TESObjectREFR_GetDistanceFromPoint(void* self, void* targetVector);  // 1402f40a0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" const char* Actor_GetRaceFullName(char* self);  // 140676760
extern "C" int TESObjectREFR_GetGoldAmount(char* self);  // 14068be50
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char BSTimer_SetGlobalTimeMultiplier(char* self, float scale, bool force);  // 140ce3970
extern "C" BSWin32AwardsSystemUtility* BSWin32AwardsSystemUtility_QInstance(void);  // 14159a840

extern "C" void* DAT_1431dfb70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1431a5730;
extern "C" char DAT_1432755f0[];
extern "C" float DAT_141b5be28;

namespace {

struct NiPoint3 {
    float x;
    float y;
    float z;
    __forceinline NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* obj = p;
        char* ref = obj + 0x20;  // BSHandleRefObject base of TESObjectREFR
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 0x8), -1) - 1) & 0x3FF) == 0) {
            (*(void (**)(char*))(*(void***)ref + 1))(ref);
        }
    }
};

__forceinline const char* FindSubstrCI(const char* hay, int haySize, const char* needle) {
    size_t nlen = strlen(needle);
    int idx = 0;
    ptrdiff_t maxOff = haySize - (int)nlen;
    if (haySize - (int)nlen <= 0)
        return nullptr;
    for (ptrdiff_t off = 0; off < maxOff; ++off, ++idx) {
        int matched = 0;
        for (ptrdiff_t j = 0; j < (ptrdiff_t)(int)nlen; ++j) {
            int c1 = tolower((signed char)hay[off + j]);
            int c2 = tolower((signed char)needle[j]);
            if (c1 != c2)
                break;
            ++matched;
        }
        if (matched == (int)nlen)
            return hay + idx;
    }
    return nullptr;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140381250(SCRIPT_PARAMETER* params, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* primaryBody /* src: GUESS (medium) */, TESObjectREFR* secondaryBody /* src: GUESS (medium) */, Script* script, ScriptLocals* ctx, double* a7, unsigned* off) {
    char buf1[512];
    char buf2[512];
    char buf3[512];
    char buf4[512];

    memset(buf1, 0, sizeof(buf1));
    memset(buf2, 0, sizeof(buf2));
    memset(buf4, 0, sizeof(buf4));
    memset(buf3, 0, sizeof(buf3));

    Script_ParseParameters((char*)params, (char*)data, off, primaryBody, (long long)secondaryBody, script, (long long)ctx, buf1, buf2, buf4, buf3);
    ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen( \"%s\", \"%s\", \"%s\", \"%s\" )", buf1, buf2, buf4, buf3);

    NiPoint3 playerPos;
    NiPoint3 actorPos;

    PlayerCharacter* player = g_pPlayer;
    static_cast<ActorState&>(*player).DoGetLocation((clib::NiPoint3*)&playerPos);

    if (!buf1[0]) {
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;
        long long name = g_pPlayer->GetDisplayFullName();
        ConsoleLog_PrintLine(log, "( %9.2f, %9.2f, %9.2f ): %s", (double)playerPos.x, (double)playerPos.y, (double)playerPos.z, name);
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "LoadedReferenceCollection:");
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nActors:\t\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->actorCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nWeapons:\t\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->weaponCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nAmmo:\t\t\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->ammoCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nItems:\t\t\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->itemCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nTeleportDoors:\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->teleportDoorCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nFurniture:\t\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->furnitureCount);
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nIdleMarkers:\t%d", ((Struct_140381250_DAT_1431a5730*)pLoadedReferenceCollection)->idleMarkerCount);
        return 1;
    }

    if (FindSubstrCI("actors", 7, buf1)) {
        Struct_14048f1d0* col = (Struct_14048f1d0*)pLoadedReferenceCollection;
        ((ConsoleLog*)g_pConsoleLog)->PrintLine("nActors:\t\t%d", col->unk174);

        Struct_140381250_cur* cur = nullptr;
        char* end = nullptr;
        char* table = (char*)col->buckets;
        char* stop = nullptr;
        if (table) {
            end = table + 0x10ULL * col->bucketCount;
            cur = (Struct_140381250_cur*)table;
            bool found = false;
            do {
                if ((char*)cur >= end)
                    break;
                if (cur->next)
                    found = true;
                else
                    ++cur;
            } while (!found);
            stop = table ? (table + 0x10ULL * col->bucketCount) : nullptr;
        }

        unsigned handle = 0;
        while ((char*)cur != stop) {
            if (cur)
                handle = cur->handle;
            do {
                ++cur;
            } while ((char*)cur < end && !cur->next);

            RefGuard guard;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &guard.p);

            Actor* actor = nullptr;
            // formType is TESForm::formType (0x1A); 0x3E marks an actor reference
            if (((TESForm*)guard.p)->formType == 0x3E)
                actor = (Actor*)guard.p;

            static_cast<ActorState&>(*actor).DoGetLocation((clib::NiPoint3*)&actorPos);
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;
            long long actorName = actor->GetDisplayFullName();
            float dist = TESObjectREFR_GetDistanceFromPoint(actor, &playerPos);
            ConsoleLog_PrintLine(log, "( %9.2f, %9.2f, %9.2f ) %9.2f %s", (double)actorPos.x, (double)actorPos.y, (double)actorPos.z, (double)dist, actorName);

            Struct_140381250_combatGroup* combatGroup = (Struct_140381250_combatGroup*)actor->GetCombatGroup();
            if (combatGroup) {
                ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "CombatGroup: nMembers: %d, nTargets: %d", combatGroup->memberCount, combatGroup->targetCount);
            }
        }
        return 1;
    }

    if (FindSubstrCI("player", 7, buf1)) {
        PlayerCharacter* pl = g_pPlayer;
        unsigned formId = pl->formID;
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;
        const char* locName = Actor_GetRaceFullName((char*)pl);
        double pz = playerPos.z;
        double py = playerPos.y;
        double px = playerPos.x;
        long long plName = pl->GetDisplayFullName();
        ConsoleLog_PrintLine(log, "%s (%08X) at ( %g, %g, %g ) %s", plName, formId, px, py, pz, locName);

        int count = pl->GetInventoryItemCount(0, 1);
        ConsoleLog* log2 = (ConsoleLog*)g_pConsoleLog;
        int gold = TESObjectREFR_GetGoldAmount((char*)g_pPlayer);
        ConsoleLog_PrintLine(log2, "%d items and %d gold in inventory, wearing:", count, gold);

        for (int i = 0; i < count; ++i) {
            ll* entry = pl->GetInventoryItemAt(i, 0);
            if (entry && *entry && ItemChange_GetWorn((char*)entry)) {
                unsigned itemId = *(unsigned*)(*entry + 0x14);
                ConsoleLog* log3 = (ConsoleLog*)g_pConsoleLog;
                char* itemName = ItemChange_GetDisplayFullName((void**)entry);
                ConsoleLog_PrintLine(log3, "(%08X) %s", itemId, itemName);
            }
        }

        PlayerCharacter* avatar = g_pPlayer;
        ConsoleLog* log4 = (ConsoleLog*)g_pConsoleLog;
        double armor = avatar->CalcArmorRating();
        unsigned dmg = ((unsigned (*)(char*))(*(PlayerCharacter_vtbl**)avatar)->CalcUnarmedDamage)((char*)avatar);
        ConsoleLog_PrintLine(log4, "Attack Damage: %d, Armor Rating: %g", dmg, armor);
        return 1;
    }

    if (FindSubstrCI("time", 5, buf1)) {
        float scale = kFloat_1_copy10;
        if (strlen(buf2) != 0)
            scale = atof(buf2);
        BSTimer_SetGlobalTimeMultiplier(g_appTimer, scale, false);
        return 1;
    }

    if (FindSubstrCI("award", 6, buf1)) {
        if (strlen(buf2) != 0) {
            int id = atoi(buf2);
            BSWin32AwardsSystemUtility* mgr = BSWin32AwardsSystemUtility_QInstance();
            mgr->DoUnlockAward(id);
        }
        return 1;
    }

    if (!FindSubstrCI("tpstats", 8, buf1)) {
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "Unknown subcommand");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen [actors|player|time]");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen time 2.0 - Set time multiplier [default: 1.0] Recommend 0.1 - 2.0");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen award 1 - Award Trophy 1 (Unbound) to the player");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen tpstats [<tab#>] - Toggle on/off the PapyrusStats overlay [select tab]");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "pbgen activity <#> - Execute PS5 Activity command:");
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "      1 = Available/Start, 2 = End, 3 = Resume, 4 = Terminate, 5 = Unavailable");
    }

    return 1;
}
