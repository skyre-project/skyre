// name: DescribeBody  // src: GUESS (confidence: high) (its text is 'Body (%llu): %.*s'; stars replace the values of the members that two lists name)
// Writes the body of a request for the log, with stars in place of what must not be seen: the texts that belong to the members in the first
// list, and all texts in the arrays that belong to those in the second list.
#include "bnet_callback.h"

namespace {
// Struct_1413e0340_behindName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e0340_behindName {
    unsigned char _pad_0[0x1];
    unsigned char unk01[0x5];           // 01  src: SHAPE (embedded object: address only)
    unsigned char unk06[0x2];           // 06  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e0340_behindName) == 0x8, "Struct_1413e0340_behindName layout");
}

using Description = bnet::InlineString<2000>;
struct MemberNames {
    size_t count;                       // 00
    bnet::InlineString<32> names[1];    // 08  as many as `count` says
};
static_assert(sizeof(bnet::InlineString<32>) == 0x30, "a name's size");
struct Request {
    char unk0000[0x1E28];               // 0000
    const char* body;                   // 1E28
    int bodyLength;                     // 1E30
};
static_assert(offsetof(Request, bodyLength) == 0x1E30, "Request layout");

extern "C" __declspec(dllimport) size_t __cdecl strnlen(const char* text, size_t limit);
extern "C" Description* FixedString_ctor_d7180(Description* self, const char* format, ...);  // 1413d7180: a constructor that formats
extern "C" void FixedString_Replace(Description* self, size_t position, char character, size_t count);  // 1413d7230: overwrites characters
extern "C" const char* bnet_StrStr(const char* text, const char* wanted);  // 14128eea0: strstr
extern "C" const char* bnet_FindChar(const char* text, char wanted, bool last);  // 14128ee70: strchr or strrchr

static __forceinline const char* Find(const char* text, char wanted) { return bnet_FindChar(text, wanted, false); }
static __forceinline size_t Length(const char* text, size_t limit) { return text ? strnlen(text, limit) : 0; }

// Covers the text in quotes that begins between `first` and `last`. Returns true if nothing is left to look at: the closing quote is missing
// and everything up to the end is covered.
static __forceinline bool HideText(Description* out, const char* first, const char* last) {
    const char* quote = Find(first, '"');
    if (!quote || quote > last)
        return false;
    const char* value = quote + 1;
    const size_t position = value - out->text;
    if (const char* end = Find(value, '"')) {
        FixedString_Replace(out, position, '*', end - value);
        return false;
    }
    if (position >= out->length)
        return false;
    FixedString_Replace(out, position, '*', out->length - position);
    return true;
}

static __forceinline void HideValues(Description* out, const char* name) {
    const char* found = bnet_StrStr(out->text, name);
    while (found) {
        const char* behindName = found + Length(name, out->length);
        if (HideText(out, behindName + 1, behindName + 6))
            return;
        found = bnet_StrStr(behindName + 1, name);
    }
}

static __forceinline void HideList(Description* out, const char* list) {
    const char* end = Find(list, ']');
    while (!HideText(out, list, list + 5)) {
        const char* comma = Find(list, ',');
        if (!comma || (end && comma > end))
            return;
        list = comma + 1;
    }
}

extern "C" void sub_1413e0340(const Request* request, const MemberNames* textMembers, const MemberNames* listMembers, unsigned long long id, Description* out) {
    FixedString_ctor_d7180(out, "\tBody (%llu): %.*s", id, request->bodyLength, request->body);
    for (const bnet::InlineString<32>* name = textMembers->names; name < textMembers->names + textMembers->count; ++name)
        HideValues(out, name->text);

    for (const bnet::InlineString<32>* name = listMembers->names; name < listMembers->names + listMembers->count; ++name) {
        const char* found = bnet_StrStr(out->text, name->text);
        if (!found)
            continue;
        const Struct_1413e0340_behindName* behindName = (Struct_1413e0340_behindName*)(found + Length(name->text, out->length));
        const char* list = Find((const char*)&behindName->unk01, '[');
        if (!list || list >= (const char*)&behindName->unk06)
            return;
        HideList(out, list);
    }
}
