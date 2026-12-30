// name: BSPlatform::BSUserContent::CopyFromContentDetails  // src: GUESS (confidence: medium) (copies the common mod fields, then images, release notes and platforms of the detailed answer; constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14125e910 — initializes shader/pass descriptors, deduplicates & sorts entries, and populates pass arrays
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14125e910_v30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125e910_v30;

// Opaque_14125e910_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125e910_v33;

// Opaque_14125e910_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125e910_v4;

namespace {
// Struct_14125e910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e910_a1 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char contentVersion[0x18];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB0[0x48];          // B0  src: SHAPE (embedded object: address only)
    unsigned long long unkF8;           // F8
    unsigned char _pad_100[0x4];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x7];
    unsigned char unk10C;               // 10C
    unsigned char unk10D;               // 10D
    unsigned char unk10E;               // 10E
    unsigned char _pad_10F[0x29];
    unsigned char unk138[0x68];         // 138  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x10];         // 1A0  src: SHAPE (embedded object: address only)
    unsigned long long accumulators;          // 1B0  src: GUESS (medium)
    unsigned int accumulatorCapacity;                // 1B8  src: GUESS (medium)
    unsigned char _pad_1BC[0x4];
    unsigned int accumulatorCount;  // 1C0  src: GUESS (medium)
    unsigned char _pad_1C4[0x64];
    unsigned char versions[0x8];          // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int versionCapacity;                // 230  src: GUESS (medium)
    unsigned char _pad_234[0x4];
    unsigned int versionCount;  // 238  src: GUESS (medium)
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_14125e910_a1) == 0x240, "Struct_14125e910_a1 layout");
}

namespace {
// Struct_14125e910_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e910_v27 {
    unsigned char _pad_0[0x98];
    void* name;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e910_v27) == 0xA0, "Struct_14125e910_v27 layout");
}

namespace {
// Struct_14125e910_v38: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125e910_v38 {
    unsigned char _pad_0[0x38];
    void* versionText;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x38];
    int versionNumber;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14125e910_v38) == 0x80, "Struct_14125e910_v38 layout");
}

namespace {
// Struct_14125e910_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125e910_v2 {
    unsigned char _pad_0[0x7C1];
    unsigned char unk7C1;  // 7C1
    unsigned char _pad_7C2[0x1];
    unsigned char unk7C3;  // 7C3
    unsigned char _pad_7C4[0x3];
    unsigned char unk7C7;               // 7C7
    unsigned char unk7C8;               // 7C8
    unsigned char _pad_7C9[0x4F7F];
    unsigned long long unk5748;         // 5748
    unsigned char unk5750[0x5A8];       // 5750
    unsigned long long accumulators;         // 5CF8  src: GUESS (medium)
    unsigned long long unk5D00;         // 5D00
    unsigned char _pad_5D08[0x8];
    unsigned long long accumulatorCount;         // 5D10  src: GUESS (medium)
    unsigned char inlineAccumulators[0x1];         // 5D18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125e910_v2) == 0x5D20, "Struct_14125e910_v2 layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* target;
};
struct Rec {
    char pad[40];
};
struct SharedPair {
    void* ptr;
    volatile long* ref;
};
struct VecPair {
    SharedPair* first;
    SharedPair* last;
    SharedPair* end;
};
struct SubVec {
    const char** first;
    const char** last;
    const char** end;
};
struct BigObj {
    char v56[3416];
    uint64_t* v57;
    uint64_t* v58;
    uint64_t pad_d58;
    uint64_t v59;
    uint64_t v60[2363];
    char v61[1448];
    char v62[17408];
    char v63[2336];
    SubVec v64[12];
    int64_t v65[17];
};

__forceinline void release_ref(volatile long* ref) {
    if (ref) {
        if (_InterlockedExchangeAdd(ref + 2, -1) == 1) {
            (**(void(__fastcall***)(volatile long*))ref)(ref);
            if (_InterlockedExchangeAdd(ref + 3, -1) == 1) {
                (*(void(__fastcall**)(volatile long*))(*(uintptr_t*)ref + 8))(ref);
            }
        }
    }
}
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void* std_shared_ptr_assign_8eec0(void** dest, void** src);  // 14058eec0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool SetContentVersion(unsigned int* a1, int a2, const char* a3, __int64 aw4);  // 140ce7e10
extern "C" bool sub_140ce8220(char* a);
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" __int64 std_Destroy_range_std_shared_ptr(__int64 rangeStart, __int64 rangeEnd);  // 1412652d0
extern "C" void ReallocInsertElem16(void* vec, void* pos, void* val);  // 141265350
extern "C" void std_Sort_unchecked_681b0(void* first, void* last, int64_t diff, uint8_t flag);  // 1412681b0
extern "C" void sub_1412698d0(void* self, void* record);
extern "C" void sub_14126cd50(void* self, void* other);
extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0
extern "C" void bnet_Mods_ContentBase_dtor(char* a1);  // 14126eab0
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" __int64 std_vector_dtor_73d50(__int64* self);  // 141273d50
extern "C" __int64 std_vector_dtor_73e60(char* self);  // 141273e60
extern "C" void std_vector_dtor_73fb0(char* self);  // 141273fb0
extern "C" __declspec(noreturn) void std_vector_Xlen_74340(void* a1);
extern "C" void bnet_FixedVector_clear_74700(char* self);  // 141274700
extern "C" void bnet_FixedVector_clear_74840(char* self);  // 141274840
extern "C" void GetDownloadInfo_920f0(void* entry, void* options, int* version, void* title, void** size);  // 1412920f0
extern "C" void** BSPlatform_ContentVersion_Make(void** a1, Rec* src, void* argument);  // 141296e60
extern "C" void sub_141298320(void* self, void* a2);
extern "C" unsigned BSPlatform_GetPlatformFlag(uint64_t typeCode);  // 1412b4530
extern "C" void** BSTSmartPointer_assign_MakeShared(void** dest, long long source);  // 1412ea760
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14125e910(char* object /* src: GUESS (low) */, Struct_14125e910_v2* source /* src: GUESS (low) */) {
    Struct_14125e910_v2* sourceCopy = source;
    Struct_14125e910_a1* curObject = (Struct_14125e910_a1*)object;

    sub_1412698d0(object, source);

    curObject->unk10C = sourceCopy->unk7C7;
    curObject->unk10D = sourceCopy->unk7C1;
    curObject->unk10E = sourceCopy->unk7C3;
    curObject->unk104 = sourceCopy->unk7C8;
    curObject->unkF8 = sourceCopy->unk5748;

    SharedPair newShared;
    Opaque_14125e910_v4* sharedHandle = (Opaque_14125e910_v4*)BSTSmartPointer_assign_MakeShared((void**)&newShared, (long long)(&sourceCopy->unk5750));
    std_shared_ptr_assign_8eec0((void**)&curObject->unk1A0, (void**)sharedHandle);
    release_ref(newShared.ref);

    int64_t unk5CF8 = sourceCopy->accumulators;
    if (unk5CF8 == (int64_t)sourceCopy->unk5D00)
        unk5CF8 = (int64_t)(&sourceCopy->inlineAccumulators);

    VecPair vecPair = {nullptr, nullptr, nullptr};
    int64_t accumulatorsEnd = unk5CF8 + 0x5A8LL * (int64_t)sourceCopy->accumulatorCount;
    SharedPair* i = vecPair.last;

    for (; unk5CF8 != accumulatorsEnd; unk5CF8 += 0x5A8) {
        SharedPair accumulator;
        BSTSmartPointer_assign_MakeShared((void**)&accumulator, unk5CF8);
        SharedPair* first = vecPair.first;
        if (first == i) {
        LABEL_11:
            if (vecPair.end == i) {
                ReallocInsertElem16(&vecPair, i, &accumulator);
                i = vecPair.last;
            } else {
                i->ptr = nullptr;
                volatile long** reference = &i->ref;
                *reference = nullptr;
                if (accumulator.ref) {
                    _InterlockedIncrement(accumulator.ref + 2);
                    i = vecPair.last;
                }
                i->ptr = accumulator.ptr;
                *reference = accumulator.ref;
                ++i;
                vecPair.last = i;
            }
        } else {
            while (!(*(uint8_t(__fastcall**)(void*, void*))(*(uintptr_t*)first->ptr + 0x20))(first->ptr, accumulator.ptr)) {
                ++first;
                if (first == i)
                    goto LABEL_11;
            }
        }
        if (accumulator.ref) {
            release_ref(accumulator.ref);
            i = vecPair.last;
        }
    }

    SharedPair* reloadedFirst = vecPair.first;
    std_Sort_unchecked_681b0(reloadedFirst, i, i - reloadedFirst, (uint8_t)(uintptr_t)object);
    if (reloadedFirst != i) {
        do {
            IAllocatorFunctor allocatorFunctor;
            allocatorFunctor.vtbl = vtbl_1417e16e8;
            allocatorFunctor.target = &curObject->accumulators;
            unsigned newIndex = BSTArrayBase_AddUninitialized(&curObject->accumulatorCount, &allocatorFunctor, curObject->accumulatorCapacity, 0x10u);
            allocatorFunctor.vtbl = vtbl_1417e1408;
            if (newIndex != 0xFFFFFFFF) {
                SharedPair* entry = (SharedPair*)((uintptr_t)curObject->accumulators + 0x10ULL * newIndex);
                entry->ptr = nullptr;
                entry->ref = nullptr;
                volatile long* reference = reloadedFirst->ref;
                if (reference) {
                    _InterlockedIncrement(reference + 2);
                    i = vecPair.last;
                }
                entry->ptr = reloadedFirst->ptr;
                entry->ref = reloadedFirst->ref;
            }
            ++reloadedFirst;
        } while (reloadedFirst != i);
        sourceCopy = source;
        curObject = (Struct_14125e910_a1*)object;
    }

    uintptr_t pairBase = (uintptr_t)vecPair.first;
    if (pairBase) {
        std_Destroy_range_std_shared_ptr(pairBase, (__int64)i);
        uintptr_t copy = pairBase;
        if ((((uintptr_t)vecPair.end - pairBase) & ~0xFULL) >= 0x1000) {
            pairBase = *(uintptr_t*)(pairBase - 8);
            if ((uintptr_t)(copy - pairBase - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(pairBase);
    }

    BigObj big;
    sub_14126cd50(&big, sourceCopy);

    uint64_t* srcCursor = big.v60;
    if (big.v57 != big.v58)
        srcCursor = big.v57;
    uint64_t* curSrcCursor = srcCursor;
    uint64_t* j = &srcCursor[big.v59];

    unsigned categoryFlag;
    volatile long* pairRef;

    for (; srcCursor != j; curSrcCursor = srcCursor) {
        uint64_t category = *srcCursor;
        categoryFlag = BSPlatform_GetPlatformFlag(category);
        if (category >= 0xC)
            std_vector_Xlen_74340(big.v64);
        const char** first = big.v64[category].first;
        const char** segmentEnd = first + 0x39 * (((intptr_t)big.v64[category].last - (intptr_t)first) / 0x1C8LL);
        if (first != segmentEnd) {
            SharedPair** unk228 = (SharedPair**)&curObject->versions;
            do {
                const char* nameKey = *first;
                if (first[2] == nameKey)
                    nameKey = (const char*)(first + 4);
                uint32_t unk238 = curObject->versionCount;
                SharedPair* cursor = unk238 ? *unk228 : nullptr;
                SharedPair found;
                volatile long* reference;
                while (1) {
                    SharedPair* searchEnd = unk238 ? (*unk228 + unk238) : nullptr;
                    if (cursor == searchEnd) {
                        found.ptr = nullptr;
                        found.ref = nullptr;
                        reference = nullptr;
                        goto LABEL_57;
                    }
                    Struct_14125e910_v27* ptr = (Struct_14125e910_v27*)cursor->ptr;
                    const char* unk98 = (const char*)ptr->name;
                    const char* cmp = unk98 ? unk98 : str_Empty_19;
                    if (cmp == nameKey) {
                        reference = cursor->ref;
                        if (reference) {
                            _InterlockedIncrement(reference + 2);
                            ptr = (Struct_14125e910_v27*)cursor->ptr;
                            reference = cursor->ref;
                        }
                        found.ptr = ptr;
                        found.ref = reference;
                        break;
                    }
                    ++cursor;
                }
            LABEL_57:
                if (!found.ptr) {
                    Opaque_14125e910_v30* pathText = (Opaque_14125e910_v30*)BSPlatform_ContentId_GetText(object + 0xD0);
                    Rec pathId;
                    Rec* pathRecord = (Rec*)BSPlatform_ContentId_ContentId_FromPath(&pathId, pathText);
                    SharedPair versionPair;
                    SharedPair* contentVersion = (SharedPair*)BSPlatform_ContentVersion_Make((void**)&versionPair, pathRecord, first);
                    Opaque_14125e910_v33* ptr = (Opaque_14125e910_v33*)contentVersion->ptr;
                    volatile long* reloadedReference = contentVersion->ref;
                    contentVersion->ptr = nullptr;
                    contentVersion->ref = nullptr;
                    found.ptr = ptr;
                    pairRef = reloadedReference;
                    found.ref = reloadedReference;
                    release_ref(reference);
                    release_ref(versionPair.ref);

                    IAllocatorFunctor allocatorFunctor;
                    allocatorFunctor.vtbl = vtbl_1417e16e8;
                    allocatorFunctor.target = unk228;
                    unsigned pairIndex = BSTArrayBase_AddUninitialized(&curObject->versionCount, &allocatorFunctor, curObject->versionCapacity, 0x10u);
                    allocatorFunctor.vtbl = vtbl_1417e1408;
                    if (pairIndex != 0xFFFFFFFF) {
                        SharedPair* entry = *unk228 + pairIndex;
                        entry->ptr = nullptr;
                        entry->ref = nullptr;
                        if (pairRef)
                            _InterlockedIncrement(pairRef + 2);
                        entry->ptr = found.ptr;
                        entry->ref = pairRef;
                    }
                }
                Struct_14125e910_v38* entryRecord = (Struct_14125e910_v38*)found.ptr;
                sub_141298320(entryRecord, &categoryFlag);
                if (!sub_140ce8220((char*)&curObject->contentVersion)) {
                    const char* unk38 = (const char*)entryRecord->versionText;
                    if (!unk38)
                        unk38 = str_Empty_19;
                    SetContentVersion((unsigned int*)&curObject->contentVersion, entryRecord->versionNumber, unk38, 0);
                }
                release_ref(found.ref);
                first += 0x39;
            } while (first != segmentEnd);
            srcCursor = curSrcCursor;
            curObject = (Struct_14125e910_a1*)object;
        }
        ++srcCursor;
    }

    std_vector_dtor_73d50(big.v65);
    CRT_EHVectorDestructorIterator(big.v64, 0x18, 0xC, (void (*)(void*))std_vector_dtor_6e7a0);
    bnet_FixedVector_clear_74840(big.v63);
    std_vector_dtor_73fb0(big.v63);
    bnet_FixedVector_clear_74700(big.v62);
    std_vector_dtor_73e60(big.v62);
    bnet_AccountRecord_dtor(big.v61);
    bnet_Mods_ContentBase_dtor(big.v56);
    GetDownloadInfo_920f0(source, &curObject->unk88, (int*)&curObject->contentVersion, &curObject->unkB0, (void**)&curObject->unk138);
}
