// name: BSPlatform::CategoryList::OnCuratedList  // src: GUESS (confidence: medium) (completion of a request (a2): after the null stub notification, if no error (a2[3] == 0) walk the 0xCF8-byte records of the result vector a2[1])
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129cc20: completion of a request (a2): after the null stub notification, if no error
// (a2[3] == 0) walk the 0xCF8-byte records of the result vector a2[1] and, for each record whose
// name matches one of the two 12-entry tables (and whose version fields match) or matches neither,
// allocate a 0x20-byte item {fixed strings x3, int, ...} and append it to the array at (*a1)+0x18.
// Then store the status code into (*a1)+0x10, mark (*a1)+8 = -1 and invoke the completion callback.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14129cc20_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14129cc20_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14129cc20_DAT_1431e0138) == 0x14, "Struct_14129cc20_DAT_1431e0138 layout");
}

namespace {
// Struct_14129cc20_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129cc20_v10 {
    unsigned char _pad_0[0x8];
    int platformKind;                          // 08  src: GUESS (medium)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14129cc20_v10) == 0x10, "Struct_14129cc20_v10 layout");
}

namespace {
// Struct_14129cc20_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129cc20_v14 {
    unsigned char _pad_0[0x8];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
};
static_assert(sizeof(Struct_14129cc20_v14) == 0x1C, "Struct_14129cc20_v14 layout");
}

namespace {
// Struct_14129cc20_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129cc20_v19 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129cc20_v19) == 0x18, "Struct_14129cc20_v19 layout");
}
extern "C" void BSPlatform_LogOperationResult_Stripped(void* a, void* b, void* c);  // 1412b1ec0
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);  // 140eb1280
extern "C" int BSPlatform_GetPlatformKind();  // 1412b4b50
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSPlatform_CategoryEntry_ParseJson(char* self, const char* jsonText);  // 14129c4c0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned BSPlatform_GetBNetResultFromError(long long key);  // 1412b4840

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_143351560[];
extern "C" char DAT_143351620[];
extern "C" char* DAT_1431e0138;
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];

namespace {
struct Functor {
    void** vt;
    char* arr;
};

// SSO-style string at +0 (pointer) / inline buffer
inline const char* str1(char* rec) {
    return (*(char**)(rec + 0x10) == *(char**)rec) ? rec + 0x20 : *(char**)rec;
}
inline const char* str2(char* rec) {
    return (*(char**)(rec + 0x420) == *(char**)(rec + 0x410)) ? rec + 0x430 : *(char**)(rec + 0x410);
}
inline const char* str3(char* rec) {
    return (*(char**)(rec + 0x70) != *(char**)(rec + 0x60)) ? *(char**)(rec + 0x60) : rec + 0x80;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14129cc20(char** catalog /* src: GUESS (low) */, char** response /* src: GUESS (low) */) {
    long long key = (long long)response[3];
    BSPlatform_LogOperationResult_Stripped(response[0], (void*)key, response + 4);
    if (!key) {
        char** listData = (char**)response[1];
        if (listData) {
            char* rec = listData[0];
            if (rec != listData[0] + 0xCF8 * (((long long)(listData[1] - listData[0])) / 0xCF8)) {
                do {
                    const char* entryName = str1(rec);
                    unsigned index = 0;
                    Struct_14129cc20_v10* object = 0;
                    bool matched = false;
                    for (;;) {
                        object = (Struct_14129cc20_v10*)(g_BSPlatform_CuratedListIds + 0x10ull * index);
                        if (BSFixedString_EqualsNoCase((const char**)object, entryName)) {
                            matched = true;
                            break;
                        }
                        if (++index >= 0xC) {
                            unsigned innerIndex = 0;
                            for (;;) {
                                object = (Struct_14129cc20_v10*)(g_BSPlatform_MarketplaceCuratedListIds + 0x10ull * innerIndex);
                                if (BSFixedString_EqualsNoCase((const char**)object, entryName)) {
                                    matched = true;
                                    break;
                                }
                                if (++innerIndex >= 0xC)
                                    break;
                            }
                            break;
                        }
                    }
                    bool create = true;
                    if (matched) {
                        create = !object || (object->platformKind == BSPlatform_GetPlatformKind() &&
                                             object->unk0C == ((Struct_14129cc20_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->unk10);
                    }
                    if (create) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        Struct_14129cc20_v14* entryBlock = (Struct_14129cc20_v14*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x20, 0, false);
                        if (entryBlock) {
                            BSFixedString_ctor_b0f90((char**)entryBlock, str2(rec));
                            const char* s3 = str3(rec);
                            BSFixedString_ctor_b0f90((char**)&entryBlock->name, str1(rec));
                            BSFixedString_ctor_b0f90((char**)&entryBlock->unk10, s3);
                            entryBlock->unk18 = 0;
                            BSPlatform_CategoryEntry_ParseJson((char*)entryBlock, str2(rec));
                        } else {
                            entryBlock = 0;
                        }
                        Struct_14129cc20_v19* array = (Struct_14129cc20_v19*)(*catalog + 0x18);
                        Functor f;
                        f.vt = vtbl_1417e16e8;
                        f.arr = (char*)array;
                        unsigned slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&array->count, &f, array->capacity, 8u);
                        f.vt = vtbl_1417e1408;
                        if (slotIndex != 0xFFFFFFFFu)
                            *(char**)(*(char**)array + 8ull * slotIndex) = (char*)entryBlock;
                    }
                    rec += 0xCF8;
                } while (rec != listData[0] + 0xCF8 * (((long long)(listData[1] - listData[0])) / 0xCF8));
            }
        }
    }
    *(unsigned*)(*catalog + 0x10) = BSPlatform_GetBNetResultFromError(key);
    *(long long*)(*catalog + 8) = -1;
    void* result = response[2];
    if (result)
        result = ((void* (*)(void*))response[2])(response[1]);
    response[1] = 0;
    return result;
}
