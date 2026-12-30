// name: `anonymous namespace'::CullChildMarkersFunctor::operator()  // src: FO4_PDB (??RCullChildMarkersFunctor@?A0xe48d0255@@QEAA?AW4BSVisitControl@BSVisit@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.0)
// sub_140226510 -- if name (p1+0x10) matches one of 4 marker strings, set/clear bit0 of p1+0xf4 from *p2;
// then recurse over children (vt[3]() node, arr +0x118, count u16 +0x122) stopping early when accumulator == 1.
#include "global_names.h"  // global names

namespace {
// Struct_140226510_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226510_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* name;  // 10  src: GUESS (low)
    unsigned char _pad_18[0xDC];
    unsigned int flags;  // F4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140226510_obj) == 0xF8, "Struct_140226510_obj layout");
}

namespace {
// Struct_140226510_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140226510_node {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short count;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140226510_node) == 0x128, "Struct_140226510_node layout");
}
extern "C" char str_141803838[];
extern "C" char DAT_141803860[];
extern "C" char DAT_141802330[];
extern "C" char DAT_141802320[];
// FindSubstringCI (sub_140226a70): case-insensitive substring search, returns non-null on match.
extern "C" char* BSstristr(const char* name, void* key);  // 140226a70

extern "C" unsigned long long sub_140226510(Struct_140226510_obj* obj /* src: GUESS (medium) */, char* flagPtr /* src: GUESS (medium) */) {
    unsigned long long acc = 0;  // src: GUESS (medium) recursion result accumulator
    if (obj == nullptr) {
        return 0;
    }
    char* name = (char*)obj->name;  // src: GUESS (medium) object name string at +0x10
    if (name != nullptr && *name != 0 &&
        (BSstristr(name, str_EditorMarker) != nullptr ||
         BSstristr(name, str_LRTMarker) != nullptr ||
         BSstristr(name, str_AnimInteractionMarker) != nullptr ||
         BSstristr(name, str_FurnitureMarker) != nullptr)) {
        unsigned int bits = obj->flags;  // src: GUESS (medium) flag word at +0xf4
        if (*flagPtr == 0) {
            bits = bits & 0xfffffffeu;
        } else {
            bits = bits | 1u;
        }
        obj->flags = bits;
    }
    Struct_140226510_node* node = (Struct_140226510_node*)((void* (*)(void*))(((void**)obj->unk00))[3])(obj);  // src: GUESS (low) child container from vtable slot 3
    if (node != nullptr) {
        unsigned short cnt = node->count;  // src: GUESS (medium) child count
        if (cnt != 0) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            do {
                if ((unsigned int)acc == 1) {
                    return acc;
                }
                void** arr = (void**)node->children;  // src: GUESS (medium) child array
                acc = sub_140226510((Struct_140226510_obj*)arr[i], flagPtr);
                i++;
            } while (i < cnt);
        }
    }
    return acc;
}
