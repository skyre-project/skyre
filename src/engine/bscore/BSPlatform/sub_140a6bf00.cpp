// name: BSPlatform::ApplyPendingRegistrationChanges  // src: GUESS (confidence: low) (copies ctx records into a local BSTArray, removes name-matched entries from srcList, then notifies r)
// sub_140a6bf00: syncs/removes 0x28-byte records against an array of 0x2A8-byte entries and updates target lists
#include "types/_nested.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSPlatformNamedEntry;
struct BSPlatformNamedEntryArray;

namespace {
// Struct_140a6bf00_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6bf00_entry {
    unsigned char _pad_0[0xD0];
    unsigned char contentID[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6bf00_entry) == 0xD8, "Struct_140a6bf00_entry layout");
}

namespace {
// Struct_140a6bf00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6bf00_data_el {
    unsigned char contentRecord[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_140a6bf00_data_el) == 0x2A8, "Struct_140a6bf00_data_el layout");
}

namespace {
// Struct_140a6bf00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6bf00_unk00 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a6bf00_unk00) == 0x10, "Struct_140a6bf00_unk00 layout");
}

namespace {
// Struct_140a6bf00_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6bf00_target {
    unsigned char _pad_0[0x30];
    void* name;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140a6bf00_target) == 0x48, "Struct_140a6bf00_target layout");
}

namespace {
// Struct_140a6bf00_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6bf00_ctx {
    unsigned long long owner;           // 00  src: GUESS (low)
    unsigned long long records;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int recordCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a6bf00_ctx) == 0x20, "Struct_140a6bf00_ctx layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t len;
    uint32_t pad;
};

struct Rec {
    int a;
    int b;
    BSStr s1;
    BSStr s2;
};

struct NameArr;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void sub_140a6b590(void* self);
extern "C" uint64_t sub_140a6b9c0(void* self);
extern "C" void sub_140a6d020(void* a1, void* keyRecord);
extern "C" void RemoveInstalledContentEntry(void* self, BSPlatformNamedEntryArray* array, char destroy);  // 140a76bb0
extern "C" void* FindEntryByNameAndId(void* key, void* entries);  // 140a76d00
extern "C" BSPlatformNamedEntry* FindEntryByName_76ee0(const char* name, void* arr);  // 140a76ee0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct ArrayAlloc {
    char* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrayAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

// ONE heap BSTArray (retail rsp0-0xd8): allocator {data, capacity} +0, BSTArrayBase size +0x10 (retail grows
// array+0x10); the two halves were separate locals
struct HeapArr {
    ArrayAlloc al;
    ArrayBase base;
};
static_assert(sizeof(HeapArr) == 0x18, "BSTArray");

__forceinline void InitStr(BSStr* s, const char* src) {
    s->data = nullptr;
    s->len = 0;
    const char* p = str_Empty_19;
    if (src)
        p = src;
    BSString_Set_0d710(s, p, 0);
}

__forceinline void CopyRec(Rec* dst, const Rec* src) {
    dst->a = src->a;
    dst->b = src->b;
    InitStr(&dst->s1, src->s1.data);
    InitStr(&dst->s2, src->s2.data);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140a6bf00(Struct_140a6bf00_ctx* ctx /* src: GUESS (low) */, int mode /* src: GUESS (low) */,
                                  u64 unused3 /* src: GUESS (low) */, clib::BSTArray<void>* srcList /* src: GUESS (low) */) {
    (void)unused3;
    if (!mode) {
        HeapArr arr;
        ArrayAlloc& arrAlloc = arr.al;
        ArrayBase& arrBase = arr.base;

        // first pass: copy every ctx record into the local heap array
        for (unsigned i = 0; i < ctx->recordCount; ++i) {
            Rec* srcRec = (Rec*)(ctx->records + 0x28ULL * i);  // src: GUESS (medium)
            IAllocatorFunctor allocFunc;  // src: GUESS (medium)
            allocFunc.vtbl = vtbl_1417e16e8;
            allocFunc.alloc = &arrAlloc;
            unsigned slot = BSTArrayBase_AddUninitialized(&arrBase.size, &allocFunc, arrAlloc.cap, 0x28);  // src: GUESS (medium)
            allocFunc.vtbl = vtbl_1417e1408;
            if (slot != 0xFFFFFFFF) {
                Rec* dstRec = (Rec*)(arrAlloc.data + 0x28ULL * slot);  // src: GUESS (medium)
                CopyRec(dstRec, srcRec);
            }
        }

        // second pass: remove local records matching each entry in srcList
        unsigned entryIdx = 0;  // src: GUESS (medium)
        if (srcList->size) {
            do {
                Struct_140a6bf00_entry* entry = (Struct_140a6bf00_entry*)((Struct_140a6bf00_data_el*)srcList->data)[entryIdx].contentRecord;  // src: GUESS (medium)
                Rec temp;
                CopyRec(&temp, (const Rec*)&entry->contentID);

                unsigned elemIdx = 0;  // src: GUESS (medium)
                if (arrBase.size) {
                    char* elemBase = arrAlloc.data;  // src: GUESS (medium)
                    char* srcName = temp.s1.data;
                    while (true) {
                        size_t off = 0x28ULL * elemIdx;
                        Rec* elem = (Rec*)(elemBase + off);
                        const char* elemName = str_Empty_19;  // src: GUESS (low)
                        if (elem->s1.data)
                            elemName = elem->s1.data;
                        const char* tempName = str_Empty_19;  // src: GUESS (low)
                        if (srcName)
                            tempName = srcName;
                        if (elemName) {
                            int cmp = _stricmp(tempName, elemName);
                            elemBase = arrAlloc.data;
                            srcName = temp.s1.data;
                            if (cmp != 0)
                                goto next_elem;
                        } else if (srcName) {
                            goto next_elem;
                        }
                        if (temp.a == elem->a) {
                            if (arrBase.size == 1) {
                                if (elemBase) {
                                    BSPlatform_ContentId_dtor(elemBase);
                                    arrBase.size = 0;
                                }
                            } else {
                                BSPlatform_ContentId_dtor(elemBase + off);
                                BSTArrayBase_MoveItems(&arrBase.size, arrAlloc.data, elemIdx, elemIdx + 1, arrBase.size - elemIdx - 1, 0x28);
                                --arrBase.size;
                            }
                            break;
                        }
                    next_elem:
                        if (++elemIdx >= arrBase.size)
                            break;
                    }
                }
                BSPlatform_ContentId_dtor(&temp);
                ++entryIdx;
            } while (entryIdx < srcList->size);
        }

        // third pass: resolve each remaining record to a target and notify it
        unsigned outIdx = 0;  // src: GUESS (medium)
        unsigned arrCount = arrBase.size;  // src: GUESS (medium)
        for (; outIdx < arrCount; arrCount = arrBase.size) {
            uint64_t off = 0x28ULL * outIdx;
            Rec temp;
            CopyRec(&temp, (const Rec*)(arrAlloc.data + off));
            sub_140a6d020(((Struct_140a6bf00_unk00*)ctx->owner)->unk08, &temp);

            CopyRec(&temp, (const Rec*)(arrAlloc.data + off));
            uint64_t owner = ctx->owner;  // src: GUESS (medium)
            Rec tmp1;
            Rec* key1 = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp1, &temp);  // src: GUESS (medium)
            Struct_140a6bf00_target* target = (Struct_140a6bf00_target*)FindEntryByNameAndId(key1, (void*)(owner + 0x10));  // src: GUESS (medium)
            if (target) {
                if (target->unk40) {
                    target = (Struct_140a6bf00_target*)FindEntryByName_76ee0(*(char**)target->name, (NameArr*)(owner + 0x10));
                }
                if (!target) {
                    Rec tmp2;
                    Rec* key2 = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp2, &temp);  // src: GUESS (medium)
                    target = (Struct_140a6bf00_target*)FindEntryByNameAndId(key2, (void*)(owner + 0x28));
                }
            }
            BSPlatform_ContentId_dtor(&temp);
            if (target) {
                RemoveInstalledContentEntry(target, (BSPlatformNamedEntryArray*)(ctx->owner + 0x10), 1);
            }
            ++outIdx;
        }

        // free the local array storage
        char* freeCur = arrAlloc.data;  // src: GUESS (medium)
        if (freeCur) {
            for (unsigned freeIdx = 0; freeIdx < arrCount; ++freeIdx) {
                BSPlatform_ContentId_dtor(freeCur);
                freeCur += 0x28;
            }
            BSTArrayHeapAllocator_Deallocate(&arrAlloc.data);
            arrBase.size = 0;
        }
    }
    sub_140a6b590((void*)ctx->owner);
    return sub_140a6b9c0((void*)ctx->owner);
}
