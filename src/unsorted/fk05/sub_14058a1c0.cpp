// name: MarketplaceContent::UpdateFromUserContent  // src: GUESS (confidence: medium) (copies id, flags, images, price and text of a user content record into the marketplace entry)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail control-block releases: call [rax] (destroy) / call [rax+8] (delete this).
// sub_14058a1c0: populates quest/perk entry display data from a source record
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14058a1c0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058a1c0_a2_2 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14058a1c0_a2_2) == 0xA0, "Struct_14058a1c0_a2_2 layout");
}

namespace {
// Struct_14058a1c0_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058a1c0_arr_2 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058a1c0_arr_2) == 0x14, "Struct_14058a1c0_arr_2 layout");
}

namespace {
// Struct_14058a1c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14058a1c0_ptr {
    unsigned char _pad_0[0x98];
    char* unk98;  // 98
};
static_assert(sizeof(Struct_14058a1c0_ptr) == 0xA0, "Struct_14058a1c0_ptr layout");
}

namespace {
// Struct_14058a1c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058a1c0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058a1c0_arr) == 0xC, "Struct_14058a1c0_arr layout");
}

namespace {
// Struct_14058a1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058a1c0_a1 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x14];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned char _pad_78[0x8];
    unsigned short unk80;  // 80
    unsigned char _pad_82[0x7];
    unsigned char unk89;                // 89
    unsigned char unk8A;                // 8A
    unsigned char unk8B;                // 8B
    unsigned char unk8C;                // 8C
    unsigned char unk8D;                // 8D
    unsigned char _pad_8E[0x1];
    unsigned char unk8F;  // 8F
    unsigned char _pad_90[0x18];
    void* unkA8;  // A8
    unsigned char _pad_B0[0x8];
    void* unkB8;  // B8
    unsigned char _pad_C0[0x18];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_14058a1c0_a1) == 0xE0, "Struct_14058a1c0_a1 layout");
}

namespace {
// Struct_14058a1c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14058a1c0_a2 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
    unsigned char _pad_90[0x68];
    unsigned long long unkF8;  // F8
    unsigned char _pad_100[0x4];
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char _pad_106[0x6];
    unsigned char unk10C;  // 10C
    unsigned char _pad_10D[0x5];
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
    unsigned char _pad_1C4[0xCC];
    unsigned long long unk290;          // 290
    unsigned long long unk298;          // 298
};
static_assert(sizeof(Struct_14058a1c0_a2) == 0x2A0, "Struct_14058a1c0_a2 layout");
}

namespace {
struct BSStr;
struct IAllocatorFunctor;
struct Rec {
    unsigned int val;
    unsigned int pad;
    char* str;
    void* unk;

    __forceinline Rec(const Rec* o);
    __forceinline ~Rec();
};
}

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" void DownloadQueue_Update();  // 14059bc40
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" bool sub_141257a00(char* a, const char* b);
extern "C" void* BSPlatform_BSUserContent_GetImage(char* self, unsigned long long* out, unsigned int idx);  // 14125dfb0
extern "C" void* sub_14125e360(char* self, void** outHandle);

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;

namespace {
__forceinline Rec::Rec(const Rec* o) {
    Rec_ctor_e7ac0(this, o);
}
__forceinline Rec::~Rec() {
    FreeBlockAndNull_Member08((char*)this);
}

struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SharedPtr() {}
    __forceinline ~SharedPtr() {
        RefBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                (*(void (**)(RefBlock*))&c->vtbl[0])(c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))&c->vtbl[1])(c);
                }
            }
        }
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

__forceinline void ReleaseCtrl(RefBlock* volatile& slot) {
    if (slot) {
        if (_InterlockedExchangeAdd(&slot->uses, -1) == 1) {
            RefBlock* b = slot;
            (*(void (**)(RefBlock*))&b->vtbl[0])(b);
            if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                (*(void (**)(RefBlock*))&slot->vtbl[1])(slot);
            }
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14058a1c0(MarketplaceContent* content /* src: GUESS (medium) */, MarketplaceContentRecord* record /* src: GUESS (medium) */) {
    const char* defStr = str_Empty_19;
    {
        Rec rec((const Rec*)((Struct_14058a1c0_a2_2*)record)->unk98);
        content->versionNumber = rec.val;
        const char* s = defStr;
        if (rec.str)
            s = rec.str;
        BSString_Set_0d710((BSStr*)&content->versionText, s, 0);
    }

    (content->fileSize) = record->unk138;
    content->unk89 = record->unk10C;
    (content->isAchievementFriendly) = record->unk112;
    if (record->unk298 > 0)
        content->isAvailable = record->unk105;
    else
        content->isAvailable = record->unk104;
    content->isOwned = record->unk104;
    content->priceId = record->unk290;

    const char* idString = (const char*)record->unk88;
    const char* arg = defStr;
    if (idString)
        arg = idString;
    if (sub_141257a00(g_pBSPlatform_BSBethesdaPlatform, arg)) {
        const char* s88_2 = (const char*)record->unk88;
        const char* platformName = defStr;
        if (s88_2)
            platformName = s88_2;
        BSString_Set_0d710((BSStr*)&content->downloadFilePath, platformName, 0);
    }

    void* obj1 = content->previewImage;
    if (!obj1 || !(**(bool (***)(void*))obj1)(obj1)) {  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        RefBlock* firstBlock = (RefBlock*)record->unk198;
        if (firstBlock) {
            _InterlockedIncrement(&firstBlock->uses);
            firstBlock = (RefBlock*)record->unk198;
        }
        struct {
            void* p;
            RefBlock* volatile c;
        } tmp1;
        tmp1.p = record->unk190;
        tmp1.c = firstBlock;
        std_shared_ptr_assign_8eec0(&content->previewImage, &tmp1.p);
        ReleaseCtrl(tmp1.c);
    }

    void* obj2 = content->coverImage;
    if (!obj2 || !(**(bool (***)(void*))obj2)(obj2)) {  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        RefBlock* secondBlock = (RefBlock*)record->unk1A8;
        if (secondBlock) {
            _InterlockedIncrement(&secondBlock->uses);
            secondBlock = (RefBlock*)record->unk1A8;
        }
        struct {
            void* p;
            RefBlock* volatile c;
        } tmp2;
        tmp2.p = record->unk1A0;
        tmp2.c = secondBlock;
        std_shared_ptr_assign_8eec0(&content->coverImage, &tmp2.p);
        ReleaseCtrl(tmp2.c);
    }

    if (content->detailedImageCount == 0) {
        unsigned int count = record->unk1C0;
        if (count != 0) {
            Struct_14058a1c0_arr* arr = (Struct_14058a1c0_arr*)&content->detailedImages;
            for (unsigned int i = 0; i < count; ++i) {
                SharedPtr sp;
                uint64_t* src = (uint64_t*)BSPlatform_BSUserContent_GetImage((char*)record, (unsigned long long*)&sp, i);
                unsigned int idx;
                {
                    IAllocatorFunctor func(((char*)arr));
                    idx = BSTArrayBase_AddUninitialized(&((Struct_14058a1c0_arr_2*)arr)->count, &func, arr->capacity, 0x10);
                }
                uint64_t* dst = (uint64_t*)(*(char**)arr + ((uint64_t)idx << 4));
                dst[0] = 0;
                dst[1] = 0;
                dst[0] = src[0];
                dst[1] = src[1];
                src[0] = 0;
                src[1] = 0;
            }
            defStr = str_Empty_19;
        }
    }

    if (content->releaseNote.size == 0) {
        SharedPtr linkedObject;
        sub_14125e360((char*)record, &linkedObject.ptr);
        if (linkedObject.ptr) {
            const char* pstr = ((Struct_14058a1c0_ptr*)linkedObject.ptr)->unk98;
            if (pstr)
                defStr = pstr;
            BSString_Set_0d710((BSStr*)&content->releaseNote, defStr, 0);
        }
    }

    content->isLoaded = 1;
    (content->unk8D) = record->unkF8 != nullptr;
    ((void (*)(char*))DownloadQueue_Update)((char*)content);
}
