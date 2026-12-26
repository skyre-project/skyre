// BSPrecomputedNavmeshInfoSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecomputedNavmeshInfoSearch.h
#include "types/BSPrecomputedNavmeshInfoSearch.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411c8a20_this: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1411c8a20_this {
    unsigned char _pad_0[0x70];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0xBC];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0xBC];
    signed char unk1F0;  // 1F0
    unsigned char _pad_1F1[0xF];
    int unk200;  // 200
    unsigned char _pad_204[0x14];
    int unk218;  // 218
};
}

namespace {
// Struct_1411c8a20_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c8a20_listHead {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1411c8a20_listHead) == 0x38, "Struct_1411c8a20_listHead layout");
}
extern "C" char vtbl_141abcd38[];
extern "C" char vtbl_141abcd78[];
extern "C" char DAT_1420d3dd8[];
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char DAT_141abcd58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411c8a20  name: BSPrecomputedNavmeshInfoSearch::BSPrecomputedNavmeshInfoSearch  // src: FO4_PDB (BSPrecomputedNavmeshInfoSearch::BSPrecomputedNavmeshInfoSearch, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 3.19; callees same 0, other 1)
// sub_1411c8a20 -- BSPrecomputedNavmeshInfoSearch default constructor (AStarSearch base layout inlined)
long long* BSPrecomputedNavmeshInfoSearch::Construct() {
    SKD_FN(1411c8a20);
    *((long long*)this) = (long long)vtbl_141abcd38;
    Struct_1411c8a20_listHead* listHead = (Struct_1411c8a20_listHead*)((long long*)this + 1);  // src: GUESS (medium) this-linked list head
    listHead->unk00 = 0;
    listHead->unk08 = (long long)listHead;
    listHead->unk10 = 0;
    listHead->unk18 = 0;
    listHead->unk20 = 0;
    listHead->unk28 = 0;
    listHead->unk30 = 0;
    *(long long*)&this->nodeMapCapacity = 0;
    this->nodeMapGood = 0;
    *(void**)&this->nodeMapSentinel = g_BSNavmeshInfoSearch_ctor_data;
    *(void**)&this->nodeMapEntries = 0;
    ((Struct_1411c8a20_this*)((long long*)this))->unk70 = 0xbf800000;
    memset((long long*)this + 0xf, 0, 0xa0);
    this->bestNodeSoFar = 0;
    this->lastSearchedNode = 0;
    this->startAStarNode = 0;
    long long* volatile guardSlot = (long long*)this + 0x26;  // src: GUESS (low) volatile slot, kept for codegen
    ((Struct_1411c8a20_this*)((long long*)this))->unk130 = 0x80000000;
    try {
        BSTArrayBase_ctor((long long*)this + 0x3d);
    } catch (...) { throw; }
    ((Struct_1411c8a20_this*)((long long*)this))->unk1F0 = 0;
    *(long long*)&this->unk1F8 = 0;
    ((Struct_1411c8a20_this*)((long long*)this))->unk200 = 0;
    this->startMesh = nullptr;
    *(long long*)&this->unk210 = 0;
    ((Struct_1411c8a20_this*)((long long*)this))->unk218 = 0;
    this->goalMesh = nullptr;
    this->actorLockData = nullptr;
    *(short*)&this->sameSpace = 0;
    *((long long*)this) = (long long)vtbl_141abcd78;
    return ((long long*)this);  // src: GUESS (low)
}

// sub_1411c95d0  name: BSPrecomputedNavmeshInfoSearch::`scalar deleting destructor'  // src: FO4_PDB (BSPrecomputedNavmeshInfoSearch::`scalar deleting destructor', vtable sim 0.71)
// BSNavmeshInfoSearch scalar deleting destructor (sets vptr, base dtor, optional free of 0x238 bytes).
BSPrecomputedNavmeshInfoSearch* BSPrecomputedNavmeshInfoSearch::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1411c95d0);
    *(void**)this = BSNavmeshInfoSearch_vftable;
    this->Destruct_1411c9260();  // src: GUESS (low)
    if (flags & 1)  // bit 0 set: free the object after destruction
        operator_delete_sized(this, 0x238);
    return this;  // src: GUESS (low)
}
