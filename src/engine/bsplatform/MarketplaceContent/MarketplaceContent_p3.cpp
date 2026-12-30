// MarketplaceContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContent.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MarketplaceContent.cpp.
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1405898c0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405898c0_a2_2 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405898c0_a2_2) == 0xA0, "Struct_1405898c0_a2_2 layout");
}
namespace {
// Struct_1405898c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405898c0_ptr {
    unsigned char _pad_0[0x98];
    char* unk98;  // 98
};
static_assert(sizeof(Struct_1405898c0_ptr) == 0xA0, "Struct_1405898c0_ptr layout");
}
namespace {
// Struct_1405898c0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405898c0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405898c0_arr_2) == 0x14, "Struct_1405898c0_arr_2 layout");
}
namespace {
// Struct_1405898c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405898c0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405898c0_arr) == 0xC, "Struct_1405898c0_arr layout");
}
namespace {
// Struct_1405898c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405898c0_a1 {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0x14];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    void* unk78;                        // 78
    unsigned short unk80;               // 80
    unsigned short unk82;               // 82
    unsigned char _pad_84[0x5];
    unsigned char unk89;                // 89
    unsigned char unk8A;                // 8A
    unsigned char unk8B;                // 8B
    unsigned char _pad_8C[0x1];
    unsigned char unk8D;                // 8D
    unsigned char unk8E;                // 8E
    unsigned char unk8F;                // 8F
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
};
static_assert(sizeof(Struct_1405898c0_a1) == 0x98, "Struct_1405898c0_a1 layout");
}
namespace {
// Struct_1405898c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405898c0_a2 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x68];
    unsigned long long unkF8;  // F8
    unsigned char _pad_100[0x1];
    unsigned char unk101;  // 101
    unsigned char _pad_102[0x2];
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char _pad_106[0x3];
    unsigned char unk109;  // 109
    unsigned char _pad_10A[0x2];
    unsigned char unk10C;  // 10C
    unsigned char _pad_10D[0x2];
    unsigned char unk10F;  // 10F
    unsigned char _pad_110[0x2];
    unsigned char unk112;  // 112
    unsigned char _pad_113[0x25];
    unsigned long long unk138;  // 138
    unsigned char _pad_140[0x50];
    void* unk190;                       // 190
    void* unk198;                       // 198
    void* unk1A0;                       // 1A0
    void* unk1A8;                       // 1A8
    unsigned char _pad_1B0[0x10];
    unsigned int unk1C0;  // 1C0
    unsigned char _pad_1C4[0x9C];
    void* unk260;  // 260
    unsigned char _pad_268[0x8];
    void* unk270;  // 270
    unsigned char _pad_278[0x18];
    unsigned long long unk290;          // 290
    unsigned long long unk298;          // 298
};
static_assert(sizeof(Struct_1405898c0_a2) == 0x2A0, "Struct_1405898c0_a2 layout");
}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct Rec {
    int v0;
    int pad;
    char* str;
    uint64_t unk;
};

struct MemoryManager {};

struct IAllocatorFunctor {
    void* vtbl;
    void* ctx;
};
}
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_ReleaseRefEntries(void* self, bool a2);  // 140575d80
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* BSPlatform_BSUserContent_GetImage(char* self, unsigned long long* out, unsigned int idx);  // 14125dfb0
extern "C" void* sub_14125e360(char* self, void** outHandle);
extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417e1408;
namespace {
__forceinline void FreeStrData(char* p) {
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0((MemoryManager*)MemoryManager_Instance_cbuffer, p, false);
    }
}

struct BSStrGuard {
    BSStr s;
    __forceinline BSStrGuard(const char* src) {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
        BSString_Set_0d710(&s, src ? src : str_Empty_19, 0);
    }
    __forceinline ~BSStrGuard() {
        FreeStrData(s.data);
    }
};

struct TempBlock {
    int d0;
    int d1;
    BSStr s1;
    BSStr s2;
    __forceinline TempBlock(const char* a2) {
        d0 = *(const int*)(a2 + 0xD0);
        d1 = *(const int*)(a2 + 0xD4);
        s1.data = nullptr;
        *(uint32_t*)&s1.len = 0;
        const char* p1 = *(const char* const*)(a2 + 0xD8);
        BSString_Set_0d710(&s1, p1 ? p1 : str_Empty_19, 0);
        s2.data = nullptr;
        *(uint32_t*)&s2.len = 0;
        const char* p2 = *(const char* const*)(a2 + 0xE8);
        BSString_Set_0d710(&s2, p2 ? p2 : str_Empty_19, 0);
    }
    __forceinline ~TempBlock() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct RecGuard {
    Rec r;
    __forceinline RecGuard(const Rec* src) {
        Rec_ctor_e7ac0(&r, src);
    }
    __forceinline ~RecGuard() {
        FreeBlockAndNull_Member08((char*)&r);
    }
};

struct RefObj {
    void** vtbl;
    volatile long ref1;
    volatile long ref2;
};

__forceinline void ReleaseRefObj(RefObj* p) {
    if (p) {
        if (_InterlockedExchangeAdd(&p->ref1, -1) == 1) {
            ((void (*)(RefObj*))(p->vtbl[0]))(p);  // retail mov rax,[rbx]; call [rax] (cellfix4: was [[[p]]])
            if (_InterlockedExchangeAdd(&p->ref2, -1) == 1) {
                ((void (*)(RefObj*))(p->vtbl[1]))(p);  // retail call [rax+0x8] (cellfix4: was [[[p]]+8])
            }
        }
    }
}

struct RefPair {
    void* ptr;
    RefObj* ref;
    __forceinline ~RefPair() {
        ReleaseRefObj(ref);
    }
};
}

// sub_1405898c0  name: MarketplaceContent::CopyEntryFields  // src: GUESS (confidence: low) (copies strings, Rec, handle array, and flags from source offsets into dest; the owning class is unkn)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405898c0: copies/initializes UI/quest entry fields, BSString members, and ref-counted handle array from source object
void MarketplaceContent::CopyEntryFields(MarketplaceContentRecord* source /* src: GUESS (low) */) {
    SKD_FN(1405898c0);
    {
        TempBlock tb(((char*)source));
        BSPlatform_ContentId_assign((int*)&this->contentId, &tb.d0);  // src: GUESS (confidence: low) (read off the code: member none)
    }
    {
        const char* s = (const char*)source->unk260;
        BSStrGuard tmp(s);
        BSString_Set_0d710((BSStr*)&this->description, tmp.s.data ? tmp.s.data : str_Empty_19, 0);
    }
    {
        const char* s = (const char*)source->unk270;
        BSStrGuard tmp(s);
        BSString_Set_0d710((BSStr*)&this->title, tmp.s.data ? tmp.s.data : str_Empty_19, 0);
    }
    {
        RecGuard rg((const Rec*)((Struct_1405898c0_a2_2*)source)->unk98);
        this->unk50 = rg.r.v0;
        BSString_Set_0d710((BSStr*)&this->unk58, rg.r.str ? rg.r.str : str_Empty_19, 0);
    }

    this->unk68 = source->unk290;
    (this->totalSize) = source->unk138;
    (this->unk8D) = source->unkF8 != nullptr;
    (this->unk8E) = (source->unk10F != 0 && source->unk101 == 0) ? 1 : 0;
    (this->unk8F) = source->unk112;
    this->unk90 = source->unk109;

    char* oldData = (char*)this->unk78;
    uint16_t cap = this->unk82;
    char* curData = oldData;
    char* newData = oldData;
    uint32_t req = 1;
    uint32_t copyLen = 0;

    if (cap < 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 1, 0, false);
        *(void**)&this->unk78 = newData;
        cap = newData ? 1 : 0;
        this->unk82 = cap;
        if (cap < req)
            req = cap;
        curData = newData;
        if (!req)
            copyLen = 0xFFFFFFFFu;
    }

    if (curData) {
        if (cap < 1) {
            this->unk80 = 0;
        } else {
            if (curData > str_Empty_19 && curData <= str_Empty_19 + copyLen) {
                crt_memmove_s_0c1d0(curData, cap, str_Empty_19, copyLen);
            } else if (curData != str_Empty_19) {
                crt_memcpy_s_0c240(curData, cap, str_Empty_19, copyLen);
            }
            (((char*)this->unk78))[copyLen] = 0;
            uint16_t newLen = 0xFFFF;
            if (copyLen <= 0xFFFF)
                newLen = copyLen;
            this->unk80 = newLen;
            newData = (char*)this->unk78;
        }
        if (oldData != newData && oldData) {
            FreeStrData(oldData);
        }
    }

    RefPair resultPair;
    sub_14125e360((char*)source, &resultPair.ptr);
    if (resultPair.ptr) {
        const char* s = ((Struct_1405898c0_ptr*)resultPair.ptr)->unk98;
        BSString_Set_0d710((BSStr*)&this->unk78, s ? s : str_Empty_19, 0);
    }

    this->isOwned = source->unk298 ? source->unk105 : source->unk104;
    this->unk8A = source->unk104;
    this->unk89 = source->unk10C;

    const char* textField = (const char*)source->unk88;
    BSString_Set_0d710((BSStr*)&this->unk98, textField ? textField : str_Empty_19, 0);

    {
        RefObj* firstHolder = (RefObj*)source->unk198;
        if (firstHolder) {
            _InterlockedIncrement(&firstHolder->ref1);
            firstHolder = (RefObj*)source->unk198;
        }
        RefPair firstPair;
        firstPair.ptr = source->unk190;
        firstPair.ref = firstHolder;
        std_shared_ptr_assign_8eec0(&this->previewImage, &firstPair.ptr);
    }

    {
        RefObj* secondHolder = (RefObj*)source->unk1A8;
        if (secondHolder) {
            _InterlockedIncrement(&secondHolder->ref1);
            secondHolder = (RefObj*)source->unk1A8;
        }
        RefPair secondPair;
        secondPair.ptr = source->unk1A0;
        secondPair.ref = secondHolder;
        std_shared_ptr_assign_8eec0(&this->bannerImage, &secondPair.ptr);
    }

    Struct_1405898c0_arr* arr = (Struct_1405898c0_arr*)&this->screenshots;
    BSTArray_ReleaseRefEntries(arr, true);
    uint32_t count = source->unk1C0;
    for (uint32_t i = 0; i < count; ++i) {
        RefPair item;
        uint64_t* srcPair = (uint64_t*)BSPlatform_BSUserContent_GetImage((char*)source, (unsigned long long*)&item.ptr, i);
        IAllocatorFunctor fn;
        fn.vtbl = &vtbl_1417e16e8;
        fn.ctx = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&((Struct_1405898c0_arr_2*)arr)->count, &fn, arr->capacity, 0x10);
        fn.vtbl = &vtbl_1417e1408;
        uint64_t* dstPair = (uint64_t*)(*(char**)arr + ((size_t)idx << 4));
        dstPair[0] = 0;
        dstPair[1] = 0;
        dstPair[0] = srcPair[0];
        dstPair[1] = srcPair[1];
        srcPair[0] = 0;
        srcPair[1] = 0;
    }
}
