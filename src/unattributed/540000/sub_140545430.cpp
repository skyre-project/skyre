// name: `anonymous namespace'::ReadSetData  // src: LE_MAP (?ReadSetData@?A0xf4fe46cb@@YA_NAAVBSResourceNiBinaryStream@@AAUAnimationSetData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 6.3 above the next one)
// sub_140545430: deserializes animation/lip data tables and frame records from a stream
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140545430_arr3_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140545430_arr3_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140545430_elem: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140545430_elem {
    unsigned char _pad_0[0x8];
    unsigned int* childNames;                // 08  src: GUESS (medium)
    unsigned char unk10;                // 10
};
static_assert(sizeof(Struct_140545430_elem) == 0x18, "Struct_140545430_elem layout");
}

namespace {
// Struct_140545430_scrap_arr_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140545430_scrap_arr_data_el {
    unsigned char fileId[0xC];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545430_scrap_arr_data_el) == 0xC, "Struct_140545430_scrap_arr_data_el layout");
}

namespace {
// Struct_140545430_tables: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140545430_tables {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140545430_tables) == 0x10, "Struct_140545430_tables layout");
}

namespace {
// Struct_140545430_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140545430_dst {
    unsigned char _pad_0[0x8];
    unsigned long long extensionHash;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140545430_dst) == 0x10, "Struct_140545430_dst layout");
}

// Opaque_140545430_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140545430_r;

namespace {
// Struct_140545430_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140545430_lastElem {
    unsigned int packed;                 // 00  src: GUESS (low)
    unsigned int fileIdHigh;                 // 04  src: GUESS (low)
    unsigned int extensionHash;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140545430_lastElem) == 0x10, "Struct_140545430_lastElem layout");
}

namespace {
// Struct_140545430_initDst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140545430_initDst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140545430_initDst) == 0x18, "Struct_140545430_initDst layout");
}

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct ScrapArray {
    void* unk00;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

extern "C" __declspec(dllimport) int atoi(const char* str);
extern "C" __declspec(dllimport) unsigned long strtoul(const char* str, char** endptr, int base);

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" bool IsHandleEmpty(void* handle);  // 140545410
extern "C" void sub_140545f80(void* table, ScrapArray* scrapArray);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" const char* StripTrailingWhitespace(const char* str);  // 140ce7730
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(...);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" char* BSResource_FileID_ctor_d3d40(char* a, char* b, char* c);  // 140ed3d40
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* self, char* dst, int maxLen, int terminator);  // 140f01720

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_141835d38;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct FixedStrGuard {
    void* str;
    uint64_t val;
    __forceinline FixedStrGuard() {
        BSFixedString_ctor_b1040(&str, (void* const*)InputEvent_QUserEvent_7eed0());
        val = 0;
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&str);
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard(unsigned int count) {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad14 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_1417efb40;
        fn.allocator = &arr;
        BSTArrayBase_InitialReserve(&arr.size, (void***)&fn, count, 0xC);
        fn.vftable = &vtbl_1417e1408;
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

}  // namespace

// Output tables are a2 (4 sub-arrays at +0, +6, +0x1C, +0xC); a3 receives one frame record.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140545430(NiBinaryStream* stream /* src: GUESS (high) */,
                              Struct_140545430_tables* tables /* src: GUESS (medium) */,
                              Struct_140545430_lastElem* outRec /* src: GUESS (medium) */) {
    unsigned int version = 0;
    char buf[0x200];

    if (!stream->good() ||
        !BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA)) {
        return false;
    }

    if (buf[0] == 'V') {
        version = atoi(buf + 1);
        BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
    }

    int count1 = atoi(buf);
    {
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_141835d38;
        fn.allocator = tables;
        BSTArrayBase_SetAllocSize((unsigned int*)tables + 4, (void***)&fn, ((unsigned int*)tables)[0] & 0x7FFFFFFFu, count1, 8);
    }

    if (count1 > 0) {
        u64 rem1 = (unsigned int)count1;
        do {
            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            const char* s = StripTrailingWhitespace(buf);

            IAllocatorFunctor fn;
            fn.vftable = &vtbl_141835d38;
            fn.allocator = tables;
            unsigned int idx = BSTArrayBase_AddUninitialized((unsigned int*)tables + 4, &fn, ((unsigned int*)tables)[0] & 0x7FFFFFFFu, 8);
            fn.vftable = &vtbl_1417e1408;

            if (idx != 0xFFFFFFFFu) {
                char** base = ((int)((unsigned int*)tables)[0] < 0) ? (char**)&tables->entries : (char**)tables->entries;
                char** elem = base + idx;
                BSFixedString_ctor_b0f90(elem, s);
                if (!s) {
                    void* empty = InputEvent_QUserEvent_7eed0();
                    BSFixedString_assign_b11e0(elem, (char**)empty);
                }
            }
            --rem1;
        } while (rem1);
    }

    if (((unsigned int*)tables)[4] == 0) {
        void* defStr = GetEmptyUserEvent();
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_141835d38;
        fn.allocator = tables;
        unsigned int idx = BSTArrayBase_AddUninitialized((unsigned int*)tables + 4, &fn, ((unsigned int*)tables)[0] & 0x7FFFFFFFu, 8);
        fn.vftable = &vtbl_1417e1408;

        if (idx != 0xFFFFFFFFu) {
            char** base = ((int)((unsigned int*)tables)[0] < 0) ? (char**)&tables->entries : (char**)tables->entries;
            BSFixedString_ctor_b1040((void**)(base + idx), (void* const*)defStr);
        }
    }

    BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
    int count2 = atoi(buf);
    unsigned int* arr2 = (unsigned int*)tables + 6;
    {
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_1417e16e8;
        fn.allocator = arr2;
        BSTArrayBase_SetAllocSize(arr2 + 4, (void***)&fn, arr2[2], count2, 0x10);
    }

    FixedStrGuard item2;
    if (count2 > 0) {
        u64 rem2 = (unsigned int)count2;
        do {
            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            const char* s = StripTrailingWhitespace(buf);
            char* tmp = nullptr;
            BSFixedString_ctor_b0f90(&tmp, s);
            if (!s) {
                void* empty = InputEvent_QUserEvent_7eed0();
                BSFixedString_assign_b11e0(&tmp, (char**)empty);
            }
            BSFixedString_assign_b11e0((char**)&item2.str, &tmp);
            BSFixedString_Release(&tmp);

            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            uint32_t lo = atoi(buf);
            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            uint32_t hi = atoi(buf);
            item2.val = ((uint64_t)hi << 32) | lo;

            IAllocatorFunctor fn;
            fn.vftable = &vtbl_1417e16e8;
            fn.allocator = arr2;
            unsigned int idx = BSTArrayBase_AddUninitialized(arr2 + 4, &fn, arr2[2], 0x10);
            fn.vftable = &vtbl_1417e1408;

            if (idx != 0xFFFFFFFFu) {
                Struct_140545430_dst* dst = &((Struct_140545430_dst*)(*(char**)arr2))[idx];
                BSFixedString_ctor_b1040((void**)dst, &item2.str);
                dst->extensionHash = item2.val;
            }
            --rem2;
        } while (rem2);
    }

    BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
    int count3 = atoi(buf);
    unsigned int* arr3 = (unsigned int*)tables + 0x1C;
    {
        IAllocatorFunctor fn;
        fn.vftable = &vtbl_1417e16e8;
        fn.allocator = arr3;
        BSTArrayBase_SetAllocSize(arr3 + 4, (void***)&fn, arr3[2], count3, 0x18);
    }

    if (count3 > 0) {
        u64 rem3 = (unsigned int)count3;
        do {
            IAllocatorFunctor fn;
            fn.vftable = &vtbl_1417e16e8;
            fn.allocator = arr3;
            unsigned int idx = BSTArrayBase_AddUninitialized(arr3 + 4, &fn, arr3[2], 0x18);
            fn.vftable = &vtbl_1417e1408;

            if (idx != 0xFFFFFFFFu) {
                Struct_140545430_initDst* initDst = (Struct_140545430_initDst*)&((Struct_140545430_arr3_el*)(*(char**)arr3))[idx];
                BSFixedString_ctor_b1040((void**)initDst, (void* const*)InputEvent_QUserEvent_7eed0());
                initDst->unk08 = 0;
                initDst->unk10 = 0;
            }

            char* elem = (char*)&((Struct_140545430_arr3_el*)(*(char**)arr3))[idx];
            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            const char* s = StripTrailingWhitespace(buf);
            char* tmp = nullptr;
            Opaque_140545430_r* r = (Opaque_140545430_r*)BSFixedString_ctor_b0f90(&tmp, s);
            BSFixedString_assign_b11e0((char**)elem, (char**)r);
            BSFixedString_Release(&tmp);

            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            *(uint8_t*)&((Struct_140545430_elem*)elem)->unk10 = atoi(buf) > 0;

            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            int subCount = atoi(buf);
            if (subCount > 0) {
                u64 remSub = (unsigned int)subCount;
                do {
                    if ((void*)((Struct_140545430_elem*)elem)->childNames == nullptr) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        unsigned int* newArr = (unsigned int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
                        if (newArr) {
                            newArr[0] = 0x80000000u;
                            BSTArrayBase_ctor((char*)(newArr + 4));
                            IAllocatorFunctor subFn;
                            subFn.vftable = &vtbl_141835d38;
                            subFn.allocator = newArr;
                            BSTArrayBase_InitialReserve(newArr + 4, (void***)&subFn, subCount, 8);
                            subFn.vftable = &vtbl_1417e1408;
                        } else {
                            newArr = nullptr;
                        }
                        *(unsigned int**)&((Struct_140545430_elem*)elem)->childNames = newArr;
                    }

                    BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
                    const char* subStr = StripTrailingWhitespace(buf);
                    Struct_140545430_tables* subArr = (Struct_140545430_tables*)*(unsigned int**)&((Struct_140545430_elem*)elem)->childNames;

                    IAllocatorFunctor subFn;
                    subFn.vftable = &vtbl_141835d38;
                    subFn.allocator = subArr;
                    unsigned int subIdx = BSTArrayBase_AddUninitialized((unsigned int*)subArr + 4, &subFn, ((unsigned int*)subArr)[0] & 0x7FFFFFFFu, 8);
                    subFn.vftable = &vtbl_1417e1408;

                    if (subIdx != 0xFFFFFFFFu) {
                        char** subBase = ((int)((unsigned int*)subArr)[0] < 0) ? (char**)&subArr->entries : (char**)subArr->entries;
                        BSFixedString_ctor_b0f90(subBase + subIdx, subStr);
                    }
                    --remSub;
                } while (remSub);
            }
            --rem3;
        } while (rem3);
    }

    BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
    int count4 = atoi(buf);
    unsigned int extensionHash = 0;
    unsigned int directoryHash = 0;
    unsigned int fileHash = 0;

    ScrapArrayGuard scrap((unsigned int)count4);

    if (count4 > 0) {
        u64 rem4 = (unsigned int)count4;
        do {
            BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
            if (version >= 3) {
                extensionHash = strtoul(buf, nullptr, 0);
                BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
                directoryHash = strtoul(buf, nullptr, 0);
                BSResourceNiBinaryStream_GetLine((char*)stream, buf, 0x200, 0xA);
                fileHash = strtoul(buf, nullptr, 0);
            }

            if (IsHandleEmpty(outRec)) {
                uint32_t tmpRec[4];
                BSResource_FileID_ctor_d3d40((char*)tmpRec, (char*)(uintptr_t)directoryHash, (char*)(uintptr_t)fileHash);
                tmpRec[2] = extensionHash;
                outRec->extensionHash = extensionHash;
                uint64_t packed = ((uint64_t)tmpRec[1] << 32) | tmpRec[0];
                outRec->packed = packed;
                outRec->fileIdHigh = packed >> 32;
            }

            IAllocatorFunctor fn;
            fn.vftable = &vtbl_1417efb40;
            fn.allocator = &scrap.arr;
            unsigned int idx4 = BSTArrayBase_AddUninitialized(&scrap.arr.size, &fn, scrap.arr.cap, 0xC);
            fn.vftable = &vtbl_1417e1408;

            if (idx4 != 0xFFFFFFFFu) {
                Struct_140545430_dst* dst = (Struct_140545430_dst*)&((Struct_140545430_scrap_arr_data_el*)scrap.arr.data)[idx4];
                BSResource_FileID_ctor_d3d40((char*)dst, (char*)(uintptr_t)directoryHash, (char*)(uintptr_t)fileHash);
                *(uint32_t*)&dst->extensionHash = extensionHash;
            }

            unsigned int curSize = scrap.arr.size;
            unsigned int prevIdx = curSize - 1;
            Struct_140545430_lastElem* lastElem = (Struct_140545430_lastElem*)&((Struct_140545430_scrap_arr_data_el*)scrap.arr.data)[prevIdx];
            uint64_t low64 = ((uint64_t)lastElem->fileIdHigh << 32) | lastElem->packed;
            if (low64 == 0) {
                if (lastElem->extensionHash == 0) {
                    curSize = prevIdx;
                }
                scrap.arr.size = curSize;
            }
            --rem4;
        } while (rem4);
    }

    bool result = scrap.arr.size != 0;
    sub_140545f80((unsigned int*)tables + 0xC, &scrap.arr);
    return result;
}
