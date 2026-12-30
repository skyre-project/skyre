// name: BSScript::ObjectTypeInfo::ForEachVariable  // src: GUESS (confidence: medium) (walks the linked variable records and parents by mode; body appends each name to MemberArrayBuilderFunctor's array)
// sub_141495670: recursive walk over a node's entries, appending each 16-byte entry into a BSScrapArray of 8-byte slots.
#include "types/Struct_141495670.h"

namespace {
// Struct_141495670_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141495670_scrap {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495670_scrap) == 0x1C, "Struct_141495670_scrap layout");
}

namespace {
// Struct_141495670_node: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSScript::ObjectTypeInfo (confidence: medium), field names from there)
struct Struct_141495670_node {
    unsigned char _pad_0[0x10];
    char* parentTypeInfo;  // 10
    unsigned char _pad_18[0x8];
    unsigned int linkedValid;  // 20
    unsigned char _pad_24[0xC];
    char* data;  // 30
};
static_assert(sizeof(Struct_141495670_node) == 0x38, "Struct_141495670_node layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Functor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_141495670(Struct_141495670_node* node /* src: GUESS (medium) */, Struct_141495670* scrap /* src: GUESS (medium) */, unsigned mode /* src: GUESS (low) */) {
    unsigned result = 1;  // src: GUESS (medium)
    unsigned flags = node->linkedValid;  // src: GUESS (medium)
    if ((flags & 3) != 3) return result;
    if (mode == 0) {
        // recurse into the first child before walking this node's own entries
        char* child = node->parentTypeInfo;  // src: GUESS (medium)
        if (child) {
            result = sub_141495670((Struct_141495670_node*)child, scrap, mode);
            flags = node->linkedValid;
        }
    }
    unsigned char acc = 0;
    char* entry = node->data + 8ull * ((flags >> 2) & 0x3f);  // src: GUESS (medium)
    char* entryEnd = entry + 16ull * ((flags >> 8) & 0x3ff);  // src: GUESS (medium)
    for (; entry != entryEnd; entry += 16) {
        if (result != 1) break;
        unsigned bits = node->linkedValid & 0xfc0000u;  // src: GUESS (low)
        if (bits) {
            if (bits >= 0x800000u)
                acc = acc + 0x20;
            else
                acc = ((node->linkedValid >> 0x12) & 0x3f) + acc;
            acc &= 0x3f;
        }
        Functor functor;  // src: GUESS (medium)
        functor.vt = vtbl_1417efb40;
        functor.arr = scrap;
        // reserve a slot in the scrap array; 0xFFFFFFFF means no slot was granted
        unsigned slot = BSTArrayBase_AddUninitialized(&((Struct_141495670_scrap*)scrap)->count, &functor, scrap->unk10, 8);  // src: GUESS (medium)
        functor.vt = vtbl_1417e1408;
        if (slot != 0xFFFFFFFFu) BSFixedString_ctor_b1040((char*)scrap->unk08 + 8ull * slot, entry);
        result = 1;
    }
    if (mode == 2) {
        char* child = node->parentTypeInfo;  // src: GUESS (medium)
        if (child && result == 1) return sub_141495670((Struct_141495670_node*)child, scrap, 2);
    }
    return result;
}
