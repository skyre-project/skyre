// name: GHashSetBase<GHashNode<GASString,GASMember>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a member into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d105d0 -- Scaleform hash-table insert/replace (chained scatter table, 0x30-byte entries: next/-2 empty at +0x10,
// refcounted object at +0x18, value at +0x20, flag byte at +0x21). a1 = &table ptr, a2 = passed through to the grow check,
// a3 = new entry {obj*, value@+8, flag@+9}, a4 = hash.
#include "types/Struct_140d105d0.h"
#include "types/Struct_140d11a80.h"

namespace {
// Struct_140d105d0_v8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d105d0_v8_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140d105d0_v8_el) == 0x30, "Struct_140d105d0_v8_el layout");
}

namespace {
// Struct_140d105d0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d105d0_v9_2 {
    unsigned char _pad_0[0x20];
    unsigned char memberValue[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d105d0_v9_2) == 0x28, "Struct_140d105d0_v9_2 layout");
}

namespace {
// Struct_140d105d0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d105d0_unk18 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d105d0_unk18) == 0x18, "Struct_140d105d0_unk18 layout");
}

namespace {
// Struct_140d105d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d105d0_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d105d0_v8) == 0x10, "Struct_140d105d0_v8 layout");
}

namespace {
// Struct_140d105d0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d105d0_v15 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    void* name;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1];
    unsigned char memberFlags;  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140d105d0_v15) == 0x28, "Struct_140d105d0_v15 layout");
}

namespace {
// Struct_140d105d0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d105d0_v9 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    void* name;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1];
    unsigned char memberFlags;  // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140d105d0_v9) == 0x28, "Struct_140d105d0_v9 layout");
}
extern "C" void GHashSetBase_GHashNode_GASString_GASMember_CheckExpand(long long** table, long long pmemAddr);  // 140d12070
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_assign(char* dst, char* src);  // 140d0be80
extern "C" long long GHashNode_GASString_GASMember_assign(char* self, Struct_140d11a80* a2);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d105d0(void** self, long long pmemAddr /* src: GUESS (medium) */, Struct_140d11a80* key /* src: GUESS (medium) */, unsigned long long hashValue /* src: GUESS (medium) */) {
    long long result;
    GHashSetBase_GHashNode_GASString_GASMember_CheckExpand((long long**)self, pmemAddr);
    unsigned long long slotIndex = *(unsigned long long*)((long long*)*self + 1) & hashValue;
    ++*(long long*)*self;
    Struct_140d105d0_v8* tableData = (Struct_140d105d0_v8*)*self;
    Struct_140d105d0_v9* unk00 = (Struct_140d105d0_v9*)((Struct_140d105d0_v8_el*)tableData)[slotIndex].entry;
    long long unk10 = unk00->freeIndex;
    if (unk10 == -2) {
        unk00->freeIndex = -1;
        Struct_140d105d0* keyString = key->name;
        unk00->name = keyString;
        ++keyString->refCount;
        GASValue_ctor_0b700((char*)((Struct_140d105d0_v9_2*)unk00)->memberValue, (char*)&key->memberValue);
        result = key->memberFlags;
        unk00->memberFlags = result;
    } else {
        unsigned long long unk08 = tableData->sizeMask;
        unsigned long long freeIndex = slotIndex;
        do {
            freeIndex = unk08 & (freeIndex + 1);
        } while (((Struct_140d105d0_v8_el*)tableData)[freeIndex].nextInChain != -2);
        Struct_140d105d0_v15* freeEntry = (Struct_140d105d0_v15*)((Struct_140d105d0_v8_el*)tableData)[freeIndex].entry;
        unsigned long long naturalIndex = (unsigned long long)((Struct_140d105d0_unk18*)unk00->name)->hashValue & unk08;
        if (naturalIndex == slotIndex) {
            freeEntry->nextInChain = unk10;
            Struct_140d105d0* unk18 = (Struct_140d105d0*)unk00->name;
            freeEntry->name = unk18;
            ++unk18->refCount;
            GASValue_ctor_0b700((char*)((Struct_140d105d0_v9_2*)freeEntry)->memberValue, (char*)((Struct_140d105d0_v9_2*)unk00)->memberValue);
            freeEntry->memberFlags = unk00->memberFlags;
            result = GHashNode_GASString_GASMember_assign((char*)&unk00->name, key);
            unk00->freeIndex = freeIndex;
        } else {
            long long* chainLink = &((Struct_140d105d0_v8_el*)tableData)[naturalIndex].nextInChain;
            long long i = *chainLink;
            while ((unsigned long long)*chainLink != slotIndex) {
                chainLink = &((Struct_140d105d0_v8_el*)tableData)[i].nextInChain;
                i = *chainLink;
            }
            freeEntry->nextInChain = unk10;
            Struct_140d105d0* unk18 = (Struct_140d105d0*)unk00->name;
            freeEntry->name = unk18;
            ++unk18->refCount;
            GASValue_ctor_0b700((char*)((Struct_140d105d0_v9_2*)freeEntry)->memberValue, (char*)((Struct_140d105d0_v9_2*)unk00)->memberValue);
            freeEntry->memberFlags = unk00->memberFlags;
            *chainLink = freeIndex;
            Struct_140d105d0* keyNode = key->name;
            ++keyNode->refCount;
            Struct_140d105d0* oldString = (Struct_140d105d0*)unk00->name;
            if ((oldString->refCount)-- == 1)
                GASStringNode_ReleaseNode(oldString);
            unk00->name = keyNode;
            GASValue_assign((char*)((Struct_140d105d0_v9_2*)unk00)->memberValue, (char*)&key->memberValue);
            result = key->memberFlags;
            unk00->memberFlags = result;
            unk00->freeIndex = -1;
        }
    }
    return result;
}
