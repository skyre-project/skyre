// name: Actor::ReplaceTokensInString  // src: GUESS (confidence: medium) (scans for `<tag>` pairs, substitutes actor/player values via formatted ints, honors a `.Cap` modifie)
// Replaces the tags in a text, such as <BribeCost>, by their values. Tags that are not known stay in the text. With <Tag.Cap> the
// value starts with a capital letter.
#include <ctype.h>
#include <string.h>
#include "bs_string_raw.h"
#include "types/PlayerCharacter.h"
#include "types/ScrapHeap.h"
#include "types/TESFaction.h"

extern "C" const char DAT_141b58020[];  // ""
extern "C" const char* DAT_143211ad0;
extern "C" const char* DAT_143211ad8;
extern "C" const char* DAT_143211ae0;
extern "C" const char* DAT_143211ae8;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" int crt_memmove_s_0c1d0(void* target, size_t targetSize, const void* source, size_t size);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* target, size_t targetSize, const void* source, size_t size);  // 14010c240: memcpy_s
extern "C" int crt_sprintf_s_18990(char* target, size_t targetSize, const char* format, ...);  // 140118990: sprintf_s
extern "C" void* BSString_Append_497e0(BSStringRaw* string, const char* text);  // 1401497e0: BSString::Append
extern "C" unsigned int BSString_GetLength_49ae0(const BSStringRaw* string);  // 140149ae0: BSString::GetLength
extern "C" int Actor_CalculateBribeAmount(Actor* actor);  // 140688470: Actor::CalculateBribeAmount
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* manager, const char* name);  // 140cdd7e0: the thread's scrap heap
extern "C" const char** BSFixedString_ctor_b0f90(const char** string, const char* text);  // 140eb0f90: BSFixedString::BSFixedString
extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: ~BSFixedString

#include "global_names.h"

namespace {

// The actor that speaks the text, and room for a value.
struct TagValues {
    Actor* speaker;                     // 00
    char text[0x20];                    // 08
};

struct FixedString {
    const char* text;
    __forceinline explicit FixedString(const char* source) { BSFixedString_ctor_b0f90(&text, source); }
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};

constexpr unsigned kMaxStoredLength = 0xFFFF;  // BSString::length: this or more, count the characters

}  // namespace

static __forceinline const char* TextOf(const BSStringRaw* string) { return string->data ? string->data : str_Empty_19; }

static __forceinline unsigned LengthOf(const BSStringRaw* string) {
    return string->length == kMaxStoredLength ? (unsigned)strlen(string->data) : string->length;
}

static __forceinline void SetLength(BSStringRaw* string, unsigned length) {
    string->length = length <= kMaxStoredLength ? length : kMaxStoredLength;
}

// BSString::Set for the empty string, as retail has it inlined.
static __forceinline void Clear(BSStringRaw* string) {
    char* previous = string->data;
    if (!string->capacity) {
        string->data = (char*)game::Allocate(1);
        string->capacity = string->data ? 1 : 0;
    }
    if (!string->data)
        return;
    if (string->data != str_Empty_19)
        crt_memcpy_s_0c240(string->data, string->capacity, str_Empty_19, 0);
    string->data[0] = '\0';
    string->length = 0;
    if (previous && previous != string->data)
        game::Free(previous);
}

// BSString::Append for the start of a tag, as retail has it inlined.
static __forceinline void AppendTagStart(BSStringRaw* string) {
    static const char kTagStart[] = "<";
    unsigned count = 1;
    unsigned length = LengthOf(string) + count;
    if (length >= string->capacity) {
        BSString_Set_0d710(string, string->data, length);
        const unsigned maxLength = string->capacity - 1;
        length = length < maxLength ? length : maxLength;
        count = length - LengthOf(string);
    }
    if (!string->data) {
        BSString_Set_0d710(string, kTagStart, 0);
        return;
    }
    char* end = string->data + LengthOf(string);
    if (end > kTagStart && end <= kTagStart + count) {
        const unsigned room = string->capacity - BSString_GetLength_49ae0(string);
        crt_memmove_s_0c1d0(string->data + BSString_GetLength_49ae0(string), room, kTagStart, count);
    } else if (string->data != kTagStart) {
        crt_memcpy_s_0c240(end, string->capacity - LengthOf(string), kTagStart, count);
    }
    string->data[length] = '\0';
    SetLength(string, length);
}

static __forceinline void SetCharacter(BSStringRaw* string, unsigned position, char character) {
    if (!string->data || position >= LengthOf(string))
        return;
    string->data[position] = character;
    if (!character)
        SetLength(string, position);
}

// Null if there is no such tag.
static __forceinline const char* FindValue(TagValues* values, const char* tag) {
    if (!values->speaker || !tag)
        return nullptr;
    const FixedString name(tag);
    int value;
    if (name.text == BribeCostTag)
        value = Actor_CalculateBribeAmount(values->speaker);
    else if (name.text == CrimeGoldTag)
        value = g_pPlayer->GetCrimeGoldValue(values->speaker->GetCrimeTrackingFaction());
    else if (name.text == CrimeGoldViolentTag)
        value = g_pPlayer->GetViolentCrimeGoldValue(values->speaker->GetCrimeTrackingFaction());
    else if (name.text == CrimeGoldNonviolentTag)
        value = g_pPlayer->GetNonViolentCrimeGoldValue(values->speaker->GetCrimeTrackingFaction());
    else
        return nullptr;
    crt_sprintf_s_18990(values->text, sizeof(values->text), "%d", value);
    return values->text;
}

// The value of the tag at `start`, whose last character is at `end`; `isCapitalized` tells if it has the modifier for that.
static __forceinline const char* FindValueOfTag(TagValues* values, char* start, char* end, bool* isCapitalized) {
    *end = '\0';
    char* modifier = strchr(start, '.');
    char* argument = strchr(start, '=');  // no tag uses it
    if (modifier)
        *modifier = '\0';
    if (argument)
        *argument = '\0';
    char* capitalize = modifier ? strstr(modifier + 1, "Cap") : nullptr;
    *isCapitalized = capitalize != nullptr;
    if (capitalize)
        *capitalize = '\0';

    const char* value = FindValue(values, start + 1);
    if (!value) {
        // The text stays as it was, but for the modifier: retail does not put its first letter back.
        *end = '>';
        if (modifier)
            *modifier = '.';
        if (argument)
            *argument = '=';
    }
    return value;
}

static __forceinline void AppendValue(BSStringRaw* string, const char* value, bool isCapitalized) {
    const unsigned position = isCapitalized ? BSString_GetLength_49ae0(string) : 0;
    BSString_Append_497e0(string, value);
    if (isCapitalized && *value && !isupper(*value))
        SetCharacter(string, position, toupper(*value));
}

extern "C" void sub_1405f1980(BSStringRaw* string, TagValues* values) {
    if (!strchr(TextOf(string), '<'))
        return;
    const unsigned size = LengthOf(string) + 1;
    char* copy = (char*)MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr)->Allocate(size, 8);
    strcpy_s(copy, size, TextOf(string));
    Clear(string);

    char* rest = copy;
    while (char* start = strchr(rest, '<')) {
        char* end = strchr(start, '>');
        bool isCapitalized = false;
        const char* value = end ? FindValueOfTag(values, start, end, &isCapitalized) : nullptr;
        *start = '\0';
        BSString_Append_497e0(string, rest);
        if (value) {
            AppendValue(string, value, isCapitalized);
            rest = end + 1;
        } else {
            AppendTagStart(string);
            rest = start + 1;
        }
    }
    BSString_Append_497e0(string, rest);
    MemoryManager_GetThreadScrapHeap_dd7e0(game::Memory(), nullptr)->Deallocate((uint64_t)copy);
}
