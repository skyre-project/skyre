// name: GASObject::DeleteMember  // src: SCALEFORM_SDK (slot 6 of GASObject's vtable 141a27f68 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d12240 -- remove key *a3 from the chained hash table at a1+0x18 (buckets of 0x30 bytes from table+0x10, chain index
// at +0, key at +8; -2 = empty, -1 = end of chain).  Looks the entry up (sub_140d10dc0 for non-simple keys, else
// sub_140d10c40), refuses entries flagged 0x2 in byte +0x21, relinks the chain, destroys the entry (sub_140d12190) and
// decrements the element count.  Returns 1 on success.  (Verified against the retail asm; draft kept.)
#include "types/GASObject.h"
#include "types/Struct_140d12190.h"
#include "types/Struct_140d10e80.h"

namespace {
// Struct_140d12190_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d12190_unk00_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x11];          // 10
    unsigned char unk21;                // 21
    unsigned char _pad_22[0xE];         // 22
};
}

namespace {
// Struct_140d12240_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12240_v18 {
    unsigned char _pad_0[0x10];
    unsigned char entry[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d12240_v18) == 0x18, "Struct_140d12240_v18 layout");
}

namespace {
// Struct_140d12240_v9_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d12240_v9_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140d12240_v9_el) == 0x30, "Struct_140d12240_v9_el layout");
}

namespace {
// Struct_140d12240_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12240_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12240_v9) == 0x10, "Struct_140d12240_v9 layout");
}

namespace {
// Struct_140d12240_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12240_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long lowercaseName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12240_v7) == 0x10, "Struct_140d12240_v7 layout");
}

namespace {
// Struct_140d12240_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d12240_a2::unk00; class not known)
struct Struct_140d12240_a2_unk00 {
    unsigned char _pad_0[0x340];
    unsigned long long unk340;  // 340
};
static_assert(sizeof(Struct_140d12240_a2_unk00) == 0x348, "Struct_140d12240_a2_unk00 layout");
}

namespace {
// Struct_140d12240_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d12240_a2 {
    Struct_140d12240_a2_unk00* globalContext;   // 00  src: GUESS (medium)
    char swfVersion;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d12240_a2) == 0x10, "Struct_140d12240_a2 layout");
}

extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex(void* self, void* key);  // 140d10dc0
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(void* self, void* keyref);  // 140d10c40
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" Struct_140d12190* GHashNode_GASString_GASMember_GHashNode_Copy(Struct_140d12190* self, void** a2);  // 140d10e80
extern "C" void sub_140d2b1f0(char* a);
extern "C" void GHashsetNodeEntry_GHashNode_GASString_GASMember_Clear(Struct_140d12190* node);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d12240(GASObject* self, Struct_140d12240_a2* stringContext, unsigned long long* name) {
    Struct_140d12190* unk18 = (Struct_140d12190*)&self->members;
    long long index;
    if ((unsigned char)stringContext->swfVersion > 6) {
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex(unk18, name);
    } else {
        Struct_140d12240_v7* nameNode = (Struct_140d12240_v7*)*name;
        unsigned long long* namePtr = name;
        if (!nameNode->lowercaseName)
            GASString_ResolveLowercase_Impl((unsigned long long*)nameNode);
        index = GHashSetBase_GHashNode_GASString_GASMember_findIndex_NoCase(unk18, &namePtr);
    }
    unsigned long long lo, hi;
    if (index < 0) {
        lo = 0;
        hi = 0;
    } else {
        lo = (unsigned long long)unk18;
        hi = index;
    }
    if (!lo)
        return 0;
    Struct_140d12190* tableData = (Struct_140d12190*)*(unsigned long long*)lo;
    if (!tableData || (long long)hi > (long long)tableData->name ||
        (((Struct_140d12190_unk00_el*)tableData)[hi].unk21 & 2) != 0)
        return 0;
    if (*name == stringContext->globalContext->unk340)
        sub_140d2b1f0((char*)stringContext);
    Struct_140d12240_v9* unk00 = (Struct_140d12240_v9*)unk18->nextInChain;
    if (unk00) {
        Struct_140d10e80* searchedNode = (Struct_140d10e80*)*name;
        unsigned long long unk08 = unk00->sizeMask;
        unsigned long long slotIndex = (unsigned int)unk08 & searchedNode->hashFlags;
        Struct_140d12190* unk10 = (Struct_140d12190*)&((Struct_140d12190_unk00_el*)unk00)[slotIndex].unk10[0];
        if ((unsigned long long)unk10->nextInChain != 0xFFFFFFFFFFFFFFFEULL &&
            ((unsigned int)unk08 & unk10->name->hashFlags) == slotIndex) {
            unsigned long long naturalIndex = (unsigned int)unk08 & searchedNode->hashFlags;
            unsigned long long previousIndex = 0xFFFFFFFFFFFFFFFFULL;
            while (1) {
                Struct_140d10e80* entryNode = unk10->name;
                if ((((unsigned int)unk08) & entryNode->hashFlags) == naturalIndex &&
                    ((unsigned long long)entryNode) == (unsigned long long)searchedNode)
                    break;
                previousIndex = slotIndex;
                slotIndex = (unsigned long long)unk10->nextInChain;
                if ((unsigned long long)unk10->nextInChain == 0xFFFFFFFFFFFFFFFFULL)
                    return 1;
                unk10 = (Struct_140d12190*)&((Struct_140d12190_unk00_el*)unk00)[slotIndex].unk10[0];
            }
            unsigned long long nextIndex = (unsigned long long)unk10->nextInChain;
            if (naturalIndex == slotIndex) {
                if (nextIndex != 0xFFFFFFFFFFFFFFFFULL) {
                    Struct_140d12240_v18* nextEntry = (Struct_140d12240_v18*)((Struct_140d12240_v9_el*)unk00)[nextIndex].entry;
                    GHashsetNodeEntry_GHashNode_GASString_GASMember_Clear(unk10);
                    GHashNode_GASString_GASMember_GHashNode_Copy(unk10, (void**)&nextEntry->entry);
                    unk10 = (Struct_140d12190*)&nextEntry->entry;
                }
            } else {
                ((Struct_140d12240_v9_el*)unk00)[previousIndex].nextInChain = nextIndex;
            }
            GHashsetNodeEntry_GHashNode_GASString_GASMember_Clear(unk10);
            --*(unsigned long long*)unk18->nextInChain;
        }
    }
    return 1;
}
