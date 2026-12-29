// name: InventoryMenu::PopulatePlayerStats  // src: GUESS (confidence: medium) (fills GFx object with damage, armor, encumbrance, gold, AV stats; called from RefreshBottomBar)
// sub_140966d10: populates GFxValue player stats (damage, armor, warmth, encumbrance, gold, health/magicka/stamina, shout points, dragon souls) on a GFx object.
#include "types/ActorValueOwner.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int TESObjectREFR_GetGoldAmount(TESObjectREFR* self);  // 14068be50
extern "C" float sub_1406c9f00(void* a);
extern "C" void PlayerCharacter_GetInventoryEncumbrance(char* self, float* encumbrance, float* maxCarryWeight);  // 140742970
extern "C" bool IsSurvivalModeEnabled();  // 1409924d0
extern "C" const char* GetActorValueDiffColor(unsigned int actorValue);  // 140992510
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350

extern "C" char* DAT_143230778;
extern "C" float DAT_141b5be14;
extern "C" const char* DAT_1420af038;
extern "C" const char* DAT_1420af050;

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    union {
        double n;
        const char* s;
        int* p;
    } val;

    __forceinline GFxValue() : pObjectInterface(0), type(0) {}

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, val.p);
            pObjectInterface = 0;
        }
    }

    __forceinline void SetNumber(double v) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, val.p);
            pObjectInterface = 0;
        }
        type = 3;
        val.n = v;
    }

    __forceinline void SetString(const char* v) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, val.p);
            pObjectInterface = 0;
        }
        type = 4;
        val.s = v;
    }
};

struct GFxObj {
    void** pObjectInterface;
    unsigned int type;
    char* pData;

    __forceinline void SetMember(const char* name, GFxValue* v) {
        char isDisplayObj = ((unsigned char)type & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember(pObjectInterface, pData, name, v, isDisplayObj);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140966d10(GFxObj* gfxObj /* src: GUESS (medium) */) {
    float maxEnc;
    float curEnc;
    PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;
    player->WornArmorChanged(0);

    GFxValue val;

    val.SetNumber(((PlayerCharacter*)g_pPlayer)->GetEquippedWeaponsDamage());
    gfxObj->SetMember("damage", &val);

    val.SetNumber(sub_1406c9f00(g_pPlayer));
    gfxObj->SetMember("armor", &val);

    if (IsSurvivalModeEnabled()) {
        val.SetNumber(((PlayerCharacter*)g_pPlayer)->GetWarmthRating());
        gfxObj->SetMember("warmth", &val);
    }

    PlayerCharacter_GetInventoryEncumbrance(g_pPlayer, &curEnc, &maxEnc);
    int curInt = curEnc;
    float curRound = curInt + ((curEnc - (float)curInt) >= kFloat_0p5_copy3);
    curEnc = curRound;
    int maxInt = maxEnc;
    maxEnc = maxInt + ((maxEnc - (float)maxInt) >= kFloat_0p5_copy3);

    val.SetNumber(curRound);
    gfxObj->SetMember("encumbrance", &val);

    val.SetNumber(maxEnc);
    gfxObj->SetMember("maxEncumbrance", &val);

    val.SetNumber(TESObjectREFR_GetGoldAmount((TESObjectREFR*)g_pPlayer));
    gfxObj->SetMember("gold", &val);

    // Actor value owner lives at +0xB8 of the player; vtable slot 1 reads the value
    ActorValueOwner* avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    val.SetNumber(avOwner->GetActorValue(0x18));
    gfxObj->SetMember("health", &val);

    PlayerCharacter* healthActor = (PlayerCharacter*)g_pPlayer;
    float healthAv = (&static_cast<ActorValueOwner&>(*healthActor))->GetActorValue(0x18);  // src: GUESS (medium)
    val.SetNumber(healthAv - healthActor->GetActorValueModifier(2, 0x18));
    gfxObj->SetMember("maxHealth", &val);

    val.SetString(GetActorValueDiffColor(0x18));
    gfxObj->SetMember("healthColor", &val);

    avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    val.SetNumber(avOwner->GetActorValue(0x19));
    gfxObj->SetMember("magicka", &val);

    PlayerCharacter* magickaActor = (PlayerCharacter*)g_pPlayer;
    float magickaAv = (&static_cast<ActorValueOwner&>(*magickaActor))->GetActorValue(0x19);  // src: GUESS (medium)
    val.SetNumber(magickaAv - magickaActor->GetActorValueModifier(2, 0x19));
    gfxObj->SetMember("maxMagicka", &val);

    val.SetString(GetActorValueDiffColor(0x19));
    gfxObj->SetMember("magickaColor", &val);

    avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    val.SetNumber(avOwner->GetActorValue(0x1A));
    gfxObj->SetMember("stamina", &val);

    PlayerCharacter* staminaActor = (PlayerCharacter*)g_pPlayer;
    float staminaAv = (&static_cast<ActorValueOwner&>(*staminaActor))->GetActorValue(0x1A);  // src: GUESS (medium)
    val.SetNumber(staminaAv - staminaActor->GetActorValueModifier(2, 0x1A));
    gfxObj->SetMember("maxStamina", &val);

    val.SetString(GetActorValueDiffColor(0x1A));
    gfxObj->SetMember("staminaColor", &val);

    avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    val.SetNumber(avOwner->GetActorValue(0x25));
    gfxObj->SetMember("shoutPoints", &val);

    avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    val.SetNumber(avOwner->GetPermanentActorValue(0x25));
    gfxObj->SetMember("maxShoutPoints", &val);

    avOwner = (ActorValueOwner*)(g_pPlayer + 0xB8);
    int souls = avOwner->GetActorValue(0x85);  // src: GUESS (medium)
    char buf[0x104];
    crt_sprintf_s_18990(buf, 0x104, souls == 1 ? sSingleDragonSoulCount : sMultipleDragonSoulCount, souls);
    val.SetString(buf);
    gfxObj->SetMember("dragonSoulText", &val);
}
