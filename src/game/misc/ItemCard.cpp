// ItemCard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ItemCard.h
#include "types/EffectSetting.h"
#include "types/GFxMovieView.h"
#include <string.h>
#include "game_movie_value.h"
#include "types/ItemCard.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESDescription;
struct EffectSetting;
namespace {
// Struct_140948740_word: TESWordOfPower; src: SHAPE
struct Struct_140948740_word {
    virtual void vf00();
    unsigned char _pad_8[0xA];
    unsigned char flags;  // 12  // src: GUESS (medium) (bit 0: unlocked)
    unsigned char _pad_13[0xD];
    struct FullName {
        virtual void vf00();
        virtual void vf01();
        virtual void vf02();
        virtual void vf03();
        virtual void vf04();
        virtual const char* GetFullName();  // 28
    } fullName;                             // 20  // src: GUESS (high)

    __forceinline bool IsKnown() { return ((bool (*)(void*))(*(const TESForm_vtbl**)this)->GetKnown)(this); }  // TESForm::GetKnown; class: GUESS (confidence: medium) (read, not recorded)
};
static_assert(offsetof(Struct_140948740_word, fullName) == 0x20, "Struct_140948740_word layout");

// Struct_140948740_variation: TESShout::Variation; src: SHAPE
struct Struct_140948740_variation {
    Struct_140948740_word* word;        // 00  // src: GUESS (high)
    void* spell;                        // 08  // src: GUESS (high)
    float recoveryTime;                 // 10  // src: GUESS (high)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140948740_variation) == 0x18, "Struct_140948740_variation layout");

// Struct_140948740_form: the spell or shout; src: SHAPE
struct Struct_140948740_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  // src: GUESS (high)
    unsigned char _pad_1B[0x35];
    unsigned char shoutDescription[0x10];      // 50  // src: GUESS (high) (TESDescription of a shout)
    Struct_140948740_variation variations[3];  // 60  // src: GUESS (high)
    unsigned char _pad_A8[0x8];
    unsigned char spellDescription[0x10];  // B0  // src: GUESS (high) (TESDescription of a spell)

    template <int kSlot, class R, class... A>
    __forceinline R Call(A... arguments) {
        return (*(R(***)(Struct_140948740_form*, A...))this)[kSlot](this, arguments...);
    }
};
static_assert(offsetof(Struct_140948740_form, variations) == 0x60 && offsetof(Struct_140948740_form, spellDescription) == 0xB0, "Struct_140948740_form layout");

struct ActorValueOwner {
    virtual void vf00();
    virtual float GetActorValue(unsigned int actorValue);  // 08
};

// Struct_140948740_player: PlayerCharacter; src: SHAPE
struct Struct_140948740_player {
    unsigned char _pad_0[0xB8];
    ActorValueOwner actorValues;  // B8  // src: GUESS (high)
    unsigned char _pad_C0[0x900];
    void* skills;  // 9C0  // src: COMMONLIB (PlayerCharacter::skills)
};
static_assert(offsetof(Struct_140948740_player, skills) == 0x9C0, "Struct_140948740_player layout");

// Struct_140948740_effect: Effect; src: SHAPE
struct Struct_140948740_effect {
    unsigned char _pad_0[0x10];
    unsigned char* baseEffect;  // 10  // src: GUESS (high) (EffectSetting; its minimum skill is at +0xA8)
};
static_assert(sizeof(Struct_140948740_effect) == 0x18, "Struct_140948740_effect layout");

struct Setting {
    void* vtbl;
    const char* text;  // 08  // src: GUESS (high)
};

enum FormType : unsigned char {  // src: COMMONLIB (FormType)
    kMagicEffect = 0x12,
    kLandTexture = 0x14,
    kSpell = 0x16,
    kShout = 0x77,
};

enum CardType : int {  // src: GUESS (medium) (the type numbers of the card in the movie)
    kCardNone = 0,
    kCardSpell = 7,
    kCardShout = 10,
    kCardMagicEffect = 11,
    kCardPower = 13,
};

constexpr unsigned int kNoSkill = 0xFFFFFFFF;
constexpr unsigned int kShoutRecoveryMult = 0x56;  // src: COMMONLIB (ActorValue::kShoutRecoveryMult)
constexpr unsigned int kDragonSouls = 0x85;  // src: COMMONLIB (ActorValue::kDragonSouls)
constexpr unsigned int kDescription = 0x43534544;  // the record DESC
constexpr unsigned int kMostCostly = 5;  // src: GUESS (low)
constexpr int kLastVariation = 3;
}
extern "C" Struct_140948740_player* DAT_143230778;
extern "C" void* DAT_143257fb0;
extern "C" void* DAT_143257fb8;
extern "C" Setting* DAT_142079088;
extern "C" Setting* DAT_142079098;
extern "C" Setting* DAT_1420790a8;
extern "C" Setting* DAT_1420790b8;
extern "C" Setting* DAT_1420790c8;
extern "C" const char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(clib::BSString* self, const char* text, unsigned int reserve);
extern "C" void* BSString_Append_497e0(clib::BSString* self, const char* text);
extern "C" int crt_sprintf_s_18990(char* buffer, unsigned long long size, const char* format, ...);
extern "C" int TESShout_GetHighestKnownVariation(Struct_140948740_form* shout);
extern "C" const char* TESShout_GetWordText(Struct_140948740_form* shout, unsigned int index, int* value);
extern "C" void TESDescription_GetDescriptionFormatted(void* description, clib::BSString* text, void* a3, void* a4, void* a5, unsigned int type);
extern "C" void ItemCardUpdater_BuildEffectsString(ItemCard* self, void* magicItem, clib::BSString* text);
extern "C" void ItemCard_ExpandSurvivalTags(clib::BSString* text);
extern "C" float MagicItem_CalculateTotalGoldValue(Struct_140948740_form* item, Struct_140948740_player* caster);
extern "C" Struct_140948740_effect* MagicItem_GetCostliestEffectItem(Struct_140948740_form* item, unsigned int kind, bool unknown);
extern "C" const char* ActorValueList_GetActorValueName(unsigned int actorValue);
extern "C" void PlayerCharacter_PlayerSkills_GetSkillData(void* skills, unsigned int skill, unsigned int* level, float* experience, float* threshold, void* unknown);
extern "C" const char* TESForm_GetFullName(Struct_140948740_form* form);
// 1401e8460: TESFullName::GetFullName
namespace {
struct CardValue : movie::Value {
    __forceinline void SetText(const char* text) {
        Release();
        type = kString;
        string = text;
    }
    __forceinline void SetNumber(double value) {
        Release();
        type = kNumber;
        number = value;
    }
    __forceinline void SetBool(bool value) {
        Release();
        type = kBoolean;
        boolean = value;
    }
};

__forceinline void SetMember(ItemCard* card, const char* name, const CardValue& value) {
    movie::SetMember(*(const gfx::PlayerValue*)&card->obj, name, value);
}

__forceinline const char* Text(const clib::BSString& text) { return text.data ? text.data : str_Empty_19; }

__forceinline unsigned int Length(const clib::BSString& text) { return text.size == 0xFFFF ? (unsigned int)strlen(text.data) : text.size; }

// The effects; when the description is empty, a text made of the magic effects.
__forceinline void SetEffectsText(ItemCard* card, void* description, void* magicItem) {
    TESDescription_GetDescriptionFormatted(description, &card->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, kDescription);
    if (Length(card->infoText) == 0) ItemCardUpdater_BuildEffectsString(card, magicItem, &card->infoText);
    ItemCard_ExpandSurvivalTags(&card->infoText);
}

__forceinline void SetShout(ItemCard* card, Struct_140948740_form* shout, CardValue& value) {
    const long long highest = TESShout_GetHighestKnownVariation(shout);  // src: GUESS (high)
    void* spell = (unsigned long long)highest <= kLastVariation ? shout->variations[highest].spell : nullptr;  // src: GUESS (high)
    bool hasWords = false;  // src: GUESS (high)
    BSString_Set_0d710(&card->shoutRecoveryText, str_Empty_19, 0);
    unsigned int index = 0;  // src: GUESS (high)
    for (long long i = 0; i <= highest; ++i, ++index) {
        if (hasWords) BSString_Append_497e0(&card->shoutRecoveryText, " ");
        const char* text = TESShout_GetWordText(shout, index, nullptr);  // src: GUESS (high)
        Struct_140948740_word* word = shout->variations[i].word;  // src: GUESS (high)
        if (!text || !*text || !word->IsKnown()) continue;

        char wordKey[8];  // src: GUESS (high)
        char dragonWordKey[16];  // src: GUESS (high)
        char unlockedKey[16];  // src: GUESS (high)
        crt_sprintf_s_18990(wordKey, sizeof(wordKey), "word%i", index);
        crt_sprintf_s_18990(dragonWordKey, sizeof(dragonWordKey), "dragonWord%i", index);
        crt_sprintf_s_18990(unlockedKey, sizeof(unlockedKey), "unlocked%i", index);
        value.SetText(word->fullName.GetFullName());
        SetMember(card, dragonWordKey, value);
        value.SetText(text);
        SetMember(card, wordKey, value);
        value.SetBool(word->flags & 1);
        SetMember(card, unlockedKey, value);
        if (!(word->flags & 1) && g_pPlayer->actorValues.GetActorValue(kDragonSouls) > 0.0f) {
            value.SetBool(true);
            SetMember(card, "showUnlocked", value);
        }
        const float recovery = index <= kLastVariation ? shout->variations[i].recoveryTime : 0.0f;  // src: GUESS (high)
        char time[16];  // src: GUESS (high)
        crt_sprintf_s_18990(time, sizeof(time), hasWords ? ", %.0f" : "%.0f", (double)(g_pPlayer->actorValues.GetActorValue(kShoutRecoveryMult) * recovery));
        BSString_Append_497e0(&card->shoutRecoveryText, time);
        hasWords = true;
    }
    SetEffectsText(card, shout->shoutDescription, spell);
    value.SetText(Text(card->shoutRecoveryText));
    SetMember(card, "spellCost", value);
}

__forceinline const char* SkillLevelName(Struct_140948740_form* spell) {
    Struct_140948740_effect* effect = MagicItem_GetCostliestEffectItem(spell, kMostCostly, false);  // src: GUESS (high)
    if (!effect) return g_pSetting->text;
    const unsigned int skill = ((EffectSetting*)effect->baseEffect)->data.minimumSkill;  // src: GUESS (high) (EffectSetting::minimumSkill)
    if (skill >= 100) return g_pSettingT_3->text;
    if (skill >= 75) return g_pSetting_4->text;
    if (skill >= 50) return g_pSetting_3->text;
    if (skill >= 25) return g_pSetting_2->text;
    return g_pSetting->text;
}

__forceinline int SetSpell(ItemCard* card, Struct_140948740_form* spell, CardValue& value) {
    int cardType = kCardPower;  // src: GUESS (high)
    if (spell->Call<83, int>() != 2) {
        cardType = kCardSpell;
        if (spell->Call<83, int>() == 3) cardType = kCardPower;
    }
    value.SetNumber(spell->Call<100, float>());
    SetMember(card, "castTime", value);
    value.SetNumber((double)(int)MagicItem_CalculateTotalGoldValue(spell, g_pPlayer));
    SetMember(card, "spellCost", value);

    BSString_Set_0d710(&card->infoText, str_Empty_19, 0);
    if (spell->formType == kSpell)
        TESDescription_GetDescriptionFormatted(spell->spellDescription, &card->infoText, g_strFontFaceEverywhereMediumFontSize20Color, g_strFont, nullptr, kDescription);
    if (Length(card->infoText) == 0) ItemCardUpdater_BuildEffectsString(card, spell, &card->infoText);
    ItemCard_ExpandSurvivalTags(&card->infoText);

    const unsigned int skill = spell->Call<102, unsigned int>();  // src: GUESS (high)
    if (skill != kNoSkill) {
        float level = g_pPlayer->actorValues.GetActorValue(skill);  // src: GUESS (high)
        unsigned int legendary = 0;  // src: GUESS (low)
        float experience = 0.0f;  // src: GUESS (high)
        float threshold = 0.0f;  // src: GUESS (high)
        PlayerCharacter_PlayerSkills_GetSkillData(g_pPlayer->skills, skill, &legendary, &experience, &threshold, nullptr);
        value.SetText(ActorValueList_GetActorValueName(skill));
        SetMember(card, "magicSchoolName", value);
        if (experience == threshold) level -= 1.0f;
        value.SetNumber(level);
        SetMember(card, "magicSchoolLevel", value);
        value.SetNumber(experience * 100.0f / threshold);
        SetMember(card, "magicSchoolPct", value);
    }
    value.SetText(SkillLevelName(spell));
    SetMember(card, "castLevel", value);
    return cardType;
}
}

// sub_140948740  name: ItemCard::SetForm  // src: COMMONLIB (commonlib_names.csv 0x140948740; LE map: ItemCardUpdater::FillCardInfo)
// sub_140948740: fills the item card of a menu for a spell, scroll, magic effect or shout: name, type, effects, and the costs,
// times and skill of the spell, or the words of the shout with their recovery times.
void ItemCard::SetForm(void* form__p) {
    SKD_FN(140948740);
    Struct_140948740_form* form /* src: COMMONLIB */ = (Struct_140948740_form*)form__p;
    CardValue value;  // src: GUESS (high)
    using CreateObject = void (*)(void* view, ItemCard* result, const char* className, const void* arguments, unsigned int count);
    ((GFxMovieView*)this->view)->vtbl->CreateObject((GFxMovieView*)this->view, (void*)this, nullptr, nullptr, 0);  // class: GUESS (confidence: medium) (read, not recorded)

    int cardType = kCardNone;  // src: GUESS (high)
    const unsigned char formType = form->formType;
    if (formType == kMagicEffect) {
        cardType = kCardMagicEffect;
    } else if (formType > kLandTexture && formType <= kSpell) {
        cardType = SetSpell(this, form, value);
    } else if (formType == kShout) {
        cardType = kCardShout;
        SetShout(this, form, value);
    }
    value.SetText(TESForm_GetFullName(form));
    SetMember(this, "name", value);
    value.SetNumber(cardType);
    SetMember(this, "type", value);
    value.SetText(Text(this->infoText));
    SetMember(this, "effects", value);
}
