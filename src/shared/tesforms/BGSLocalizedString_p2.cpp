// BGSLocalizedString: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedString.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSLocalizedString.cpp.
#include "types/BGSLocalizedString.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_guards.h"
// Opaque_14020d060_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14020d060_d;
extern "C" void BSFixedStringCS_Set(void* out /* src: GUESS (low) */, void* name /* src: GUESS (low) */, int flags /* src: GUESS (low) */);
extern "C" void* InputEvent_QUserEvent_7eed0();
extern "C" void* BSFixedString_assign_b11e0(void* out /* src: GUESS (low) */, void* source /* src: GUESS (low) */);
// sub_14020d3d0 (SkyrimSE.exe 1.7.104.0): compare *p1 (skipping a leading "<ID=" 13-byte prefix) against p2 string-by-string at the same offset; returns whether the strings are equal
namespace {
// Struct_14020d3d0_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020d3d0_s1 {
    unsigned char _pad_0[0xD];
    unsigned char textAfterID[0x3];  // 0D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020d3d0_s1) == 0x10, "Struct_14020d3d0_s1 layout");
}
namespace {
// Struct_14020d3d0_srcSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020d3d0_srcSlot {
    void* string;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14020d3d0_srcSlot) == 0x8, "Struct_14020d3d0_srcSlot layout");
}
extern "C" __declspec(dllimport) int strncmp(const char*, const char*, unsigned long long);

// sub_14020d060  name: BGSLocalizedString::BGSLocalizedString  // src: LE_MAP (matched by reading the code, confidence: high: constructor from a C string, empty text gives the shared empty string; LE map)
// sub_14020d060 -- out = 0; under alloc tag 100 build the string handle from `name` (or default)
void* BGSLocalizedString::ctor(const char* name /* src: GUESS (medium) */) {
    SKD_FN(14020d060);
    clib::BSFixedString* out /* src: GUESS (medium) */ = (clib::BSFixedString*)this;
    out->data = 0;
    AutoMemContext tag(MC_GAME_MASTERFILE);  // src: GUESS (low) -- RAII scope for allocation tag 100
    if (name == 0 || *name == 0) {
        Opaque_14020d060_d* d = (Opaque_14020d060_d*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) -- default source when name is empty
        BSFixedString_assign_b11e0(out, d);
    } else {
        BSFixedStringCS_Set(out, (void*)name, 0);
    }
    return out;
}

// sub_14020d3d0  name: BGSLocalizedString::GetEquals  // src: FO4_PDB (BGSLocalizedString::GetEquals, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14020d3d0 (SkyrimSE.exe 1.7.104.0): compare *p1 (skipping a leading "<ID=" 13-byte prefix) against p2 string-by-string at the same offset; returns whether the strings are equal
bool BGSLocalizedString::GetEquals(char* target /* src: GUESS (medium) */) {
    SKD_FN(14020d3d0);
    Struct_14020d3d0_srcSlot* srcSlot /* src: GUESS (medium) */ = (Struct_14020d3d0_srcSlot*)this;
    if (target == 0) return false;
    Struct_14020d3d0_s1* localString = (Struct_14020d3d0_s1*)srcSlot->string;  // src: GUESS (medium) first slot entry is the string pointer
    bool hasIdPrefix = false;  // src: GUESS (high) prefix test is the only branch on localString
    if (localString != 0) hasIdPrefix = strncmp((char*)localString, "<ID=", 4) == 0;
    char* cur = hasIdPrefix ? (char*)&localString->textAfterID : (char*)localString;  // src: GUESS (medium) skip the 13-byte "<ID=...>" header
    long long delta = target - cur;  // src: GUESS (low) offset used to walk both strings in step
    char srcChar, c2;  // src: GUESS (medium) current characters of each string
    do {
        srcChar = *cur;
        c2 = cur[delta];
        if (srcChar != c2) break;
        cur++;
    } while (c2 != 0);
    return srcChar == c2;
}
