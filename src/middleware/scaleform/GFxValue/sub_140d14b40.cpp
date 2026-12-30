// name: GASObject::Watch  // src: SCALEFORM_SDK (slot of a matched vtable 0.522, 6 matched callees agree; declared bool GASObject::Watch(GASStringContext *,GASString const &,GASFunctionRef const &,GASValue const &))
// sub_140d14b40: Scaleform member table insert/update
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASFunctionRef.h"
#include "types/GASStringContext.h"
#include "types/GASObject.h"
#include <stdint.h>

namespace {
// Struct_140d14b40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14b40_entry {
    unsigned char _pad_0[0x20];
    long long callback;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char userData[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d14b40_entry) == 0x40, "Struct_140d14b40_entry layout");
}

namespace {
// Struct_140d14b40_arr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d14b40_arr_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140d14b40_arr_el) == 0x48, "Struct_140d14b40_arr_el layout");
}

namespace {
// Struct_140d14b40_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14b40_arr {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14b40_arr) == 0x10, "Struct_140d14b40_arr layout");
}

namespace {
// Struct_140d14b40_p0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14b40_p0 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14b40_p0) == 0x14, "Struct_140d14b40_p0 layout");
}

namespace {
// Struct_140d14b40_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14b40_p1 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14b40_p1) == 0x14, "Struct_140d14b40_p1 layout");
}

namespace {
// Struct_140d14b40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d14b40_a2 {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d14b40_a2) == 0x10, "Struct_140d14b40_a2 layout");
}

namespace {
typedef unsigned long long u64;

struct PropDesc {
    long long v0;
    long long v1;
    unsigned char flags;
};

struct IterPair {
    void* first;
    long long second;
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GHashSetBase_add_10790(void* self, void* heapOwner, void* key, unsigned int hash);  // 140d10790
extern "C" unsigned long long GHashSetBase_findIndex_NoCase(unsigned long long* members, unsigned long long* searchKey);  // 140d10b50
extern "C" long long GASStringHash_GASMember_FindIndex(unsigned long long* members, unsigned long long* name);  // 140d10d30
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d14b40(GASObject* owner /* src: GUESS (medium) */, GASStringContext* stringContext /* src: GUESS (medium) */, GASString* a3, GASFunctionRef* fnRef /* src: GUESS (medium) */, GASValue* src /* src: GUESS (medium) */) {
    PropDesc prop;
    prop.v0 = 0;
    prop.v1 = 0;
    prop.flags = 0;

    unsigned char val[40];
    val[0] = 0;

    GASFunctionRefBase_Assign(&prop.v0, (long long*)fnRef);
    GASValue_assign(val, (unsigned char*)src);

    unsigned long long* tbl = (unsigned long long*)owner->Members;
    if (!tbl) {
        void* heap = stringContext->pContext->pHeap;
        void*(__fastcall * allocFn)(void*, uint64_t, uint64_t) =
            *(void*(__fastcall**)(void*, uint64_t, uint64_t))(*(char**)heap + 0x50);
        unsigned long long* p = (unsigned long long*)allocFn(heap, 8, 0);
        if (p) {
            *p = 0;
            tbl = p;
        } else {
            tbl = nullptr;
        }
        owner->Members = tbl;
    }

    long long idx;
    if (stringContext->SWFVersion <= 6u) {
        GASStringNode* s = a3->pNode;
        unsigned long long* key = (unsigned long long*)a3;
        if (s->pLower == nullptr) {
            GASString_ResolveLowercase_Impl((u64*)s);
        }
        idx = GHashSetBase_findIndex_NoCase(tbl, (unsigned long long*)&key);
    } else {
        idx = GASStringHash_GASMember_FindIndex(tbl, (unsigned long long*)a3);
    }

    IterPair it;
    if (idx < 0) {
        it.first = nullptr;
        it.second = 0;
    } else {
        it.first = tbl;
        it.second = idx;
    }

    Struct_140d14b40_arr* arr;
    if (it.first && (arr = (Struct_140d14b40_arr*)*(char**)it.first) != nullptr && it.second <= arr->sizeMask) {
        Struct_140d14b40_entry* entry = (Struct_140d14b40_entry*)((Struct_140d14b40_arr_el*)arr)[it.second].unk00;
        GASFunctionRefBase_Assign(&entry->callback, &prop.v0);
        GASValue_assign((unsigned char*)&entry->userData, val);
    } else {
        IterPair ins;
        ins.first = a3;
        ins.second = (long long)&prop.v0;
        unsigned int hash = *(unsigned int*)&a3->pNode->HashFlags;
        GHashSetBase_add_10790(tbl, tbl, &ins, hash);
    }

    GASValue_dtor((char*)val);

    unsigned char f = prop.flags;
    if ((f & 2) == 0) {
        Struct_140d14b40_p0* ownedFn = (Struct_140d14b40_p0*)prop.v0;
        if (ownedFn) {
            uint32_t rc = ownedFn->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                ownedFn->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)ownedFn);
                f = prop.flags;
            }
        }
    }
    prop.v0 = 0;
    if ((f & 1) == 0) {
        Struct_140d14b40_p1* ownedFrame = (Struct_140d14b40_p1*)prop.v1;
        if (ownedFrame) {
            uint32_t rc = ownedFrame->refCount;
            if ((rc & 0x3FFFFFF) != 0) {
                ownedFrame->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)ownedFrame);
            }
        }
    }

    return 1;
}
