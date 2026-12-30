// name: `anonymous namespace'::AliasAddPackagesToListFunc::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of TESObjectREFRDef::IAliasFunctor; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_1406bb650: for each non-null entry of a2's array, append it to a1's sub-array (+8) if not already present.
#include "types/_A0xafcbe69d__AliasAddPackagesToListFunc.h"
#include "skd_ints.h"
#include "types/BGSRefAlias.h"
#include "global_names.h"  // global names

// Opaque_1406bb650_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bb650_entry;

namespace {
// Struct_1406bb650_dstList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406bb650_dstList {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406bb650_dstList) == 0x20, "Struct_1406bb650_dstList layout");
}

namespace {
// Struct_1406bb650_srcList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406bb650_srcList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406bb650_srcList) == 0x18, "Struct_1406bb650_srcList layout");
}
struct IAllocatorFunctor;
extern "C" unsigned long long sub_1406c0a60(BGSRefAlias* self);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapFunctor {
    void* vt;
    void* owner;
    ScrapFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

// Reserves a slot in the sub-array at +8 (count at +0x10, capacity at +0x18).
__forceinline unsigned AppendScrap(char* list /* src: GUESS (medium) */, void* value /* src: GUESS (low) */) {
    ScrapFunctor f((void*)list);  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(list + 0x18, &f,
                                         *(unsigned*)(list + 0x10), 8);
}
}

extern "C" int sub_1406bb650(_A0xafcbe69d__AliasAddPackagesToListFunc* self /* src: GUESS (medium) */, BGSRefAlias* source /* src: GUESS (medium) */) {
    Struct_1406bb650_srcList* srcList = (Struct_1406bb650_srcList*)sub_1406c0a60(source);  // src: GUESS (medium)
    if (!srcList) return 1;
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned srcCount = srcList->count;  // src: GUESS (medium)
    u64 i = 0;  // src: GUESS (medium)
    if (!srcCount) return 1;
    while (foundIndex == 0xFFFFFFFF) {
        foundIndex = i;
        if (((void**)srcList->entries)[i] != self->unk10)
            foundIndex = 0xFFFFFFFF;
        i = (unsigned)(i + 1);
        if ((unsigned)i >= srcCount) {
            if (foundIndex == 0xFFFFFFFF) return 1;
            break;
        }
    }
    self->unk18 = 1;
    Struct_1406bb650_dstList* dstList = (Struct_1406bb650_dstList*)*(char**)&self->unk08;  // src: GUESS (medium)
    Struct_1406bb650_srcList* srcView = (Struct_1406bb650_srcList*)sub_1406c0a60(source);  // src: GUESS (medium)
    unsigned srcCount2 = srcView->count;  // src: GUESS (medium)
    if (srcCount2) {
        void** it = (void**)srcView->entries;  // src: GUESS (medium)
        void** end = it + srcCount2;  // src: GUESS (medium)
        if (it != end) {
            do {
                Opaque_1406bb650_entry* entry = (Opaque_1406bb650_entry*)*it;  // src: GUESS (medium)
                if (entry) {
                    unsigned dstIndex = 0xFFFFFFFF;  // src: GUESS (medium)
                    unsigned dstCount = dstList->count;  // src: GUESS (medium)
                    u64 j = 0;  // src: GUESS (medium)
                    if (dstCount) {
                        while (dstIndex == 0xFFFFFFFF) {
                            dstIndex = j;
                            if (((void**)dstList->entries)[j] != entry)
                                dstIndex = 0xFFFFFFFF;
                            j = (unsigned)(j + 1);
                            if ((unsigned)j >= dstCount) {
                                if (dstIndex != 0xFFFFFFFF) goto next;
                                goto append;
                            }
                        }
                        goto next;
                    }
                append: {
                    unsigned newIndex = AppendScrap((char*)dstList, entry);  // src: GUESS (medium)
                    if (newIndex != 0xFFFFFFFF)
                        ((void**)dstList->entries)[newIndex] = entry;
                }
                }
            next:
                ++it;
            } while (it != end);
        }
    }
    return 0;
}
