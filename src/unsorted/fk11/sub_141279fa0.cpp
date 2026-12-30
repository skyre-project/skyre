// name: PopulateFromParsedSource  // src: GUESS (confidence: low) (copies strings, arrays and records from source struct into self, with dedupe and a mode-to-enum mapp)
// Reconstructs sub_141279fa0 (copies/populates a configuration/package descriptor from a parsed source structure)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141279fa0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141279fa0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141279fa0_data_el) == 0x10, "Struct_141279fa0_data_el layout");
}

// Opaque_141279fa0_r_ea: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141279fa0_r_ea;

namespace {
// Struct_141279fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141279fa0_a1 {
    unsigned char _pad_0[0xB0];
    int contentId;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x24];
    unsigned char unkD8;  // D8
    unsigned char _pad_D9[0x2];
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x1];
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int mode;                 // EC  src: GUESS (low)
    unsigned long long createdSeconds;           // F0  src: GUESS (low)
    unsigned long long updatedSeconds;           // F8  src: GUESS (low)
    unsigned char _pad_100[0x80];
    unsigned char entries;  // 180  src: GUESS (low)
    unsigned char _pad_181[0x7];
};
static_assert(sizeof(Struct_141279fa0_a1) == 0x188, "Struct_141279fa0_a1 layout");
}

namespace {
// Struct_141279fa0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141279fa0_v2 {
    void* pathText;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned char inlinePathText[0x138];         // 20  src: GUESS (low)
    void* trimmedText;                       // 158  src: GUESS (low)
    unsigned char _pad_160[0x8];
    void* unk168;  // 168
    unsigned char _pad_170[0x8];
    unsigned char inlineTrimmedText[0x40];         // 178  src: GUESS (low)
    void* firstText;                       // 1B8  src: GUESS (low)
    unsigned char _pad_1C0[0x8];
    void* unk1C8;  // 1C8
    unsigned char _pad_1D0[0x8];
    unsigned char unk1D8[0x100];        // 1D8
    void* secondText;                       // 2D8  src: GUESS (low)
    unsigned char _pad_2E0[0x8];
    void* unk2E8;  // 2E8
    unsigned char _pad_2F0[0x8];
    unsigned char unk2F8[0x220];        // 2F8
    unsigned int unk518;                // 518
    unsigned char unk51C;               // 51C
    unsigned char unk51D;               // 51D
    unsigned char unk51E;               // 51E
    unsigned char unk51F;               // 51F
    unsigned char unk520;               // 520
    unsigned char unk521;               // 521
    unsigned char unk522;               // 522
    unsigned char unk523;               // 523
    unsigned char unk524;               // 524
    unsigned char unk525;               // 525
    unsigned char unk526;               // 526
    unsigned char _pad_527[0x1];
    void* fourthText;  // 528  src: GUESS (low)
    unsigned char _pad_530[0x8];
    void* unk538;  // 538
    unsigned char _pad_540[0x8];
    unsigned char unk548[0x28];         // 548
    void* thirdText;                       // 570  src: GUESS (low)
    unsigned char _pad_578[0x8];
    void* unk580;  // 580
    unsigned char _pad_588[0x8];
    unsigned char unk590[0x130];        // 590
    unsigned long long createdTime;          // 6C0  src: GUESS (low)
    unsigned long long updatedTime;          // 6C8  src: GUESS (low)
    unsigned char hasUpdatedTime;               // 6D0  src: GUESS (low)
    unsigned char _pad_6D1[0x17];
    void* entries;                       // 6E8  src: GUESS (low)
    void* unk6F0;                       // 6F0
    unsigned char _pad_6F8[0x8];
    unsigned long long entryCount;          // 700  src: GUESS (medium)
    unsigned char inlineEntries[0x180];        // 708  src: GUESS (medium)
    void* categoryCursor;                       // 888  src: GUESS (low)
    void* unk890;                       // 890
    unsigned char _pad_898[0x8];
    unsigned long long categoryCount;          // 8A0  src: GUESS (medium)
    uint64_t inlineCategories;                    // 8A8  src: GUESS (medium)
    unsigned char _pad_8B0[0x40];
    unsigned char unk8F0[0x5A8];        // 8F0
    void* firstEntryCursor;                       // E98  src: GUESS (low)
    void* recordsEnd;                       // EA0  src: GUESS (low)
    unsigned char _pad_EA8[0x8];
    void* otherRecords;                       // EB0  src: GUESS (low)
    void* otherRecordsEnd;                       // EB8  src: GUESS (low)
    unsigned char _pad_EC0[0x8];
    unsigned long long mode;  // EC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141279fa0_v2) == 0xED0, "Struct_141279fa0_v2 layout");
}

namespace {
// Struct_141279fa0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141279fa0_v3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08
    unsigned char unk18[0x10];          // 18
    unsigned char unk28[0x10];          // 28
    unsigned char unk38[0x10];          // 38
    unsigned char unk48[0x40];          // 48
    unsigned char unk88[0x28];          // 88
    int contentId;                          // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x24];
    unsigned char unkD8;  // D8
    unsigned char _pad_D9[0x2];
    unsigned char unkDB;                // DB
    unsigned char unkDC;                // DC
    unsigned char unkDD;                // DD
    unsigned char unkDE;                // DE
    unsigned char unkDF;                // DF
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x1];
    unsigned char unkE2;                // E2
    unsigned char unkE3;                // E3
    unsigned char unkE4;                // E4
    unsigned char unkE5;                // E5
    unsigned char _pad_E6[0x2];
    unsigned int unkE8;                 // E8
    unsigned int mode;                 // EC  src: GUESS (low)
    unsigned long long createdSeconds;           // F0  src: GUESS (low)
    unsigned long long updatedSeconds;           // F8  src: GUESS (low)
    unsigned char unk100[0x38];         // 100
    unsigned char unk138[0x18];         // 138
    unsigned char unk150[0x18];         // 150
    unsigned char categories[0x18];         // 168  src: GUESS (medium)
    unsigned char entries[0x1];          // 180 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_141279fa0_v3) == 0x188, "Struct_141279fa0_v3 layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int size;
    unsigned int cap;
};

struct Rec {
    unsigned int d[10];
};

struct Arr {
    Struct_141279fa0_data_el* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* arr;
};
}  // namespace

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void sub_140ce80e0(char* a, __int64 aw2, __int64 aw3, __int64 aw4);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" unsigned int* BSPlatform_ContentId_ctor_5b430(unsigned int* self, const char* text);  // 14125b430
extern "C" int* sub_14125b580(int* self, char* text);
extern "C" void BSPlatform_BSUserContent_Reset_75330(char* self);  // 141275330
extern "C" void BSPlatform_ContentTable_SetEntry(void* a1, Rec* a2, void* a3, const char* src, Arr* array);  // 141277cd0
extern "C" void CopyTrimmedText_7b1e0(char* Source, BSStr* result);  // 14127b1e0
extern "C" unsigned int BSPlatform_GetPlatformFlag(uint64_t typeCode);  // 1412b4530
extern "C" void** BSTSmartPointer_assign_MakeShared(void** dest, long long source);  // 1412ea760

namespace {
struct Temp580 {
    int buf[10];
    __forceinline Temp580(char* s) { sub_14125b580(buf, s); }
    __forceinline ~Temp580() { BSPlatform_ContentId_dtor((char*)buf); }
};

struct PtrGuard {
    char* p;
    __forceinline ~PtrGuard() { BSPlatform_ContentId_dtor(p); }
};

struct AllocFunc : IAllocatorFunctor {
    __forceinline AllocFunc(void* a) {
        vtbl = vtbl_1417e16e8;
        arr = a;
    }
    __forceinline ~AllocFunc() {
        vtbl = vtbl_1417e1408;
    }
};

struct SharedPtrPair {
    void* ptr;
    volatile long* ref;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141279fa0(Struct_141279fa0_a1* target /* src: GUESS (low) */, Struct_141279fa0_v2* source /* src: GUESS (low) */) {
    Struct_141279fa0_v2* sourceCopy = source;
    Struct_141279fa0_v3* targetCopy = (Struct_141279fa0_v3*)target;

    BSPlatform_BSUserContent_Reset_75330((char*)target);
    sub_140ce80e0((char*)&targetCopy->unk88, 0, 0, 0);

    char* trimmedText = (char*)sourceCopy->trimmedText;
    if ((char*)sourceCopy->unk168 == trimmedText)
        trimmedText = (char*)&sourceCopy->inlineTrimmedText;
    CopyTrimmedText_7b1e0(trimmedText, (BSStr*)&targetCopy->unk08);

    const char* firstText = (const char*)sourceCopy->firstText;
    if ((const char*)sourceCopy->unk1C8 == firstText)
        firstText = (char*)&sourceCopy->unk1D8;
    BSString_Set_0d710((BSStr*)&targetCopy->unk18, firstText, 0);

    const char* secondText = (const char*)sourceCopy->secondText;
    if ((const char*)sourceCopy->unk2E8 == secondText)
        secondText = (char*)&sourceCopy->unk2F8;
    BSString_Set_0d710((BSStr*)&targetCopy->unk28, secondText, 0);

    const char* thirdText = (const char*)sourceCopy->thirdText;
    if ((const char*)sourceCopy->unk580 == thirdText)
        thirdText = (char*)&sourceCopy->unk590;
    BSString_Set_0d710((BSStr*)&targetCopy->unk38, thirdText, 0);

    const char* fourthText = (const char*)sourceCopy->fourthText;
    if ((const char*)sourceCopy->unk538 == fourthText)
        fourthText = (char*)&sourceCopy->unk548;
    BSString_Set_0d710((BSStr*)&targetCopy->unk48, fourthText, 0);

    char* pathText = (char*)sourceCopy->pathText;
    if ((char*)sourceCopy->unk10 == pathText)
        pathText = (char*)&sourceCopy->inlinePathText;
    {
        Temp580 t(pathText);
        BSPlatform_ContentId_assign(&targetCopy->contentId, t.buf);
    }

    targetCopy->unkD8 = sourceCopy->unk522;
    targetCopy->createdSeconds = (int64_t)sourceCopy->createdTime / 10000000LL;
    int64_t t_val = sourceCopy->hasUpdatedTime ? (int64_t)sourceCopy->updatedTime : 0LL;
    targetCopy->updatedSeconds = t_val / 10000000LL;

    targetCopy->unkDC = sourceCopy->unk526;
    targetCopy->unkDD = sourceCopy->unk525;
    targetCopy->unkE8 = sourceCopy->unk518;
    targetCopy->unkDE = sourceCopy->unk51C;
    targetCopy->unkDF = sourceCopy->unk51D;
    targetCopy->unkDB = sourceCopy->unk51E;
    targetCopy->unkE0 = sourceCopy->unk51F;
    targetCopy->unkE2 = sourceCopy->unk520;
    targetCopy->unkE3 = sourceCopy->unk521;
    targetCopy->unkE4 = sourceCopy->unk523;
    targetCopy->unkE5 = sourceCopy->unk524;

    char* p6e8 = (char*)sourceCopy->entries;
    if (p6e8 == (char*)sourceCopy->unk6F0)
        p6e8 = (char*)&sourceCopy->inlineEntries;
    char* p6e8_end = p6e8 + 0x60 * (sourceCopy->entryCount);
    if (p6e8 != p6e8_end) {
        Arr* arr180 = (Arr*)&targetCopy->entries;
        do {
            unsigned idx;
            {
                AllocFunc af(arr180);
                idx = BSTArrayBase_AddUninitialized(&arr180->size, &af, arr180->cap, 0x10u);
            }
            if (idx != 0xFFFFFFFFu) {
                BSStr* elem = (BSStr*)(arr180->data)[idx].unk00;
                elem->data = nullptr;
                elem->size = 0;
                BSString_Set_0d710(elem, p6e8 + 0x10, 0);
            }
            p6e8 += 0x60;
        } while (p6e8 != p6e8_end);
    }

    uint64_t* categoryCursor = (uint64_t*)sourceCopy->categoryCursor;
    if (categoryCursor == (uint64_t*)sourceCopy->unk890)
        categoryCursor = &sourceCopy->inlineCategories;
    uint64_t* p888_end = categoryCursor + sourceCopy->categoryCount;
    if (categoryCursor != p888_end) {
        Arr* arr168 = (Arr*)&targetCopy->categories;
        do {
            unsigned int val = BSPlatform_GetPlatformFlag(*categoryCursor);
            unsigned int sz = arr168->size;
            unsigned int* cur = sz ? (unsigned int*)arr168->data : nullptr;
            for (;;) {
                unsigned int* end = sz ? ((unsigned int*)arr168->data + sz) : nullptr;
                if (cur == end) {
                    unsigned idx;
                    {
                        AllocFunc af(arr168);
                        idx = BSTArrayBase_AddUninitialized(&arr168->size, &af, arr168->cap, 4u);
                    }
                    if (idx != 0xFFFFFFFFu)
                        ((unsigned int*)arr168->data)[idx] = val;
                    break;
                }
                if (*cur == val)
                    break;
                ++cur;
            }
            ++categoryCursor;
        } while (categoryCursor != p888_end);
    }

    char* firstEntryCursor = (char*)sourceCopy->firstEntryCursor;
    int64_t diff1 = (char*)sourceCopy->recordsEnd - firstEntryCursor;
    char* pe98_end = firstEntryCursor + 0xe0 * (diff1 / 0xe0);
    if (firstEntryCursor != pe98_end) {
        char* rdi = firstEntryCursor + 0xb8;
        do {
            const char* s_a = *(const char**)(rdi - 0x20);
            const char* rdx = (*(const char**)(rdi - 0x10) != s_a) ? s_a : rdi;
            void* entryHandle = *(void**)(rdi - 0x28);
            const char* entryName = *(const char**)(rdi - 0x70);
            if (*(const char**)(rdi - 0x60) == entryName)
                entryName = rdi - 0x50;
            Rec tmpSrc;
            Rec tmpDst;
            {
                PtrGuard pg{(char*)BSPlatform_ContentId_ctor_5b430(tmpSrc.d, rdx)};
                Rec* r = BSPlatform_ContentId_ContentId_Copy(&tmpDst, (const Rec*)pg.p);
                BSPlatform_ContentTable_SetEntry(targetCopy, r, entryHandle, entryName, (Arr*)&targetCopy->unk138);
            }
            firstEntryCursor += 0xe0;
            rdi += 0xe0;
        } while (firstEntryCursor != pe98_end);
    }

    char* peb0 = (char*)sourceCopy->otherRecords;
    int64_t diff2 = (char*)sourceCopy->otherRecordsEnd - peb0;
    char* peb0_end = peb0 + 0xe0 * (diff2 / 0xe0);
    if (peb0 != peb0_end) {
        char* rdi = peb0 + 0xb8;
        do {
            const char* s_a = *(const char**)(rdi - 0x20);
            const char* rdx = (*(const char**)(rdi - 0x10) != s_a) ? s_a : rdi;
            void* entryHandle = *(void**)(rdi - 0x28);
            const char* entryName = *(const char**)(rdi - 0x70);
            if (*(const char**)(rdi - 0x60) == entryName)
                entryName = rdi - 0x50;
            Rec tmpSrc;
            Rec tmpDst;
            {
                PtrGuard pg{(char*)BSPlatform_ContentId_ctor_5b430(tmpSrc.d, rdx)};
                Rec* r = BSPlatform_ContentId_ContentId_Copy(&tmpDst, (const Rec*)pg.p);
                BSPlatform_ContentTable_SetEntry(targetCopy, r, entryHandle, entryName, (Arr*)&targetCopy->unk150);
            }
            peb0 += 0xe0;
            rdi += 0xe0;
        } while (peb0 != peb0_end);
    }

    SharedPtrPair sp;
    Opaque_141279fa0_r_ea* r_ea = (Opaque_141279fa0_r_ea*)BSTSmartPointer_assign_MakeShared(&sp.ptr, (long long)(&sourceCopy->unk8F0));
    std_shared_ptr_assign_8eec0((void**)&targetCopy->unk100, (void**)r_ea);
    volatile long* ref = sp.ref;
    if (ref) {
        if (_InterlockedExchangeAdd(ref + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)ref))(ref);
            if (_InterlockedExchangeAdd(ref + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)ref + 8))(ref);
            }
        }
    }

    uint64_t mode = sourceCopy->mode;
    if (mode == 2) {
        targetCopy->mode = 2;
    } else if (mode == 3) {
        targetCopy->mode = 3;
    } else if (mode == 4) {
        targetCopy->mode = 4;
    } else if (mode == 5) {
        targetCopy->mode = 5;
    } else {
        targetCopy->mode = 1;
    }
}
