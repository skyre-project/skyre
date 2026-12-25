// name: BSShaderAccumulator::InitializeFromContext  // src: GUESS (confidence: low) (copies scalar state from a2 into a1, dedups and sorts shader entries, rebuilds pass arrays)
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
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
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
    unsigned long long unk1B0;          // 1B0
    unsigned int unk1B8;                // 1B8
    unsigned char _pad_1BC[0x4];
    unsigned int unk1C0;  // 1C0
    unsigned char _pad_1C4[0x64];
    unsigned char unk228[0x8];          // 228  src: SHAPE (embedded object: address only)
    unsigned int unk230;                // 230
    unsigned char _pad_234[0x4];
    unsigned int unk238;  // 238
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_14125e910_a1) == 0x240, "Struct_14125e910_a1 layout");
}

namespace {
// Struct_14125e910_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125e910_v27 {
    unsigned char _pad_0[0x98];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_14125e910_v27) == 0xA0, "Struct_14125e910_v27 layout");
}

namespace {
// Struct_14125e910_v38: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125e910_v38 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x38];
    int unk78;  // 78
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
    unsigned long long unk5CF8;         // 5CF8
    unsigned long long unk5D00;         // 5D00
    unsigned char _pad_5D08[0x8];
    unsigned long long unk5D10;         // 5D10
    unsigned char unk5D18[0x1];         // 5D18 only its address is used: extent unknown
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

extern "C" void* std_shared_ptr_assign_8eec0(void** a1, void** a2);  // 14058eec0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool sub_140ce7e10(unsigned int* a1, int a2, const char* a3, __int64 aw4);
extern "C" bool sub_140ce8220(char* a);
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" __int64 std_Destroy_range_std_shared_ptr(__int64 a1, __int64 a2);  // 1412652d0
extern "C" void ReallocInsertElem16(void* vec, void* pos, void* val);  // 141265350
extern "C" void std_Sort_unchecked_681b0(void* first, void* last, int64_t diff, uint8_t flag);  // 1412681b0
extern "C" void sub_1412698d0(void* a1, void* a2);
extern "C" void sub_14126cd50(void* a1, void* a2);
extern "C" long long std_vector_dtor_6e7a0(char* a1);  // 14126e7a0
extern "C" void sub_14126eab0(char* a1);
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" __int64 std_vector_dtor_73d50(__int64* a1);  // 141273d50
extern "C" __int64 std_vector_dtor_73e60(char* a1);  // 141273e60
extern "C" void std_vector_dtor_73fb0(char* a1);  // 141273fb0
extern "C" __declspec(noreturn) void std_vector_Xlen_74340(void* a1);
extern "C" void bnet_FixedVector_clear_74700(char* a1);  // 141274700
extern "C" void bnet_FixedVector_clear_74840(char* a1);  // 141274840
extern "C" void GetDownloadInfo_920f0(void* a1, void* a2, int* a3, void* a4, void** a5);  // 1412920f0
extern "C" void** BSPlatform_ContentVersion_Make(void** a1, Rec* a2, void* a3);  // 141296e60
extern "C" void sub_141298320(void* a1, void* a2);
extern "C" unsigned sub_1412b4530(uint64_t a1);
extern "C" void** BSTSmartPointer_assign_MakeShared(void** a1, long long a2);  // 1412ea760
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14125e910(char* object /* src: GUESS (low) */, Struct_14125e910_v2* a2) {
    Struct_14125e910_v2* v2 = a2;
    Struct_14125e910_a1* curObject = (Struct_14125e910_a1*)object;

    sub_1412698d0(object, a2);

    curObject->unk10C = v2->unk7C7;
    curObject->unk10D = v2->unk7C1;
    curObject->unk10E = v2->unk7C3;
    curObject->unk104 = v2->unk7C8;
    curObject->unkF8 = v2->unk5748;

    SharedPair newShared;
    Opaque_14125e910_v4* v4 = (Opaque_14125e910_v4*)BSTSmartPointer_assign_MakeShared((void**)&newShared, (long long)(&v2->unk5750));
    std_shared_ptr_assign_8eec0((void**)&curObject->unk1A0, (void**)v4);
    release_ref(newShared.ref);

    int64_t unk5CF8 = v2->unk5CF8;
    if (unk5CF8 == (int64_t)v2->unk5D00)
        unk5CF8 = (int64_t)(&v2->unk5D18);

    VecPair vecPair = {nullptr, nullptr, nullptr};
    int64_t accumulatorsEnd = unk5CF8 + 0x5A8LL * (int64_t)v2->unk5D10;
    SharedPair* i = vecPair.last;

    for (; unk5CF8 != accumulatorsEnd; unk5CF8 += 0x5A8) {
        SharedPair v45;
        BSTSmartPointer_assign_MakeShared((void**)&v45, unk5CF8);
        SharedPair* first = vecPair.first;
        if (first == i) {
        LABEL_11:
            if (vecPair.end == i) {
                ReallocInsertElem16(&vecPair, i, &v45);
                i = vecPair.last;
            } else {
                i->ptr = nullptr;
                volatile long** reference = &i->ref;
                *reference = nullptr;
                if (v45.ref) {
                    _InterlockedIncrement(v45.ref + 2);
                    i = vecPair.last;
                }
                i->ptr = v45.ptr;
                *reference = v45.ref;
                ++i;
                vecPair.last = i;
            }
        } else {
            while (!(*(uint8_t(__fastcall**)(void*, void*))(*(uintptr_t*)first->ptr + 0x20))(first->ptr, v45.ptr)) {
                ++first;
                if (first == i)
                    goto LABEL_11;
            }
        }
        if (v45.ref) {
            release_ref(v45.ref);
            i = vecPair.last;
        }
    }

    SharedPair* reloadedFirst = vecPair.first;
    std_Sort_unchecked_681b0(reloadedFirst, i, i - reloadedFirst, (uint8_t)(uintptr_t)object);
    if (reloadedFirst != i) {
        do {
            IAllocatorFunctor allocatorFunctor;
            allocatorFunctor.vtbl = vtbl_1417e16e8;
            allocatorFunctor.target = &curObject->unk1B0;
            unsigned v13 = BSTArrayBase_AddUninitialized(&curObject->unk1C0, &allocatorFunctor, curObject->unk1B8, 0x10u);
            allocatorFunctor.vtbl = vtbl_1417e1408;
            if (v13 != 0xFFFFFFFF) {
                SharedPair* entry = (SharedPair*)((uintptr_t)curObject->unk1B0 + 0x10ULL * v13);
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
        v2 = a2;
        curObject = (Struct_14125e910_a1*)object;
    }

    uintptr_t v16 = (uintptr_t)vecPair.first;
    if (v16) {
        std_Destroy_range_std_shared_ptr(v16, (__int64)i);
        uintptr_t copy = v16;
        if ((((uintptr_t)vecPair.end - v16) & ~0xFULL) >= 0x1000) {
            v16 = *(uintptr_t*)(v16 - 8);
            if ((uintptr_t)(copy - v16 - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(v16);
    }

    BigObj big;
    sub_14126cd50(&big, v2);

    uint64_t* srcCursor = big.v60;
    if (big.v57 != big.v58)
        srcCursor = big.v57;
    uint64_t* curSrcCursor = srcCursor;
    uint64_t* j = &srcCursor[big.v59];

    unsigned categoryFlag;
    volatile long* v69;

    for (; srcCursor != j; curSrcCursor = srcCursor) {
        uint64_t v19 = *srcCursor;
        categoryFlag = sub_1412b4530(v19);
        if (v19 >= 0xC)
            std_vector_Xlen_74340(big.v64);
        const char** first = big.v64[v19].first;
        const char** v21 = first + 0x39 * (((intptr_t)big.v64[v19].last - (intptr_t)first) / 0x1C8LL);
        if (first != v21) {
            SharedPair** unk228 = (SharedPair**)&curObject->unk228;
            do {
                const char* v23 = *first;
                if (first[2] == v23)
                    v23 = (const char*)(first + 4);
                uint32_t unk238 = curObject->unk238;
                SharedPair* cursor = unk238 ? *unk228 : nullptr;
                SharedPair v44;
                volatile long* reference;
                while (1) {
                    SharedPair* v26 = unk238 ? (*unk228 + unk238) : nullptr;
                    if (cursor == v26) {
                        v44.ptr = nullptr;
                        v44.ref = nullptr;
                        reference = nullptr;
                        goto LABEL_57;
                    }
                    Struct_14125e910_v27* ptr = (Struct_14125e910_v27*)cursor->ptr;
                    const char* unk98 = (const char*)ptr->unk98;
                    const char* cmp = unk98 ? unk98 : str_Empty_19;
                    if (cmp == v23) {
                        reference = cursor->ref;
                        if (reference) {
                            _InterlockedIncrement(reference + 2);
                            ptr = (Struct_14125e910_v27*)cursor->ptr;
                            reference = cursor->ref;
                        }
                        v44.ptr = ptr;
                        v44.ref = reference;
                        break;
                    }
                    ++cursor;
                }
            LABEL_57:
                if (!v44.ptr) {
                    Opaque_14125e910_v30* v30 = (Opaque_14125e910_v30*)BSPlatform_ContentId_GetText(object + 0xD0);
                    Rec v55;
                    Rec* v31 = (Rec*)BSPlatform_ContentId_ContentId_FromPath(&v55, v30);
                    SharedPair v53;
                    SharedPair* contentVersion = (SharedPair*)BSPlatform_ContentVersion_Make((void**)&v53, v31, first);
                    Opaque_14125e910_v33* ptr = (Opaque_14125e910_v33*)contentVersion->ptr;
                    volatile long* reloadedReference = contentVersion->ref;
                    contentVersion->ptr = nullptr;
                    contentVersion->ref = nullptr;
                    v44.ptr = ptr;
                    v69 = reloadedReference;
                    v44.ref = reloadedReference;
                    release_ref(reference);
                    release_ref(v53.ref);

                    IAllocatorFunctor allocatorFunctor;
                    allocatorFunctor.vtbl = vtbl_1417e16e8;
                    allocatorFunctor.target = unk228;
                    unsigned v36 = BSTArrayBase_AddUninitialized(&curObject->unk238, &allocatorFunctor, curObject->unk230, 0x10u);
                    allocatorFunctor.vtbl = vtbl_1417e1408;
                    if (v36 != 0xFFFFFFFF) {
                        SharedPair* entry = *unk228 + v36;
                        entry->ptr = nullptr;
                        entry->ref = nullptr;
                        if (v69)
                            _InterlockedIncrement(v69 + 2);
                        entry->ptr = v44.ptr;
                        entry->ref = v69;
                    }
                }
                Struct_14125e910_v38* v38 = (Struct_14125e910_v38*)v44.ptr;
                sub_141298320(v38, &categoryFlag);
                if (!sub_140ce8220((char*)&curObject->unk98)) {
                    const char* unk38 = (const char*)v38->unk38;
                    if (!unk38)
                        unk38 = str_Empty_19;
                    sub_140ce7e10((unsigned int*)&curObject->unk98, v38->unk78, unk38, 0);
                }
                release_ref(v44.ref);
                first += 0x39;
            } while (first != v21);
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
    sub_14126eab0(big.v56);
    GetDownloadInfo_920f0(a2, &curObject->unk88, (int*)&curObject->unk98, &curObject->unkB0, (void**)&curObject->unk138);
}
