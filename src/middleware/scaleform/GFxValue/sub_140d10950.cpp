// name: GHashSetBase<GHashNode<GASString,GASMember>>::add_Ref  // src: GUESS (confidence: medium) (puts a member with value and flags into its chained place by the hash)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d10950: hash-table insert/replace of a (key -> refcounted object + byte) node with open addressing.
#include "types/Struct_140d11ae0.h"
#include <windows.h>

namespace {
// Struct_140d10950_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10950_unk10_el {
    unsigned char entry[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d10950_v11_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10950_v11_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140d10950_v11_el) == 0x30, "Struct_140d10950_v11_el layout");
}

namespace {
// Struct_140d10950_v11_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10950_v11_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_v11_2) == 0x18, "Struct_140d10950_v11_2 layout");
}

namespace {
// Struct_140d10950_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10950_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_o) == 0x14, "Struct_140d10950_o layout");
}

namespace {
// Struct_140d10950_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_v11 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_v11) == 0x10, "Struct_140d10950_v11 layout");
}

namespace {
// Struct_140d10950_o2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_o2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_o2) == 0x14, "Struct_140d10950_o2 layout");
}

namespace {
// Struct_140d10950_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_obj) == 0x14, "Struct_140d10950_obj layout");
}

namespace {
// Struct_140d10950_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_cur {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_cur) == 0x18, "Struct_140d10950_cur layout");
}

namespace {
// Struct_140d10950_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_old {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_old) == 0x14, "Struct_140d10950_old layout");
}

namespace {
// Struct_140d10950_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10950_v12 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    char* name;                        // 18  src: GUESS (medium)
    unsigned char memberValue[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_v12) == 0x28, "Struct_140d10950_v12 layout");
}

namespace {
// Struct_140d10950_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10950_t {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10950_t) == 0x10, "Struct_140d10950_t layout");
}

namespace {
// Struct_140d10950_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10950_v19 {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    void* name;                        // 18  src: GUESS (medium)
    unsigned char memberValue[0x1];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char memberFlags;                         // 21  src: GUESS (medium)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140d10950_v19) == 0x28, "Struct_140d10950_v19 layout");
}

struct Obj;
extern "C" void GHashSetBase_setRawCapacity(void* a, __int64 b, __int64 c);  // 140d14ee0
extern "C" __int64 GHashNode_GASString_GASMember_GASStringHashFunctor_assign(void* a, Struct_140d11ae0* b);
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

extern "C" __int64 sub_140d10950(long long* object /* src: GUESS (low) */, __int64 pmemAddr /* src: GUESS (medium) */, Struct_140d11ae0* pair /* src: GUESS (low) */, __int64 hashValue /* src: GUESS (medium) */) {
    Struct_140d10950_t* t = (Struct_140d10950_t*)*object;
    __int64 newCapacity;
    __int64 result;
    if (t) {
        __int64 unk08 = t->sizeMask;
        if (5 * t->entryCount <= (unsigned __int64)(4 * unk08 + 4)) goto L6;
        newCapacity = 2 * unk08 + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_setRawCapacity(object, pmemAddr, newCapacity);
L6:
    Struct_140d10950_t* tb = (Struct_140d10950_t*)*object;
    unsigned __int64 slotIndex = (unsigned __int64)hashValue & tb->sizeMask;
    ++*(long long*)&tb->entryCount;
    Struct_140d10950_v11* tableData = (Struct_140d10950_v11*)*object;
    Struct_140d10950_v12* unk00 = (Struct_140d10950_v12*)((Struct_140d10950_v11_el*)tableData)[slotIndex].entry;
    __int64 unk10 = unk00->freeIndex;
    if (unk10 == (__int64)-2) {
        unk00->freeIndex = -1;
        Struct_140d10950_obj* obj = (Struct_140d10950_obj*)*(long long*)pair->name;
        unk00->name = (char*)obj;
        ++obj->refCount;
        char* src = (char*)pair->memberValue;
        GASValue_ctor_0b700((char*)&unk00->memberValue, src);
        result = (unsigned char)src[1];
        ((char*)unk00)[0x21] = result;
    } else {
        unsigned __int64 unk08 = tableData->sizeMask;
        unsigned __int64 freeIndex = slotIndex;
        do {
            freeIndex = unk08 & (freeIndex + 1);
        } while (((Struct_140d10950_v11_el*)tableData)[freeIndex].nextInChain != (__int64)-2);
        Struct_140d10950_v19* freeEntry = (Struct_140d10950_v19*)((Struct_140d10950_v11_el*)tableData)[freeIndex].entry;
        Struct_140d10950_cur* cur = (Struct_140d10950_cur*)unk00->name;
        unsigned __int64 naturalIndex = (unsigned __int64)cur->hashValue & unk08;
        if (naturalIndex == slotIndex) {
            freeEntry->nextInChain = unk10;
            char* o = unk00->name;
            freeEntry->name = o;
            ++((Struct_140d10950_o*)o)->refCount;
            GASValue_ctor_0b700((char*)&freeEntry->memberValue, (char*)&unk00->memberValue);
            freeEntry->memberFlags = ((char*)unk00)[0x21];
            result = GHashNode_GASString_GASMember_GASStringHashFunctor_assign(&unk00->name, pair);
            unk00->freeIndex = freeIndex;
        } else {
            unsigned long long* chainLink = (unsigned long long*)&((Struct_140d10950_unk10_el*)(((Struct_140d10950_v11_2*)tableData)->entries))[naturalIndex];
            while ((long long)*chainLink != (__int64)slotIndex)
                chainLink = (unsigned long long*)&((Struct_140d10950_unk10_el*)(((Struct_140d10950_v11_2*)tableData)->entries))[*chainLink];
            freeEntry->nextInChain = unk10;
            char* o = unk00->name;
            freeEntry->name = o;
            ++((Struct_140d10950_o*)o)->refCount;
            GASValue_ctor_0b700((char*)&freeEntry->memberValue, (char*)&unk00->memberValue);
            freeEntry->memberFlags = ((char*)unk00)[0x21];
            *chainLink = freeIndex;
            Struct_140d10950_o2* o2 = (Struct_140d10950_o2*)*(long long*)pair->name;
            ++o2->refCount;
            Struct_140d10950_old* old = (Struct_140d10950_old*)unk00->name;
            if ((old->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)old);
            unk00->name = (char*)o2;
            unsigned char* src = (unsigned char*)pair->memberValue;
            GASValue_assign((unsigned char*)&unk00->memberValue, src);
            result = src[1];
            ((char*)unk00)[0x21] = result;
            unk00->freeIndex = -1;
        }
    }
    return result;
}
