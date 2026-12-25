// name: BSScaleform_TextFormatIntersect  // src: GUESS (confidence: medium) (copies only the flag-gated attributes that both inputs share and that compare equal into the output,)
// Makes the paragraph format that two formats have in common: the attributes that both have set to the same value.
#include <stdint.h>

namespace {

struct TabStops {
    unsigned count;
    unsigned positions[1];
};

// GFxTextParagraphFormat
struct ParagraphFormat {
    unsigned refCount;                  // 00
    const TabStops* tabStops;           // 08
    uint16_t blockIndent;               // 10
    uint16_t indent;                    // 12
    uint16_t leading;                   // 14
    uint16_t leftMargin;                // 16
    uint16_t rightMargin;               // 18
    uint16_t presence;                  // 1A
};
static_assert(sizeof(ParagraphFormat) == 0x20, "GFxTextParagraphFormat layout");

// Which attributes are set; some have their value here as well.
enum Presence : uint16_t {
    kHasAlignment = 0x0001,
    kHasBlockIndent = 0x0002,
    kHasIndent = 0x0004,
    kHasLeading = 0x0008,
    kHasLeftMargin = 0x0010,
    kHasRightMargin = 0x0020,
    kHasTabStops = 0x0040,
    kHasBullet = 0x0080,
    kHasDisplayFormat = 0x0100,
    kAlignment = 0x0600,
    kDisplayFormat = 0x1800,
    kBullet = 0x8000,
};

struct Attribute {
    Presence flag;
    uint16_t ParagraphFormat::* value;
};

constexpr Attribute kAttributes[] = {
    {kHasBlockIndent, &ParagraphFormat::blockIndent},
    {kHasIndent, &ParagraphFormat::indent},
    {kHasLeading, &ParagraphFormat::leading},
    {kHasLeftMargin, &ParagraphFormat::leftMargin},
    {kHasRightMargin, &ParagraphFormat::rightMargin},
};

}  // namespace

extern "C" void GFxTextParagraphFormat_SetTabStops_00900(ParagraphFormat* format, const TabStops* tabStops);  // 140e00900: GFxTextParagraphFormat::SetTabStops
extern "C" int crt_memcmp(const void* left, const void* right, unsigned long long size);  // 1415a9804: memcmp

// For the attributes whose value is in the flags.
static __forceinline void IntersectFlags(const ParagraphFormat* left, const ParagraphFormat* right, uint16_t has, uint16_t value, ParagraphFormat* result) {
    if ((left->presence & right->presence & has) && ((left->presence ^ right->presence) & value) == 0)
        result->presence = (result->presence & ~value) | (right->presence & value) | has;
}

static __forceinline bool AreEqual(const TabStops* left, const TabStops* right) {
    if (left == right)
        return true;
    return left && right && left->count == right->count && crt_memcmp(left->positions, right->positions, left->count * 4ull) == 0;
}

extern "C" ParagraphFormat* sub_140dff6f0(const ParagraphFormat* left, ParagraphFormat* result, const ParagraphFormat* right) {
    result->refCount = 1;
    result->tabStops = nullptr;
    result->blockIndent = result->indent = result->leading = result->leftMargin = result->rightMargin = 0;
    result->presence = 0;
    IntersectFlags(left, right, kHasAlignment, kAlignment, result);
    IntersectFlags(left, right, kHasBullet, kBullet, result);
    for (const Attribute& attribute : kAttributes) {
        uint16_t value = right->*attribute.value;
        if ((left->presence & right->presence & attribute.flag) && left->*attribute.value == value) {
            result->*attribute.value = value;
            result->presence |= attribute.flag;
        }
    }
    if ((left->presence & right->presence & kHasTabStops) && AreEqual(left->tabStops, right->tabStops))
        GFxTextParagraphFormat_SetTabStops_00900(result, right->tabStops);
    IntersectFlags(left, right, kHasDisplayFormat, kDisplayFormat, result);
    return result;
}
