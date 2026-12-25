// name: ReplaceTagsWithText<`anonymous namespace'::BaseNameParserFunc>  // src: LE_MAP (??$ReplaceTagsWithText@UBaseNameParserFunc@?A0x6bce5e8e@@@@YAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@AAUBaseNameParserFunc@?A0x6bce5e8e@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ReplaceTagsWithText<BaseNameParserFunc>: puts the name of an item where its text has "<BaseName>", for example in "<BaseName> of Healing".
// "<BaseName.Cap>" makes the first letter of the name a capital one.
// locals: src: GUESS (confidence: high) (named from their use)
// name: ReplaceTagsWithText<`anonymous namespace'::BaseNameParserFunc>  // src: LE_MAP (??$ReplaceTagsWithText@UBaseNameParserFunc@?A0x6bce5e8e@@@@YAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@AAUBaseNameParserFunc@?A0x6bce5e8e@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14018e210 -- strip/rewrite "<...>" markup tags in a BSString (param_1) in place,
// using a scratch copy of the original text. Each tag is split on '.'/'=' ; a "Cap" option
// capitalises the following token; a "=BaseName" tag substitutes param_2's text. Uses the
// MemoryManager scrap allocator for the working copy and BSString helpers to rebuild.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "mem_tag_ref_assign_new_base.h"
#include <string.h>
#include <ctype.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, void*, unsigned long long);  // 14010c240
extern "C" void BSString_Set_0d710(void*, void*, unsigned);  // 14010d710
extern "C" void BSString_Append_497e0(void*, const char*);  // 1401497e0
extern "C" int BSString_GetLength_49ae0(void*);  // 140149ae0
extern "C" char DAT_141b58020[];  // "" literal  (DAT_141b58021 = +1)
extern "C" char DAT_1417e1074[];  // marker literal (UNK_1417e1075 = +1)

namespace replace_tags {

__forceinline const char* TextOf(const clib::BSString& string) { return string.data ? string.data : ""; }

__forceinline unsigned int LengthOf(const clib::BSString& string) {
    const unsigned short kLonger = 0xFFFF;  // the length does not fit
    return string.size == kLonger ? (unsigned int)strlen(string.data) : string.size;
}
__forceinline void SetLength(clib::BSString* string, unsigned int length) { string->size = length < 0x10000 ? (unsigned short)length : 0xFFFF; }

__forceinline ScrapHeap* ThreadScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

// Keeps the memory.
__forceinline void Clear(clib::BSString* string) {
    if (string->capacity == 0) {
        char* const old = string->data;
        string->data = (char*)MMAlloc(1);
        string->capacity = string->data != nullptr;
        if (!string->data)
            return;
        crt_memcpy_s_0c240(string->data, string->capacity, str_Empty_19, 0);
        string->data[0] = '\0';
        string->size = 0;
        if (old && old != string->data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(old, false);
        }
    } else if (string->data) {
        crt_memcpy_s_0c240(string->data, string->capacity, str_Empty_19, 0);
        string->data[0] = '\0';
        string->size = 0;
    }
}

__forceinline void SetCharacter(clib::BSString* string, unsigned int index, char c) {
    if (!string->data || index >= LengthOf(*string))
        return;
    string->data[index] = c;
    if (!c)
        SetLength(string, index);
}

// Appends "<".
__forceinline void AppendTagStart(clib::BSString* string) {
    unsigned int count = 1;
    unsigned int newLength = LengthOf(*string) + count;
    if (newLength >= string->capacity) {
        BSString_Set_0d710(string, string->data, newLength);
        const unsigned int longest = string->capacity - 1u;
        if (newLength >= longest)
            newLength = longest;
        count = newLength - LengthOf(*string);
    }
    if (!string->data) {
        BSString_Set_0d710(string, str_Char3C, 0);
        return;
    }
    const unsigned int length = LengthOf(*string);
    crt_memcpy_s_0c240(string->data + length, string->capacity - length, str_Char3C, count);
    string->data[newLength] = '\0';
    SetLength(string, newLength);
}

struct Tag {  // <name.option=value>
    const char* name;
    char* option;
    char* value;
    bool isCapitalized;
    __forceinline void Split(char* open, char* close) {
        *close = '\0';
        name = open + 1;
        option = strchr(open, '.');
        value = strchr(open, '=');
        if (option)
            *option++ = '\0';
        if (value)
            *value++ = '\0';
        char* const cap = option ? strstr(option, "Cap") : nullptr;
        isCapitalized = cap != nullptr;
        if (cap)
            *cap = '\0';
    }
    // "Cap" stays cut off, and so does what comes after it.
    __forceinline void Join(char* close) {
        *close = '>';
        if (option)
            option[-1] = '.';
        if (value)
            value[-1] = '=';
    }
};

}  // namespace replace_tags

extern "C" void sub_14018e210(clib::BSString* text, const clib::BSString* baseName) {
    using namespace replace_tags;
    if (!strchr(TextOf(*text), '<')) return;
    const unsigned int size = LengthOf(*text) + 1;
    char* const copy = (char*)ThreadScrapHeap()->Allocate(size, 8);
    strcpy_s(copy, size, TextOf(*text));
    Clear(text);

    char* rest = copy;
    while (char* const open = strchr(rest, '<')) {
        char* const close = strchr(open, '>');
        Tag tag;
        if (close) tag.Split(open, close);
        if (close && LengthOf(*baseName) != 0 && _stricmp(tag.name, "BaseName") == 0) {
            *open = '\0';
            BSString_Append_497e0(text, rest);
            const char* const name = TextOf(*baseName);
            const unsigned int start = tag.isCapitalized ? BSString_GetLength_49ae0(text) : 0;
            BSString_Append_497e0(text, name);
            if (tag.isCapitalized && *name && !isupper(*name)) SetCharacter(text, start, (char)toupper(*name));
            rest = close + 1;
        } else {  // some other tag: stays as it is
            if (close) tag.Join(close);
            *open = '\0';
            BSString_Append_497e0(text, rest);
            AppendTagStart(text);
            rest = open + 1;
        }
    }
    BSString_Append_497e0(text, rest);
    ThreadScrapHeap()->Deallocate((unsigned long long)copy);
}
