// name: TESNPC::GetActivateText  // src: COMMONLIB (vtable slot 0x4c: bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) override)
// sub_1403c1000: builds activation/crosshair prompt text for a TESObjectREFR / Actor
#include "types/TESRace.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESNPC.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MenuTopicManager.h"
#include "types/FixedStrings.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct Actor;
struct BaseExtraList;

namespace {
struct BSStr;

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit1(unsigned v) {
    return ((v >> 1) & 1) != 0;
}
__forceinline bool test_bit23(unsigned v) {
    return ((v >> 23) & 1) != 0;
}
__forceinline bool test_bit26(unsigned v) {
    return ((v >> 26) & 1) != 0;
}
}  // namespace

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void BaseExtraList_GetDroppedItemRef(BaseExtraList* xlist, void* out);  // 1401665f0
extern "C" void BaseExtraList_GetFirstValidDroppedItem(BaseExtraList* xlist, void* out);  // 1401667d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int* Actor_GetCommandingActor(Actor* self, void* out);  // 14069c120
extern "C" char Actor_IsHorse(Actor* self);  // 1406ab8e0
extern "C" bool Actor_IsMountable(void* self, Actor* other);  // 1406d3720
extern "C" char* PlayerCharacter_GetActorDoingPlayerCommand(char* self);  // 14075adf0
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280

extern "C" const char* DAT_1420779f0;
extern "C" const char* DAT_1420ad268;
extern "C" const char* DAT_1420ad280;
extern "C" const char* DAT_1420ad298;
extern "C" const char* DAT_1420ada48;
extern "C" const char* DAT_1420aede0;
extern "C" const char* DAT_1420aedf8;
extern "C" const char* DAT_1420aee10;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" MenuTopicManager* DAT_1431df408;  // class: MenuTopicManager (te: singleton (methods retail calls on it + heap scan))
extern "C" char* DAT_143230778;
extern "C" unsigned char DAT_1432563f9;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_1403c1000(TESNPC* self, TESObjectREFR* reference /* src: GUESS (medium) */, BSStr* outString /* src: GUESS (medium) */) {
    (void)((void*)self);
    bool res = false;
    if (!reference)
        return (unsigned int)(bool)(res);

    Actor* actor = nullptr;
    if (reference->formType == 0x3E)
        actor = (Actor*)reference;

    if (actor) {
        actor->IsInCombat();
        unsigned handle_tmp;
        unsigned* h = Actor_GetCommandingActor(actor, &handle_tmp);
        RefrPtr cmdr;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &cmdr.p);
        TESObjectREFR* pCmdr = (TESObjectREFR*)cmdr.p;  // src: GUESS (confidence: low) (read off the code: pCmdr -> TESObjectREFR)
        if (pCmdr && !Actor_IsHorse(actor)) {
            const char* def = sLanguage_General;
            FixedStrings* ini = FixedStrings_GetSingleton();
            if (BSFixedString_EqualsNoCase(&ini->english, def)) {
                long long actorName = ((TESObjectREFR*)actor)->GetDisplayFullName();
                long long commanderName = pCmdr->GetDisplayFullName();
                FormatString_27190(outString, "%s's %s", commanderName, actorName);
            } else {
                long long actorName = pCmdr->GetDisplayFullName();
                long long commanderName = ((TESObjectREFR*)actor)->GetDisplayFullName();
                FormatString_27190(outString, "%s - %s", commanderName, actorName);
            }
            res = true;
        }
    }

    RefrPtr ref38;
    RefrPtr ref30;
    bool is_openable;
    bool is_empty;

    if (!actor ||
        (BaseExtraList_GetDroppedItemRef((BaseExtraList*)&actor->extraList, &ref38),
         BaseExtraList_GetFirstValidDroppedItem((BaseExtraList*)&actor->extraList, &ref30),
         actor->IsDead(true))) {
        is_openable = true;
        if (reference->GetInventoryItemCount(0, 0) == 0 && !ref38.p && !ref30.p) {
            is_empty = is_openable;
            goto check_mount;
        }
    } else {
        is_openable = false;
    }
    is_empty = false;

check_mount:
    bool is_mount = PlayerCharacter_GetActorDoingPlayerCommand(g_pPlayer) != nullptr &&
                    PlayerCharacter_GetActorDoingPlayerCommand(g_pPlayer) != (char*)actor &&
                    !actor->IsDead(false);

    if (!res) {
        res = true;
        if ((*(unsigned char*)&MenuTopicManager_pInstance->menuOpen) != 0 && DialogueMenu_bMenuFadingOut == 0) {
            const char* name = (const char*)reference->GetDisplayFullName();
            BSString_Set_0d710(outString, name, 0);
        } else {
            const char* label;
            if (is_mount) {
                label = sAttack;
                goto format_two;
            }
            if (is_empty) {
                const char* emptyText = sEmpty;
                const char* markerText = g_pInterfaceStrings->diamondMarker.data;
                const char* searchText = sSearch;
                long long displayName = reference->GetDisplayFullName();
                FormatString_27190(outString, "%s\n%s\n%s%s", searchText, displayName, markerText, emptyText);
                goto done;
            }
            if (is_openable) {
                label = sSearch;
                goto format_two;
            }
            char flag25 = Actor_IsHorse(actor);
            if (!test_bit1(actor->boolFlags)) {
                actor->CalculateMount();
            }
            if (Actor_IsMountable(g_pPlayer, actor)) {
                bool b = ((TESObjectREFR*)actor)->IsCrimeToActivate();
                label = sRide;
                if (b)
                    label = sSteal;
                goto format_two;
            }
            if (!flag25) {
                if (((Actor*)g_pPlayer)->IsTargetable() &&
                    test_bit23(actor->race->data.flags) &&
                    !test_bit26(actor->boolBits)) {
                    label = sPickpocket;
                    goto format_two;
                }
                if ((!((Actor*)g_pPlayer)->IsTargetable() || test_bit26(actor->boolBits)) &&
                    actor->CanTalk()) {
                    label = sTalk;
                    goto format_two;
                }
            }
            res = false;
            goto done;

        format_two:
            long long name = reference->GetDisplayFullName();
            FormatString_27190(outString, "%s\n%s", label, name);
        }
    }
done:
    return (unsigned int)(bool)(res);
}
