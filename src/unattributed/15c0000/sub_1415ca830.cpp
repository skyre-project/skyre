// name: CreationClubMenu::PopulateItemDetails  // src: GUESS (confidence: medium) (builds description plus "IncludedCreations"/price list, then passes text and tags to a UI setter on )
// sub_1415ca830: formats Creation Club item description and included creations list
#include "types/Struct_1415c5d40.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ca830_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca830_child {
    unsigned char _pad_0[0x18];
    unsigned long long nameCapacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xA8];
    int price;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    int bundlePrice;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x7];
    unsigned char isOwned;  // DB  src: GUESS (medium)
    unsigned char _pad_DC[0xC];
    unsigned char isBundle;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415ca830_child) == 0xF0, "Struct_1415ca830_child layout");
}

namespace {
// Struct_1415ca830_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca830_unk68 {
    unsigned char _pad_0[0xD5];
    unsigned char hideLegal;  // D5  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ca830_unk68) == 0xD6, "Struct_1415ca830_unk68 layout");
}

namespace {
// Struct_1415ca830_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ca830_item {
    unsigned char _pad_0[0x20];
    unsigned char description[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long descriptionCapacity;           // 38  src: GUESS (medium)
    unsigned char _pad_40[0xA8];
    unsigned char isBundle;  // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x3F];
    unsigned char tags[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ca830_item) == 0x130, "Struct_1415ca830_item layout");
}

// Opaque_1415ca830_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ca830_p;

typedef uint64_t u64;

namespace {
struct BSStr {
    void* data;
    uint32_t size;
    uint32_t cap;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;
};

struct ScrapArray {
    void* unk0;
    BSStr* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

struct Vec32 {
    char data[32];
};
}

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" Vec32* std_vector_T32_ctor(Vec32* self, Vec32* src, void*, void*);  // 140119be0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" void* crt_memcpy(void* dst, const void* src, size_t size);  // 1415a97ec
extern "C" void MarketplaceContent_CopyStringsToScrapArray(void* self, ScrapArray* arr);  // 1415bcc00
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" unsigned long long FindMarketplaceItem(const char** name);  // 1415e2970
extern "C" void DescriptionBox_SetContent(char* self, Str* text, char** tags, bool reset, bool noLegal);  // 1415eaa20
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __m128i DAT_141b5c0d0;

namespace {
struct EHGuard {
    ~EHGuard() {}
};
}

extern "C" void sub_1415ca830(Struct_1415c5d40* self /* src: GUESS (high) */) {
    EHGuard eh;
    Struct_1415ca830_item* item = (Struct_1415ca830_item*)self->unk68;  // src: GUESS (medium) item record at +0x68
    const char* desc = (char*)&item->description;
    if (item->descriptionCapacity >= 0x10) {
        desc = *(const char**)desc;
    }

    Str srcStr;
    *(__m128i*)&srcStr.size = _mm_load_si128(&kInt4_0_0_f_0);
    srcStr.buf[0] = 0;

    size_t n = -1;
    do {
        ++n;
    } while (desc[n] != 0);

    std_string_assign_0d1b0((long long*)&srcStr, desc, n);

    item = (Struct_1415ca830_item*)self->unk68;
    if (item->isBundle != 0) {
        std_string_append_14530((u64*)&srcStr, "\n\n", 2);
        const char* inc = (const char*)StringInternMap_GetOrInsert("IncludedCreations");
        size_t len = -1;
        do {
            ++len;
        } while (inc[len] != 0);
        std_string_append_14530((u64*)&srcStr, inc, len);
        std_string_append_14530((u64*)&srcStr, "\n", 1);

        ScrapArray arr;
        *(__m128i*)&arr.unk0 = _mm_setzero_si128();
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        MarketplaceContent_CopyStringsToScrapArray(self->unk68, &arr);

        int total = 0;  // src: GUESS (medium) running sum of child prices
        if (arr.size != 0) {
            BSStr* cur = arr.data;
            BSStr* end = cur + arr.size;
            if (cur != end) {
                do {
                    BSStr tmp;
                    tmp.data = nullptr;
                    tmp.size = 0;
                    const char* s = "";
                    if (cur->data) {
                        s = (const char*)cur->data;
                    }
                    BSString_Set_0d710(&tmp, s, 0);
                    Struct_1415ca830_child* child = (Struct_1415ca830_child*)FindMarketplaceItem((const char**)&tmp.data);
                    Opaque_1415ca830_p* p = (Opaque_1415ca830_p*)tmp.data;
                    if (p) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        MemoryManager_Instance_cbuffer.Deallocate(p, false);
                        tmp.data = nullptr;
                    }
                    if (child) {
                        std_string_append_14530((u64*)&srcStr, "\n* ", 3);
                        const char* cname = (char*)child;
                        if (child->nameCapacity >= 0x10) {
                            cname = *(const char**)child;
                        }
                        size_t clen = -1;
                        do {
                            ++clen;
                        } while (cname[clen] != 0);
                        std_string_append_14530((u64*)&srcStr, cname, clen);
                        std_string_append_14530((u64*)&srcStr, " (", 2);

                        const char* tailStr;
                        size_t tailLen;
                        if (child->isOwned != 0) {
                            tailStr = (const char*)StringInternMap_GetOrInsert("Owned");
                            tailLen = -1;
                            do {
                                ++tailLen;
                            } while (tailStr[tailLen] != 0);
                        } else {
                            int price = (child->isBundle != 0)
                                            ? child->bundlePrice
                                            : child->price;
                            total += price;
                            char buf[32];  // src: GUESS (medium) int-to-text scratch
                            crt_sprintf_s_18990(buf, 0x20, "%i", price);
                            size_t blen = -1;
                            do {
                                ++blen;
                            } while (buf[blen] != 0);
                            std_string_append_14530((u64*)&srcStr, buf, blen);
                            std_string_append_14530((u64*)&srcStr, " ", 1);
                            tailStr = (const char*)StringInternMap_GetOrInsert("Credits");
                            tailLen = -1;
                            do {
                                ++tailLen;
                            } while (tailStr[tailLen] != 0);
                        }
                        std_string_append_14530((u64*)&srcStr, tailStr, tailLen);
                        std_string_append_14530((u64*)&srcStr, ") ", 2);
                    }
                    ++cur;
                } while (cur != end);
            }
        }

        std_string_append_14530((u64*)&srcStr, "\n", 1);
        const char* tv = (const char*)StringInternMap_GetOrInsert("Total Value");
        size_t tvLen = -1;
        do {
            ++tvLen;
        } while (tv[tvLen] != 0);
        std_string_append_14530((u64*)&srcStr, tv, tvLen);
        std_string_append_14530((u64*)&srcStr, " ", 1);

        char totalBuf[32];  // src: GUESS (medium) int-to-text scratch for total
        crt_sprintf_s_18990(totalBuf, 0x20, "%i", total);
        size_t tbLen = -1;
        do {
            ++tbLen;
        } while (totalBuf[tbLen] != 0);
        std_string_append_14530((u64*)&srcStr, totalBuf, tbLen);
        std_string_append_14530((u64*)&srcStr, " ", 1);

        const char* cr = (const char*)StringInternMap_GetOrInsert("Credits");
        size_t crLen = -1;
        do {
            ++crLen;
        } while (cr[crLen] != 0);
        std_string_append_14530((u64*)&srcStr, cr, crLen);

        BSStr* data = arr.data;
        if (data) {
            if (arr.size != 0) {
                size_t cnt = arr.size;
                do {
                    void* s = data->data;
                    if (s) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        MemoryManager_Instance_cbuffer.Deallocate(s, false);
                        data->data = nullptr;
                    }
                    ++data;
                    --cnt;
                } while (cnt != 0);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        item = (Struct_1415ca830_item*)self->unk68;
    }

    Vec32 tagsBuf;
    char** tags = (char**)std_vector_T32_ctor(&tagsBuf, (Vec32*)&item->tags, nullptr, nullptr);

    Str argStr;
    argStr.size = 0;
    argStr.cap = 0;

    const char* rawSrc = srcStr.buf;
    char* heapPtr = srcStr.ptr;
    u64 srcCap = srcStr.cap;
    if (srcCap >= 0x10) {
        rawSrc = heapPtr;
    }
    u64 srcSize = srcStr.size;
    if (srcSize >= 0x10) {
        u64 newCap = srcSize | 0xf;
        if (newCap > 0x7fffffffffffffffULL) {
            newCap = 0x7fffffffffffffffULL;
        }
        argStr.ptr = (char*)MemoryManager_AllocAligned_0ec50(newCap + 1);
        crt_memcpy(argStr.ptr, rawSrc, srcSize + 1);
        argStr.cap = newCap;
    } else {
        *(__m128i*)argStr.buf = _mm_loadu_si128((const __m128i*)rawSrc);
        argStr.cap = 0xf;
    }
    argStr.size = srcSize;

    bool noLegal = ((Struct_1415ca830_unk68*)self->unk68)->hideLegal != 0;
    bool reset = self->unk209 != 0;
    DescriptionBox_SetContent(((char*)self->unk100), &argStr, tags, reset, noLegal);

    if (srcCap >= 0x10) {
        size_t deallocSize = srcCap + 1;
        char* origPtr = heapPtr;
        if (deallocSize >= 0x1000) {
            deallocSize += 0x27;
            heapPtr = *((char**)heapPtr - 1);
            if ((size_t)(origPtr - heapPtr - 8) > 0x1f) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized(heapPtr, deallocSize);
    }
}
