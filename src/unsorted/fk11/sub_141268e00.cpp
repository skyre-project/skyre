// name: ModInfo::CopyFromMetadata  // src: GUESS (confidence: medium) (resets self via vtable, copies strings, arrays, FILETIME-derived timestamps and flags from a parsed )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141268e00: populates mod data structure from parsed metadata record
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141268e00_unk1E0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141268e00_unk1E0_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141268e00_unk1E0_el) == 0x10, "Struct_141268e00_unk1E0_el layout");
}

namespace {
// Struct_141268e00_unk1F8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141268e00_unk1F8_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_141268e00_unk1F8_el) == 0x28, "Struct_141268e00_unk1F8_el layout");
}

namespace {
// Struct_141268e00_v37: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141268e00_v37 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x367];
};
static_assert(sizeof(Struct_141268e00_v37) == 0x380, "Struct_141268e00_v37 layout");
}

// Opaque_141268e00_v34: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141268e00_v34;

namespace {
// Struct_141268e00_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141268e00_v2 {
    void* contentIdText;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char inlineContentIdText[0x30];          // 20  src: GUESS (low)
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x17C];
    void* unk1D8;  // 1D8
    unsigned char _pad_1E0[0x8];
    void* unk1E8;  // 1E8
    unsigned char _pad_1F0[0x8];
    unsigned char unk1F8[0x40];         // 1F8
    void* unk238;                       // 238
    unsigned char _pad_240[0x8];
    void* unk248;  // 248
    unsigned char _pad_250[0x8];
    unsigned char unk258[0x100];        // 258
    void* unk358;                       // 358
    unsigned char _pad_360[0x8];
    void* unk368;  // 368
    unsigned char _pad_370[0x8];
    unsigned char unk378[0x280];        // 378
    void* unk5F8;                       // 5F8
    unsigned char _pad_600[0x8];
    void* unk608;  // 608
    unsigned char _pad_610[0x8];
    unsigned char unk618[0x40];         // 618
    unsigned long long unk658;          // 658
    void* unk660;                       // 660
    unsigned char _pad_668[0x8];
    void* unk670;  // 670
    unsigned char _pad_678[0x8];
    unsigned char unk680[0x118];        // 680
    long long createdTime;                   // 798  src: GUESS (low)
    unsigned long long updatedTime;          // 7A0  src: GUESS (low)
    unsigned char hasUpdatedTime;               // 7A8  src: GUESS (low)
    unsigned char _pad_7A9[0x17];
    unsigned char unk7C0;               // 7C0
    unsigned char unk7C1;               // 7C1
    unsigned char unk7C2;               // 7C2
    unsigned char unk7C3;               // 7C3
    unsigned char unk7C4;               // 7C4
    unsigned char unk7C5;               // 7C5
    unsigned char unk7C6;               // 7C6
    unsigned char unk7C7;               // 7C7
    unsigned char unk7C8;               // 7C8
    unsigned char unk7C9;               // 7C9
    unsigned char _pad_7CA[0x6];
    void* paths;                       // 7D0  src: GUESS (low)
    void* unk7D8;                       // 7D8
    unsigned char _pad_7E0[0x8];
    unsigned long long pathCount;          // 7E8  src: GUESS (medium)
    uint64_t inlinePaths;                    // 7F0  src: GUESS (medium)
    unsigned char _pad_7F8[0x3B8];
    void* entries;                       // BB0  src: GUESS (low)
    void* unkBB8;                       // BB8
    unsigned char _pad_BC0[0x8];
    unsigned long long entryCount;          // BC8  src: GUESS (medium)
    unsigned char inlineEntries[0x180];        // BD0  src: GUESS (medium)
    void* categories;                       // D50  src: GUESS (medium)
    void* unkD58;                       // D58
    unsigned char _pad_D60[0x8];
    unsigned long long categoryCount;          // D68  src: GUESS (medium)
    uint64_t inlineCategories;                    // D70  src: GUESS (medium)
    unsigned char _pad_D78[0x40];
    unsigned char unkDB8[0x5B0];        // DB8
    long long unk1368;                  // 1368
    unsigned char _pad_1370[0xA0];
    void* platforms;                      // 1410  src: GUESS (medium)
    void* unk1418;                      // 1418
    unsigned char _pad_1420[0x8];
    unsigned long long platformCount;         // 1428  src: GUESS (medium)
    uint64_t inlinePlatforms;                   // 1430  src: GUESS (medium)
    unsigned char _pad_1438[0x42D0];
    unsigned long long unk5708;  // 5708
    unsigned char _pad_5710[0x10];
    unsigned long long unk5720;  // 5720
};
static_assert(sizeof(Struct_141268e00_v2) == 0x5728, "Struct_141268e00_v2 layout");
}

namespace {
// Struct_141268e00_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141268e00_v3 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    unsigned char unk28[0x10];          // 28
    unsigned char unk38[0x10];          // 38
    unsigned char unk48[0x30];          // 48
    unsigned char timeText[0x20];          // 78  src: GUESS (medium)
    unsigned char unk98[0x28];          // 98
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    int contentId;                          // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x2D];
    unsigned char unk101;  // 101
    unsigned char _pad_102[0x3];
    unsigned char unk105;               // 105
    unsigned char unk106;               // 106
    unsigned char unk107;               // 107
    unsigned char unk108;               // 108
    unsigned char unk109;               // 109
    unsigned char unk10A;               // 10A
    unsigned char unk10B;               // 10B
    unsigned char _pad_10C[0x3];
    unsigned char unk10F;               // 10F
    unsigned char unk110;               // 110
    unsigned char unk111;               // 111
    unsigned char unk112;               // 112
    unsigned char _pad_113[0x1];
    unsigned int unk114;  // 114
    unsigned char _pad_118[0x40];
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x18];
    unsigned long long createdSeconds;          // 180  src: GUESS (low)
    unsigned long long updatedSeconds;          // 188  src: GUESS (low)
    unsigned char unk190[0x38];         // 190
    unsigned char categories[0x8];          // 1C8  src: GUESS (medium)
    unsigned int categoryCapacity;                // 1D0  src: GUESS (medium)
    unsigned char _pad_1D4[0x4];
    unsigned int count;  // 1D8  src: GUESS (low)
    unsigned char _pad_1DC[0x4];
    Struct_141268e00_unk1E0_el* entries;  // 1E0  src: GUESS (low)
    unsigned int entryCapacity;                 // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x4];
    unsigned entryCount;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0x4];
    Struct_141268e00_unk1F8_el* paths;  // 1F8  src: GUESS (low)
    unsigned int pathCapacity;                 // 200  src: GUESS (medium)
    unsigned char _pad_204[0x4];
    unsigned pathCount;  // 208  src: GUESS (medium)
    unsigned char _pad_20C[0x4C];
    unsigned char hasDownload;  // 258  src: GUESS (low)
    unsigned char _pad_259[0x7];
    void* text;                       // 260  src: GUESS (low)
    unsigned short textLength;              // 268  src: GUESS (medium)
    unsigned short textCapacity;              // 26A  src: GUESS (medium)
    unsigned char _pad_26C[0x4];
    void* idText;                       // 270  src: GUESS (medium)
    unsigned short idLength;              // 278  src: GUESS (medium)
    unsigned short idCapacity;              // 27A  src: GUESS (medium)
    unsigned char _pad_27C[0x4];
    unsigned char unk280;  // 280
    unsigned char _pad_281[0x7];
    unsigned long long unk288;          // 288
    unsigned long long unk290;          // 290
    unsigned long long unk298;          // 298
    unsigned long long unk2A0;          // 2A0
};
static_assert(sizeof(Struct_141268e00_v3) == 0x2A8, "Struct_141268e00_v3 layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct MemoryManager;
struct IAllocatorFunctor {
    void* vtbl;
    void* array;
};
struct TempPath {
    uint32_t a;
    uint32_t b;
    BSStr s1;
    BSStr s2;
};
struct TempPathBuf {
    unsigned int data[28];
};
struct SmartPtrPair {
    void* ptr;
    volatile long* ref;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void sub_140ce80e0(char* a, __int64 aw2, __int64 aw3, __int64 aw4);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void* BSPlatform_ContentId_ContentId_FromOther(void* self, int* contentType, void* contentName);  // 14125b360
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(unsigned int* self, const char* text);  // 14125b430
extern "C" void sub_14125d3a0(char* self, long long code);
extern "C" void CopyTrimmedText_74c60(char* Source, BSStr* result);  // 141274c60
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70
extern "C" unsigned int bnet_GetConfigNumber_90fc0(void);  // 141290fc0
extern "C" int BSPlatform_GetPlatformFlag(uint64_t typeCode);  // 1412b4530
extern "C" void FormatTime_b4880(long long* time, char* text);  // 1412b4880
extern "C" void** BSTSmartPointer_assign_MakeShared(void** dest, long long source);  // 1412ea760
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

namespace {
struct EHGuard {
    ~EHGuard() {}
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_141268e00(char* target /* src: GUESS (low) */, Struct_141268e00_v2* source /* src: GUESS (low) */) {
    EHGuard eh_guard;
    Struct_141268e00_v2* copy = source;
    Struct_141268e00_v3* info = (Struct_141268e00_v3*)target;

    (*(void (**)(char*))(*(uint64_t*)target + 8))(target);
    sub_140ce80e0((char*)&info->unk98, 0, 0, 0);

    char* s_1d8 = (char*)copy->unk1D8;
    if ((char*)copy->unk1E8 == s_1d8)
        s_1d8 = (char*)&copy->unk1F8;
    CopyTrimmedText_74c60(s_1d8, (BSStr*)&info->unk08);

    const char* s_238 = (const char*)copy->unk238;
    if ((const char*)copy->unk248 == s_238)
        s_238 = (char*)&copy->unk258;
    BSString_Set_0d710((BSStr*)&info->unk18, s_238, 0);

    const char* s_358 = (const char*)copy->unk358;
    if ((const char*)copy->unk368 == s_358)
        s_358 = (char*)&copy->unk378;
    BSString_Set_0d710((BSStr*)&info->unk28, s_358, 0);

    const char* s_5f8 = (const char*)copy->unk5F8;
    if ((const char*)copy->unk608 == s_5f8)
        s_5f8 = (char*)&copy->unk618;
    BSString_Set_0d710((BSStr*)&info->unk38, s_5f8, 0);

    const char* s_660 = (const char*)copy->unk660;
    if ((const char*)copy->unk670 == s_660)
        s_660 = (char*)&copy->unk680;
    BSString_Set_0d710((BSStr*)&info->unk48, s_660, 0);

    info->unkC0 = copy->unk658;

    const char* s_0 = (const char*)copy->contentIdText;
    if ((const char*)copy->unk10 == s_0)
        s_0 = (char*)&copy->inlineContentIdText;

    TempPathBuf contentIdStorage;
    unsigned int* contentId = BSPlatform_ContentId_ctor_5b430(contentIdStorage.data, s_0);
    BSPlatform_ContentId_assign(&info->contentId, (int*)contentId);
    BSPlatform_ContentId_dtor((char*)contentIdStorage.data);

    info->unkC8 = copy->unk50;
    info->unk160 = copy->unk5708;
    info->unk101 = copy->unk7C3;

    long long unk798 = copy->createdTime;
    FormatTime_b4880(&unk798, (char*)&info->timeText);

    info->createdSeconds = (int64_t)copy->createdTime / 10000000LL;
    int64_t ticks = copy->hasUpdatedTime ? (int64_t)copy->updatedTime : 0;
    info->updatedSeconds = ticks / 10000000LL;

    info->unk106 = copy->unk7C9;
    info->unk107 = copy->unk7C8;
    info->unk108 = 0;
    info->unk114 = copy->unk58;
    info->unk158 = copy->unk5720;
    info->unk109 = copy->unk7C1;
    info->unk10A = copy->unk7C2;
    info->unk10B = copy->unk7C4;
    info->unk10F = copy->unk7C5;
    info->unk110 = copy->unk7C6;
    info->unk111 = copy->unk7C7;
    info->unk112 = copy->unk7C0;

    char* unkBB0 = (char*)copy->entries;
    if (unkBB0 == (char*)copy->unkBB8)
        unkBB0 = (char*)&copy->inlineEntries;
    char* elementsEnd = unkBB0 + 0x60ULL * copy->entryCount;
    if (unkBB0 != elementsEnd) {
        do {
            IAllocatorFunctor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.array = &info->entries;
            unsigned idx = BSTArrayBase_AddUninitialized(&info->entryCount, &fn, info->entryCapacity, 0x10u);
            fn.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                BSStr* elem = (BSStr*)(info->entries)[idx].unk00;
                elem->data = nullptr;
                *(uint32_t*)&elem->len = 0;
                BSString_Set_0d710(elem, unkBB0 + 0x10, 0);
            }
            unkBB0 += 0x60;
        } while (unkBB0 != elementsEnd);
        info = (Struct_141268e00_v3*)target;
        copy = source;
    }

    uint64_t* unkD50 = (uint64_t*)copy->categories;
    if (unkD50 == (uint64_t*)copy->unkD58)
        unkD50 = &copy->inlineCategories;
    uint64_t* categoriesEnd = unkD50 + copy->categoryCount;
    if (unkD50 != categoriesEnd) {
        int** unk1C8 = (int**)&info->categories;
        do {
            int categoryFlag = BSPlatform_GetPlatformFlag(*unkD50);
            uint32_t count = info->count;
            int* cur = count ? *unk1C8 : nullptr;
            for (;;) {
                int* end = count ? (*unk1C8 + count) : nullptr;
                if (cur == end) {
                    IAllocatorFunctor fn;
                    fn.vtbl = vtbl_1417e16e8;
                    fn.array = &info->categories;
                    unsigned idx = BSTArrayBase_AddUninitialized(&info->count, &fn, info->categoryCapacity, 4u);
                    fn.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu)
                        (*unk1C8)[idx] = categoryFlag;
                    break;
                }
                if (*cur == categoryFlag)
                    break;
                ++cur;
            }
            ++unkD50;
        } while (unkD50 != categoriesEnd);
        info = (Struct_141268e00_v3*)target;
        copy = source;
    }

    uint64_t* unk7D0 = (uint64_t*)copy->paths;
    if (unk7D0 == (uint64_t*)copy->unk7D8)
        unk7D0 = &copy->inlinePaths;
    uint64_t* pathsEnd = unk7D0 + 9ULL * copy->pathCount;
    if (unk7D0 != pathsEnd) {
        TempPath* unkD0 = (TempPath*)&info->contentId;
        do {
            TempPath argTmp;
            argTmp.a = unkD0->a;
            argTmp.b = unkD0->b;
            argTmp.s1.data = nullptr;
            *(uint32_t*)&argTmp.s1.len = 0;
            const char* firstText = unkD0->s1.data ? unkD0->s1.data : str_Empty_19;
            BSString_Set_0d710(&argTmp.s1, firstText, 0);

            argTmp.s2.data = nullptr;
            *(uint32_t*)&argTmp.s2.len = 0;
            const char* secondText = unkD0->s2.data ? unkD0->s2.data : str_Empty_19;
            BSString_Set_0d710(&argTmp.s2, secondText, 0);

            void* argsBase = unk7D0 + 4;
            if (unk7D0[2] != unk7D0[0])
                argsBase = (void*)unk7D0[0];

            TempPath builtPath;
            BSPlatform_ContentId_ContentId_FromOther(&builtPath, (int*)&argTmp, argsBase);

            IAllocatorFunctor fn;
            fn.vtbl = vtbl_1417e16e8;
            fn.array = &info->paths;
            unsigned idx = BSTArrayBase_AddUninitialized(&info->pathCount, &fn, info->pathCapacity, 0x28u);
            fn.vtbl = vtbl_1417e1408;
            if (idx != 0xFFFFFFFFu) {
                TempPath* dst = (TempPath*)(info->paths)[idx].unk00;
                dst->a = builtPath.a;
                dst->b = builtPath.b;
                dst->s1.data = nullptr;
                *(uint32_t*)&dst->s1.len = 0;
                const char* builtFirstText = builtPath.s1.data ? builtPath.s1.data : str_Empty_19;
                BSString_Set_0d710(&dst->s1, builtFirstText, 0);

                dst->s2.data = nullptr;
                *(uint32_t*)&dst->s2.len = 0;
                const char* builtSecondText = builtPath.s2.data ? builtPath.s2.data : str_Empty_19;
                BSString_Set_0d710(&dst->s2, builtSecondText, 0);
                unkD0 = (TempPath*)&info->contentId;
            }
            BSPlatform_ContentId_dtor((char*)&builtPath);
            unk7D0 += 9;
        } while (unk7D0 != pathsEnd);
        copy = source;
    }

    SmartPtrPair smartPtrPair;
    Opaque_141268e00_v34* sharedNode = (Opaque_141268e00_v34*)BSTSmartPointer_assign_MakeShared((void**)&smartPtrPair, (long long)(&copy->unkDB8));
    std_shared_ptr_assign_8eec0((void**)&info->unk190, (void**)sharedNode);
    volatile long* reference = smartPtrPair.ref;
    if (reference) {
        if (_InterlockedExchangeAdd(reference + 2, -1) == 1) {
            (**(void (***)(volatile long*))reference)(reference);
            if (_InterlockedExchangeAdd(reference + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(uint64_t*)reference + 8))(reference);
        }
    }

    sub_14125d3a0((char*)info, copy->unk1368);

    uint64_t unk1428 = copy->platformCount;
    uint64_t* unk1410 = (uint64_t*)copy->platforms;
    if (unk1410 == (uint64_t*)copy->unk1418)
        unk1410 = &copy->inlinePlatforms;
    info->unk105 = 0;
    uint64_t* entriesEnd = unk1410 + 0x100ULL * unk1428;
    uint8_t ret_val = (uint8_t)(uintptr_t)entriesEnd;
    if (unk1410 != entriesEnd) {
        do {
            uint32_t platform = *((uint32_t*)unk1410 + 0x1C9);
            unsigned int cur_plat = bnet_GetConfigNumber_90fc0();
            ret_val = cur_plat;
            if (platform == cur_plat) {
                ret_val = *((uint8_t*)unk1410 + 0x720);
                info->unk105 = ret_val;
                if (unk1410[3] != 0) {
                    *(uint16_t*)&info->hasDownload = 0;
                    BSString_Set_0d710((BSStr*)&info->text, str_Empty_19, 0);
                    BSString_Set_0d710((BSStr*)&info->idText, str_Empty_19, 0);
                    info->unk280 = 0;
                    info->unk288 = 0;
                    info->unk290 = 0;
                    info->unk298 = 0;
                    info->unk2A0 = 0;

                    const char* sourceText = (const char*)unk1410[0xE7];
                    if ((const char*)unk1410[0xE9] == sourceText)
                        sourceText = (const char*)(unk1410 + 0xEB);
                    uint32_t curLen = 0;
                    if (sourceText) {
                        size_t len = 0xFFFFFFFFFFFFFFFFULL;
                        do {
                            ++len;
                        } while (sourceText[len] != 0);
                        curLen = len;
                    }
                    uint32_t bufferSize = curLen + 1;
                    char* unk260 = (char*)info->text;
                    uint16_t unk26A = info->textCapacity;
                    char* destText = unk260;
                    if (bufferSize > unk26A) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                        void* v50 = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bufferSize, 0, false);
                        info->text = v50;
                        uint32_t allocatedSize = v50 ? bufferSize : 0;
                        unk26A = (allocatedSize <= 0xFFFFu) ? (uint16_t)allocatedSize : 0xFFFFu;
                        info->textCapacity = unk26A;
                        if (unk26A < bufferSize)
                            bufferSize = unk26A;
                        destText = (char*)info->text;
                    }
                    uint32_t copyCount = (bufferSize > curLen) ? curLen : (bufferSize - 1);
                    if (destText) {
                        if (sourceText) {
                            if (unk26A >= 1) {
                                if (destText > sourceText && destText <= sourceText + copyCount) {
                                    if (copyCount != 0) {
                                        if (unk26A >= (uint64_t)copyCount) {
                                            crt_memmove(destText, sourceText, copyCount);
                                        } else {
                                            *_errno() = 0x22;
                                            _invalid_parameter_noinfo();
                                        }
                                    }
                                } else if (destText != sourceText) {
                                    crt_memcpy_s_74d70(destText, unk26A, sourceText, copyCount);
                                }
                                ((char*)info->text)[copyCount] = 0;
                                info->textLength = (copyCount <= 0xFFFFu) ? (uint16_t)copyCount : 0xFFFFu;
                            } else {
                                info->textLength = 0;
                            }
                        } else {
                            if (bufferSize != 0) {
                                *destText = 0;
                                info->textLength = 0;
                            } else {
                                info->text = 0;
                                *(uint32_t*)&info->textLength = 0;
                            }
                        }
                        if (unk260 != (char*)info->text && unk260) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, unk260, false);
                        }
                    }

                    const char* idText = (const char*)unk1410[0xF4];
                    if ((const char*)unk1410[0xF6] == idText)
                        idText = (const char*)(unk1410 + 0xF8);
                    uint32_t idLen = 0;
                    if (idText) {
                        uint64_t len = 0xFFFFFFFFFFFFFFFFULL;
                        do {
                            ++len;
                        } while (idText[len] != 0);
                        idLen = len;
                    }
                    uint32_t idSize = idLen + 1;
                    char* unk270 = (char*)info->idText;
                    uint16_t unk27A = info->idCapacity;
                    char* idDest = unk270;
                    if (idSize > unk27A) {
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                        void* idAllocated = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, idSize, 0, false);
                        info->idText = idAllocated;
                        uint32_t idAllocatedSize = idAllocated ? idSize : 0;
                        unk27A = (idAllocatedSize <= 0xFFFFu) ? (uint16_t)idAllocatedSize : 0xFFFFu;
                        info->idCapacity = unk27A;
                        if (unk27A < idSize)
                            idSize = unk27A;
                        idDest = (char*)info->idText;
                    }
                    uint32_t idCopyCount = (idSize > idLen) ? idLen : (idSize - 1);
                    if (idDest) {
                        if (idText) {
                            if (unk27A >= 1) {
                                if (idDest > idText && idDest <= idText + idCopyCount) {
                                    if (idCopyCount != 0) {
                                        if (unk27A >= (uint64_t)idCopyCount) {
                                            crt_memmove(idDest, idText, idCopyCount);
                                        } else {
                                            *_errno() = 0x22;
                                            _invalid_parameter_noinfo();
                                        }
                                    }
                                } else if (idDest != idText) {
                                    crt_memcpy_s_74d70(idDest, unk27A, idText, idCopyCount);
                                }
                                ((char*)info->idText)[idCopyCount] = 0;
                                info->idLength = (idCopyCount <= 0xFFFFu) ? (uint16_t)idCopyCount : 0xFFFFu;
                            } else {
                                info->idLength = 0;
                            }
                        } else {
                            if (idSize != 0) {
                                *idDest = 0;
                                info->idLength = 0;
                            } else {
                                info->idText = 0;
                                *(uint32_t*)&info->idLength = 0;
                            }
                        }
                        if (unk270 != (char*)info->idText && unk270) {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, unk270, false);
                        }
                    }

                    info->unk288 = unk1410[0xF3];
                    Struct_141268e00_v37* entryCursor = (Struct_141268e00_v37*)unk1410[0];
                    if (unk1410[0] == unk1410[1])
                        entryCursor = (Struct_141268e00_v37*)(unk1410 + 4);
                    char* entryEnd = (char*)entryCursor + 0x380ULL * unk1410[3];
                    if ((char*)entryCursor == entryEnd) {
                        ret_val = info->hasDownload;
                    } else {
                        do {
                            info->unk280 = entryCursor->unk18;
                            info->unk290 = entryCursor->unk00;
                            info->unk298 = entryCursor->unk10;
                            info->unk2A0 = entryCursor->unk08;
                            info->hasDownload = 1;
                            ++entryCursor;
                        } while ((char*)entryCursor != entryEnd);
                        ret_val = 1;
                    }
                    if (ret_val)
                        return ret_val;
                }
            }
            unk1410 += 0x100;
        } while (unk1410 != entriesEnd);
    }
    return ret_val;
}
