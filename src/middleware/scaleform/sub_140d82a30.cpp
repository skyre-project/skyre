// name: GFxMovieDataDef::TranslateFrameString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 2 matched callees agree; declared bool GFxMovieDataDef::TranslateFrameString(GFxStringHashLH<unsigned int,2,GString::NoCaseHashFunctor,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GHashsetCachedNodeEntry<GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>,GStringLH_HashNode<unsigned int,GString::NoCaseHashFunctor>::NodeHashF> > const &,char const *,unsigned int *,bool))
// Finds the number of a frame, counted from 0, from its label. With `canBeNumber` a text that looks like a number is one, counted from 1.
#include "gfx_hash.h"
#include "gfx_local.h"

namespace {
struct FrameEntry {
    long long next;                     // 00
    size_t hash;                        // 08
    gfx::String label;                  // 10
    unsigned frame;                     // 18
};
static_assert(offsetof(FrameEntry, frame) == 0x18 && sizeof(FrameEntry) == 0x20, "layout");
}  // namespace

extern "C" double G_strtod(const char* text, const char** end);  // 140cfc330: strtod
extern "C" long long HashSetBase_FindIndex(gfx::HashTable* const* table, const gfx::String* const* key);  // 140d7ad60: the index of the key, or -1

// Only digits, with a sign before them; blanks may be anywhere.
static __forceinline bool IsNumber(const char* text) {
    bool hasDigit = false;
    for (; *text; ++text) {
        const char c = *text;
        if (c >= '0' && c <= '9')
            hasDigit = true;
        else if (!((c == '+' || c == '-') && !hasDigit) && c != ' ' && c != '\t')
            return false;
    }
    return true;
}

extern "C" bool sub_140d82a30(gfx::HashTable* const* frameLabels, const char* label, unsigned* frame, bool canBeNumber) {
    if (!label || *label == 0)
        return false;
    if (canBeNumber && IsNumber(label)) {
        const char* end = nullptr;
        const double number = G_strtod(label, &end);
        if (end == label || *end != 0)
            return false;
        *frame = (unsigned)(long long)number - 1;
        return true;
    }

    const gfx::LocalString name(label);
    const gfx::String* key = &name;
    const long long index = HashSetBase_FindIndex(frameLabels, &key);
    if (index < 0)
        return false;
    if (frame)
        *frame = (*frameLabels)->Entries<FrameEntry>()[index].frame;
    return true;
}
