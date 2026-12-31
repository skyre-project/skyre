// MarketplaceContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContent.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MarketplaceContent.cpp.
#include "types/_nested.h"
#include <string.h>
#include "types/MarketplaceContent.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058a580_arrBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058a580_arrBase {
    unsigned char _pad_0[0x8];
    unsigned char capacity[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14058a580_arrBase) == 0x18, "Struct_14058a580_arrBase layout");
}

namespace {
struct Struct_1405897a0_entry;
}
namespace {
// Struct_1405897a0_ctxBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405897a0_ctxBuf {
    unsigned char _pad_0[0x128];
    Struct_1405897a0_entry* entriesBegin;     // 128  src: GUESS (medium)
    char* entriesEnd;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405897a0_ctxBuf) == 0x138, "Struct_1405897a0_ctxBuf layout");
}

namespace {
// Struct_1405897a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405897a0_entry {
    unsigned char _pad_0[0x18];
    unsigned long long nameCapacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405897a0_entry) == 0x20, "Struct_1405897a0_entry layout");
}

namespace {
// Struct_14058a580_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058a580_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14058a580_vtbl) == 0x10, "Struct_14058a580_vtbl layout");
}

namespace {
// Struct_1415bcc00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415bcc00_this {
    unsigned char _pad_0[0x140];
    void* strings;  // 140  src: GUESS (medium)
    unsigned char _pad_148[0x8];
    unsigned int stringCount;  // 150  src: GUESS (medium)
    unsigned char _pad_154[0x4];
};
static_assert(sizeof(Struct_1415bcc00_this) == 0x158, "Struct_1415bcc00_this layout");
}

namespace {
// Struct_140589ed0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140589ed0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140589ed0_arr) == 0x18, "Struct_140589ed0_arr layout");
}
// Opaque_1415bde20_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg4;
// Opaque_1415bde20_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bde20_arg3;

// Opaque_1415bc910_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bc910_ptr;
struct BSStr {
    void* p;
    int n;
};
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
extern "C" void* MarketplaceContent_ctor_bde20(char* p1, long long* p2, Opaque_1415bde20_arg3* p3, Opaque_1415bde20_arg4* p4);
extern "C" bool MarketplaceContent_RefreshFromLookup(char* self);  // 1415bd060
namespace {
struct Guard {
    char* p;
    ~Guard() { MarketplaceContent_dtor_bdb80(p); }
};
}
namespace {
// Struct_140589ed0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140589ed0_src {
    unsigned char _pad_0[0xDB];
    unsigned char unkDB;  // DB
    unsigned char _pad_DC[0x24];
    void* unk100;                       // 100
    void* controlBlock;                       // 108  src: GUESS (low)
    void* unk110;                       // 110
    void* secondControlBlock;                       // 118  src: GUESS (low)
    unsigned char _pad_120[0x10];
    unsigned int count;  // 130  src: GUESS (low)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140589ed0_src) == 0x138, "Struct_140589ed0_src layout");
}
namespace {

struct BSStr_140589ed0 {
    char* data;
    unsigned int lenCap;
    unsigned int pad;
};

struct Rec {
    int field0;
    int pad0;
    char* str;
    unsigned int lenCap;
    unsigned int pad1;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* arr;
};

}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void BSTArray_ReleaseRefEntries(void* self, bool a2);  // 140575d80
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* BSPlatform_BSContentDetails_GetImage120(char* self, unsigned long long* out, unsigned int a3);  // 1412768e0
namespace {

struct RefCtrl {
    void(__fastcall** vtbl)(RefCtrl*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPair {
    void* ptr;
    RefCtrl* ctrl;
};

struct TempInfo {
    int a;
    int b;
    BSStr_140589ed0 s1;
    BSStr_140589ed0 s2;

    __forceinline TempInfo(const char* srcObj) {
        a = *(const int*)(srcObj + 0xB0);
        b = *(const int*)(srcObj + 0xB4);
        s1.data = nullptr;
        s1.lenCap = 0;
        const char* p1 = *(const char* const*)(srcObj + 0xB8);
        const char* def = str_Empty_19;
        BSString_Set_0d710((BSStr*)&s1, p1 ? p1 : def, 0);
        s2.data = nullptr;
        s2.lenCap = 0;
        const char* p2 = *(const char* const*)(srcObj + 0xC8);
        BSString_Set_0d710((BSStr*)&s2, p2 ? p2 : def, 0);
    }

    __forceinline ~TempInfo() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct TempRec {
    Rec r;

    __forceinline TempRec(const char* srcObj) {
        Rec_ctor_e7ac0(&r, (const Rec*)(srcObj + 0x88));
    }

    __forceinline ~TempRec() {
        FreeBlockAndNull_Member08((char*)&r);
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }

    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

}
namespace {
struct BSStr_14058a580;
struct IAllocatorFunctor_14058a580;
struct Rec_14058a580 {
    unsigned int unk0;
    unsigned int pad4;
    const char* str;
    void* unk10;

    __forceinline Rec_14058a580(const Rec_14058a580* o);
    __forceinline ~Rec_14058a580();
};
}
extern "C" void DownloadQueue_Update();  // 14059bc40
namespace {
__forceinline Rec_14058a580::Rec_14058a580(const Rec_14058a580* o) {
    Rec_ctor_e7ac0((Rec*)this, (const Rec*)o);
}
__forceinline Rec_14058a580::~Rec_14058a580() {
    FreeBlockAndNull_Member08(reinterpret_cast<char*>(this));
}

struct RefBlock {
    Struct_14058a580_vtbl* vtbl;
    volatile long useCount;
    volatile long weakCount;
};

struct SharedPtr {
    void* ptr;
    RefBlock* ctrl;

    __forceinline ~SharedPtr() {
        RefBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->useCount, -1) == 1) {
                (*(void (**)(RefBlock*))c->vtbl)(c);
                if (_InterlockedExchangeAdd(&c->weakCount, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)c->vtbl + 8))(c);
                }
            }
        }
    }
};

struct IAllocatorFunctor_14058a580 {
    void* vtbl;
    void* arrayBase;

    __forceinline IAllocatorFunctor_14058a580(void* base)
        : vtbl(((char*)vtbl_1417e16e8)), arrayBase(base) {}

    __forceinline ~IAllocatorFunctor_14058a580() {
        vtbl = vtbl_1417e1408;
    }
};
}
struct ScrapArray;
struct ScrapHdr {
    void* a;
    void** data;
    unsigned int n;
};
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void MarketplaceContent_PopulateScrapArray(MarketplaceContent* self, void* out);  // 1415bc7b0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct BSStr_1415bcc00 {
    const char* data;
    unsigned int size;
    unsigned int pad;
};

struct IAllocatorFunctor_1415bcc00 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1415bcc00(void* v, void* a) noexcept : vtbl(v), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1415bcc00() noexcept;
};
}
extern "C" char vtbl_1417efb40[];
extern "C" void ScrapArray_Clear_0e050(char* array, char freeStorage);  // 14010e050
namespace {
__forceinline IAllocatorFunctor_1415bcc00::~IAllocatorFunctor_1415bcc00() noexcept {
    vtbl = vtbl_1417e1408;
}
}

// sub_1405897a0  name: MarketplaceContent::HasAnyMatchingEntry  // src: GUESS (confidence: medium) (builds a keyed table from self+0x20, scans list strings with _stricmp against entries, returns found)
// sub_1405897a0: builds a string table from a1+0x20 and returns true if any string in a2 case-insensitively matches an entry.
unsigned char MarketplaceContent::HasAnyMatchingEntry(clib::BSTArray<void>* list /* src: GUESS (low) */) {
    SKD_FN(1405897a0);
    alignas(8) char ctxBuf[0x170];  // src: GUESS (medium) context object; sub_1415bde20 / sub_1415bd060 use it to +0x16c (retail room 0x170)
    Guard guard{ctxBuf};  // src: GUESS (medium) RAII cleanup of ctxBuf
    struct {
        BSStr a;
        unsigned b;
    } keyStore = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& key = keyStore.a;  // src: GUESS (medium) the table key string
    const char* tableName = (const char*)this->contentIdText;  // src: GUESS (medium) name from the object's string slot
    if (!tableName) tableName = str_Empty_19;
    unsigned index = 0;  // src: GUESS (high) loop index over list
    key.p = 0;
    key.n = 0;
    BSString_Set_0d710(&key, tableName, 0);
    MarketplaceContent_ctor_bde20(ctxBuf, (long long*)&keyStore, 0, 0);
    unsigned char found = 0;  // src: GUESS (high) match result
    if (MarketplaceContent_RefreshFromLookup(ctxBuf) && list->size) {
        char* tableEnd = ((Struct_1405897a0_ctxBuf*)ctxBuf)->entriesEnd;  // src: GUESS (medium) end of entry array
        for (;;) {
            const char* needle = str_Empty_19;  // src: GUESS (medium) string to search for
            const char* str = *(const char**)((char*)list->data + ((size_t)index << 4));  // src: GUESS (low)
            if (str) needle = str;
            Struct_1405897a0_entry* entry = ((Struct_1405897a0_ctxBuf*)ctxBuf)->entriesBegin;  // src: GUESS (medium) current entry
            if ((char*)entry == tableEnd) goto next;
            for (;;) {
                const char* entryName = (char*)entry;  // src: GUESS (medium) inline or heap name of entry
                if (entry->nameCapacity >= 0x10) entryName = *(const char**)entry;
                if (_stricmp(entryName, needle) == 0) {
                    found = 1;
                    goto end;
                }
                ++entry;
                tableEnd = ((Struct_1405897a0_ctxBuf*)ctxBuf)->entriesEnd;
                if ((char*)entry == tableEnd) break;
            }
        next:
            if (++index >= (unsigned)(int)list->size) break;
        }
    }
end:
    return found;  // src: GUESS (low)
}

// sub_140589ed0  name: MarketplaceContent::CopyFrom  // src: GUESS (confidence: medium) (copies every field of one MarketplaceContent into another)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140589ed0: copies state, strings, shared pointers, and array elements from src into dst.
void MarketplaceContent::CopyFrom(void* src__p) {
    SKD_FN(140589ed0);
    Struct_140589ed0_src* src /* src: GUESS (medium) */ = (Struct_140589ed0_src*)src__p;
    MarketplaceContent* const self_ = this;
    const char* def = str_Empty_19;
    {
        TempInfo tmp(((char*)src));
        BSPlatform_ContentId_assign((int*)&this->contentId[0], (int*)&tmp);
    }
    {
        TempRec rec(((char*)src));
        self_->versionNumber = rec.r.field0;
        if (rec.r.str) {
            def = rec.r.str;
        }
        BSString_Set_0d710((BSStr*)&this->versionText, def, 0);
    }

    RefCtrl* controlBlock = (RefCtrl*)src->controlBlock;
    if (controlBlock) {
        _InterlockedIncrement(&controlBlock->uses);
        controlBlock = (RefCtrl*)src->controlBlock;
    }
    SharedPair firstPair;
    firstPair.ptr = src->unk100;
    firstPair.ctrl = controlBlock;
    std_shared_ptr_assign_8eec0(&this->previewImage, (void**)&firstPair);
    if (firstPair.ctrl) {
        if (_InterlockedExchangeAdd(&firstPair.ctrl->uses, -1) == 1) {
            RefCtrl* dyingControl = firstPair.ctrl;
            dyingControl->vtbl[0](dyingControl);
            if (_InterlockedExchangeAdd(&dyingControl->weaks, -1) == 1) {
                firstPair.ctrl->vtbl[1](firstPair.ctrl);
            }
        }
    }

    RefCtrl* secondControlBlock = (RefCtrl*)src->secondControlBlock;
    if (secondControlBlock) {
        _InterlockedIncrement(&secondControlBlock->uses);
        secondControlBlock = (RefCtrl*)src->secondControlBlock;
    }
    SharedPair secondPair;
    secondPair.ptr = src->unk110;
    secondPair.ctrl = secondControlBlock;
    std_shared_ptr_assign_8eec0(&this->coverImage, (void**)&secondPair);
    if (secondPair.ctrl) {
        if (_InterlockedExchangeAdd(&secondPair.ctrl->uses, -1) == 1) {
            RefCtrl* secondDying = secondPair.ctrl;
            secondDying->vtbl[0](secondDying);
            if (_InterlockedExchangeAdd(&secondDying->weaks, -1) == 1) {
                secondPair.ctrl->vtbl[1](secondPair.ctrl);
            }
        }
    }

    self_->isOwned = src->unkDB;
    Struct_140589ed0_arr* arr = (Struct_140589ed0_arr*)&this->detailedImages;
    BSTArray_ReleaseRefEntries(arr, true);

    unsigned int count = src->count;
    for (unsigned int i = 0; i < count; ++i) {
        unsigned long long elemBuf[2];
        unsigned long long* srcElem = (unsigned long long*)BSPlatform_BSContentDetails_GetImage120((char*)src, elemBuf, i);
        unsigned int idx;
        {
            HeapAllocFunctor fn(((char*)arr));
            idx = BSTArrayBase_AddUninitialized((unsigned int*)&arr->count, &fn, arr->capacity, 0x10);
        }
        unsigned long long* dstElem = (unsigned long long*)(*(char**)arr + ((uint64_t)idx << 4));
        dstElem[0] = 0;
        dstElem[1] = 0;
        dstElem[0] = srcElem[0];
        dstElem[1] = srcElem[1];
        srcElem[0] = 0;
        srcElem[1] = 0;

        RefCtrl* elementBlock = (RefCtrl*)elemBuf[1];
        if (elementBlock && _InterlockedExchangeAdd(&elementBlock->uses, -1) == 1) {
            elementBlock->vtbl[0](elementBlock);
            if (_InterlockedExchangeAdd(&elementBlock->weaks, -1) == 1) {
                elementBlock->vtbl[1](elementBlock);
            }
        }
    }
}

// sub_14058a580  name: MarketplaceContent::CopyFrom  // src: GUESS (confidence: medium) (copies Rec, string, two shared ptrs and an array from source into self, then sets a dirty flag)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14058a580: copies state, string, shared pointers, and array elements from source object
void MarketplaceContent::CopyFrom_14058a580(char* source /* src: GUESS (medium) */) {
    SKD_FN(14058a580);
    {
        Rec_14058a580 rec(reinterpret_cast<const Rec_14058a580*>(source + 0x88));
        this->versionNumber = rec.unk0;
        const char* s = &(*(char*)&str_Empty_19);
        if (rec.str)
            s = rec.str;
        BSString_Set_0d710((BSStr*)&this->versionText, s, 0);
    }

    void* pendingA = this->previewImage;  // src: GUESS (low)
    if (!pendingA || !(**reinterpret_cast<unsigned char (***)(void*)>(pendingA))(pendingA)) {
        RefBlock* c = *reinterpret_cast<RefBlock**>(source + 0x108);
        if (c) {
            _InterlockedIncrement(&c->useCount);
            c = *reinterpret_cast<RefBlock**>(source + 0x108);
        }
        void* tmp[2];
        tmp[0] = *reinterpret_cast<void**>(source + 0x100);
        tmp[1] = c;
        std_shared_ptr_assign_8eec0(&this->previewImage, tmp);
        RefBlock* dyingBlock = reinterpret_cast<RefBlock*>(tmp[1]);
        if (dyingBlock) {
            if (_InterlockedExchangeAdd(&dyingBlock->useCount, -1) == 1) {
                (*(void (**)(RefBlock*))dyingBlock->vtbl)(dyingBlock);
                if (_InterlockedExchangeAdd(&dyingBlock->weakCount, -1) == 1) {
                    RefBlock* weakBlock = reinterpret_cast<RefBlock*>(tmp[1]);
                    (*(void (**)(RefBlock*))(weakBlock->vtbl)->unk08)(weakBlock);
                }
            }
        }
    }

    void* pendingB = this->coverImage;  // src: GUESS (low)
    if (!pendingB || !(**reinterpret_cast<unsigned char (***)(void*)>(pendingB))(pendingB)) {
        RefBlock* c = *reinterpret_cast<RefBlock**>(source + 0x118);
        if (c) {
            _InterlockedIncrement(&c->useCount);
            c = *reinterpret_cast<RefBlock**>(source + 0x118);
        }
        void* tmp[2];
        tmp[0] = *reinterpret_cast<void**>(source + 0x110);
        tmp[1] = c;
        std_shared_ptr_assign_8eec0(&this->coverImage, tmp);
        RefBlock* dyingBlock = reinterpret_cast<RefBlock*>(tmp[1]);
        if (dyingBlock) {
            if (_InterlockedExchangeAdd(&dyingBlock->useCount, -1) == 1) {
                (*(void (**)(RefBlock*))dyingBlock->vtbl)(dyingBlock);
                if (_InterlockedExchangeAdd(&dyingBlock->weakCount, -1) == 1) {
                    RefBlock* weakBlock = reinterpret_cast<RefBlock*>(tmp[1]);
                    (*(void (**)(RefBlock*))(weakBlock->vtbl)->unk08)(weakBlock);
                }
            }
        }
    }

    if (this->detailedImageCount == 0) {
        unsigned int count = *reinterpret_cast<unsigned int*>(source + 0x130);
        if (count) {
            Struct_14058a580_arrBase* arrBase = (Struct_14058a580_arrBase*)&this->detailedImages;
            for (unsigned int i = 0; i < count; ++i) {
                SharedPtr sp;
                uint64_t* src = static_cast<uint64_t*>(
                    BSPlatform_BSContentDetails_GetImage120(source, reinterpret_cast<unsigned long long*>(&sp), i));
                unsigned int idx;
                {
                    IAllocatorFunctor_14058a580 alloc(((char*)arrBase));
                    idx = BSTArrayBase_AddUninitialized(
                        reinterpret_cast<unsigned int*>((char*)&arrBase->count),
                        (IAllocatorFunctor*)&alloc,
                        *(unsigned int*)&arrBase->capacity,
                        0x10);
                }
                uint64_t* dst = reinterpret_cast<uint64_t*>(
                    *reinterpret_cast<char**>(arrBase) + (static_cast<uint64_t>(idx) << 4));
                dst[0] = 0;
                dst[1] = 0;
                dst[0] = src[0];
                dst[1] = src[1];
                src[0] = 0;
                src[1] = 0;
            }
        }
    }

    this->isLoaded = 1;
    DownloadQueue_Update();
}

// sub_1415bc910  name: MarketplaceContent::ReleaseScrapEntries  // src: GUESS (confidence: medium) (gathers scrap entries, frees each non-null one, clears the array)
// Gathers scrap entries via sub_1415bc7b0, releases each non-null pointer through the MM free, clears the array; returns whether the count was nonzero.
bool MarketplaceContent::ReleaseScrapEntries() {
    SKD_FN(1415bc910);
    // one BSScrapArray (retail rsp+0x28): {a, data, cap} with the size at +0x18
    struct {
        ScrapHdr h;
        unsigned int n[10];
    } arrObj;
    ScrapHdr& hdr = arrObj.h;  // src: GUESS (high) (header of the scrap array)
    unsigned int(&countArr)[10] = arrObj.n;  // src: GUESS (high) (count lives at element 0)
    hdr.a = 0;
    hdr.data = 0;
    hdr.n = 0;
    BSTArrayBase_ctor((char*)countArr);
    MarketplaceContent_PopulateScrapArray(this, &hdr);
    unsigned int count = countArr[0];  // src: GUESS (high) (size read from the array header)
    bool hasEntries = countArr[0] != 0;  // src: GUESS (medium) (return value is nonzero count)
    void** entry = hdr.data;  // src: GUESS (medium) (walks the pointer/size pairs)
    if (entry) {
        unsigned int idx = 0;  // src: GUESS (medium) (loop index)
        if (count) {
            do {
                Opaque_1415bc910_ptr* ptr = (Opaque_1415bc910_ptr*)*entry;  // src: GUESS (medium) (entry payload)
                if (ptr) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(ptr, false);
                    *entry = 0;
                }
                entry += 2;
                ++idx;
            } while (idx < count);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&hdr);
        countArr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    return hasEntries;  // src: GUESS (low)
}

// sub_1415bcc00  name: MarketplaceContent::CopyStringsToScrapArray  // src: GUESS (confidence: medium) (clears the scrap array, then copies each BSString from self+0x140 via ReserveSlot and string assign)
// sub_1415bcc00: clear BSScrapArray a2 and copy BSString array from a1+0x140 into it
void MarketplaceContent::CopyStringsToScrapArray(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    SKD_FN(1415bcc00);
    // Clear the destination scrap array before refilling it.
    ScrapArray_Clear_0e050((char*)scrapArray, 1);
    unsigned int count = ((Struct_1415bcc00_this*)this)->stringCount;  // src: GUESS (medium)
    if (!count)
        return;

    BSStr_1415bcc00* it = (BSStr_1415bcc00*)((Struct_1415bcc00_this*)this)->strings;  // src: GUESS (medium)
    BSStr_1415bcc00* end = it + count;  // src: GUESS (medium)
    for (; it != end; ++it) {
        unsigned int idx;  // src: GUESS (medium)
        {
            IAllocatorFunctor_1415bcc00 func(vtbl_1417efb40, (char*)scrapArray);  // src: GUESS (low)
            idx = BSTArrayBase_AddUninitialized(&scrapArray->size, (IAllocatorFunctor*)&func, scrapArray->capacity, 0x10u);
        }
        if (idx != 0xFFFFFFFFu) {
            BSStr_1415bcc00* dst = (BSStr_1415bcc00*)((char*)scrapArray->data + ((unsigned long long)idx << 4));  // src: GUESS (medium)
            dst->data = nullptr;
            dst->size = 0;
            // Fall back to the default string when the source entry is empty.
            const char* src = it->data ? it->data : str_Empty_19;  // src: GUESS (medium)
            BSString_Set_0d710((BSStr*)dst, src, 0);
        }
    }
}
