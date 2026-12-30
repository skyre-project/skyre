// ExtraPlayerCrimeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPlayerCrimeList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraPlayerCrimeList.cpp.
#include "types/Struct_140181b00.h"
#include "types/ExtraPlayerCrimeList.h"
#include "global_names.h"  // global names

namespace {
// Struct_140181b90_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140181b90_curNode {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140181b90_curNode) == 0x10, "Struct_140181b90_curNode layout");
}

// Opaque_140181b90_headLink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140181b90_headLink;
extern "C" void* BSSimpleList_delete_7bfd0(void* self, unsigned int flags);  // 14017bfd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ed3f0[];
extern "C" char DAT_1417e5f20[];

// sub_140181b90  name: ExtraPlayerCrimeList::~ExtraPlayerCrimeList  // src: GUESS (confidence: high) (frees node list at self+0x10, resets vptr to the base BSExtraData vtable, dtor-style return)
// ExtraPlayerCrimeList dtor: unlink/free node list at a1[+0x10], restore BSExtraData vptr, return it.
void* ExtraPlayerCrimeList::Destruct() {
    SKD_FN(140181b90);
    *(void**)this = ExtraPlayerCrimeList_vftable;
    Struct_140181b00* crimeNodes = (Struct_140181b00*)*(char**)&this->crimes;  // src: GUESS (medium)
    if (crimeNodes) {
        // Detach each node from the list head and release it before freeing the list block.
        for (Struct_140181b90_curNode* curNode = (Struct_140181b90_curNode*)crimeNodes->next; curNode; crimeNodes->next = curNode) {  // src: GUESS (medium)
            char** nextLink = (char**)&curNode->next;  // src: GUESS (medium)
            curNode = (Struct_140181b90_curNode*)*nextLink;
            *nextLink = 0;
            Opaque_140181b90_headLink* headLink = (Opaque_140181b90_headLink*)crimeNodes->next;  // src: GUESS (medium)
            if (headLink)
                BSSimpleList_delete_7bfd0(headLink, 1);
        }
        crimeNodes->item = 0;
        operator_delete_sized(crimeNodes, 0x10);
        *(void**)this = BSExtraData_vftable;
        return BSExtraData_vftable;
    }
    *(void**)this = BSExtraData_vftable;
    return BSExtraData_vftable;
}
