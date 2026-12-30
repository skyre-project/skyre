// name: BSPlatform::BSUserContentCollection::FillRecord  // src: GUESS (confidence: medium) (copies titles, version, tags and id of the collection into the marketplace record the menu gets)
// sub_14058bd60: populates shader/material output structure from source descriptor
#include "types/Struct_140588720.h"
#include "types/Struct_1415bf5f0.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14058bd60_obj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058bd60_obj1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14058bd60_obj1) == 0x8, "Struct_14058bd60_obj1 layout");
}

namespace {

struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;
};

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t cap;
};

struct Rec {
    int32_t type;
    int32_t pad;
    char* str;
    unsigned len[2];  // BSString len/cap at +0x10 (sub_140ce7ac0 writes it)
};

struct EntryData {
    BSStr s1;
    uint64_t val;
    BSStr s2;
};

struct PathDesc {
    int32_t f0;
    int32_t f4;
    BSStr s1;
    BSStr s2;
};

struct BSTArray32 {
    void* data;
    uint32_t cap;
    uint32_t pad1;
    uint32_t size;
    uint32_t pad2;
};

struct Elem32 {
    BSStr s0;
    BSStr s1;
};

struct Elem64 {
    PathDesc desc;
    uint64_t val;
    BSStr s;
};

struct Elem40 {
    BSStr s0;
    uint64_t val;
    BSStr s1;
};

}  // namespace

extern "C" char DAT_141b58020[];

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" long long MakeContentImageName(char* exc, unsigned char c, Str* out);  // 14058a840
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSPlatform_BSContentDetails_GetRecords150(void* source, void* dest);  // 1412760c0
extern "C" void BSPlatform_BSContentDetails_GetNamePairs180(void* source, void* dest);  // 1412766f0
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long size);  // 1415a743c
extern "C" long long sub_1415bf470(char* self, char* form);
extern "C" void* sub_1415bf520(void* self, void* a2);
extern "C" long long sub_1415bf550(char* self, void* a2);
extern "C" void AddUniqueStringEntry(Struct_1415bf5f0* self, const EntryData* entry);
extern "C" void AddStringIfUnique(void* owner, const char* text);  // 1415bf850
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {

struct EHGuard {
    ~EHGuard() {}
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14058bd60(Struct_140588720* source /* src: GUESS (low) */, Struct_1415bf5f0* dest /* src: GUESS (low) */) {
    EHGuard eh_guard;

    const char* firstText = (const char*)source->unk08;
    if (!firstText) firstText = str_Empty_19;
    u64 len0 = -1;
    do {
        ++len0;
    } while (firstText[len0] != 0);
    std_string_assign_0d1b0((long long*)dest, firstText, len0);

    const char* secondText = (const char*)source->unk18;
    if (!secondText) secondText = str_Empty_19;
    u64 len1 = -1;
    do {
        ++len1;
    } while (secondText[len1] != 0);
    std_string_assign_0d1b0((long long*)&dest->unk20[0], secondText, len1);

    const char* thirdText = (const char*)source->unk38;
    if (!thirdText) thirdText = str_Empty_19;
    u64 len2 = -1;
    do {
        ++len2;
    } while (thirdText[len2] != 0);
    std_string_assign_0d1b0((long long*)&dest->unk40[0], thirdText, len2);

    dest->unk90 = source->unkF0;
    dest->unk98 = source->unkF8;

    Rec rec;
    Rec_ctor_e7ac0(&rec, (const Rec*)&source->unk88[0]);
    dest->unk70 = rec.type;
    const char* rec_str = rec.str ? rec.str : str_Empty_19;
    BSString_Set_0d710((BSStr*)&dest->unk78[0], rec_str, 0);
    FreeBlockAndNull_Member08((char*)&rec);

    dest->unk8C = source->unkE4;
    dest->unk8B = source->unkDB;

    BSTArray32 arr1;
    BSTArrayHeapAllocator_ctor((char*)&arr1.data);
    BSTArrayBase_ctor((char*)&arr1.size);
    BSPlatform_BSContentDetails_GetNamePairs180(source, &arr1);

    for (uint32_t i = 0; i < arr1.size; ++i) {
        Elem32* elems = (Elem32*)arr1.data;
        const char* p = elems[i].s1.data;
        const char* arg = p ? p : str_Empty_19;
        AddStringIfUnique(dest, arg);
    }

    PathDesc base_desc;
    base_desc.f0 = source->contentKind;
    base_desc.f4 = source->hasInnerFolder;
    base_desc.s1.data = nullptr;
    base_desc.s1.size = 0;
    const char* baseFirstText = (const char*)source->contentName;
    if (!baseFirstText) baseFirstText = str_Empty_19;
    BSString_Set_0d710(&base_desc.s1, baseFirstText, 0);

    base_desc.s2.data = nullptr;
    base_desc.s2.size = 0;
    const char* baseSecondText = (const char*)source->contentPath;
    if (!baseSecondText) baseSecondText = str_Empty_19;
    BSString_Set_0d710(&base_desc.s2, baseSecondText, 0);

    Str temp_str;
    temp_str.size = 0;
    temp_str.cap = 0xF;
    temp_str.buf[0] = 0;

    uint32_t count = source->unk130;
    for (uint32_t j = 0; j < count; ++j) {
        PathDesc tmp;
        tmp.f0 = base_desc.f0;
        tmp.f4 = base_desc.f4;
        tmp.s1.data = nullptr;
        tmp.s1.size = 0;
        BSString_Set_0d710(&tmp.s1, base_desc.s1.data ? base_desc.s1.data : str_Empty_19, 0);
        tmp.s2.data = nullptr;
        tmp.s2.size = 0;
        BSString_Set_0d710(&tmp.s2, base_desc.s2.data ? base_desc.s2.data : str_Empty_19, 0);
        MakeContentImageName((char*)&tmp, j, &temp_str);
        char* s_arg = (temp_str.cap >= 0x10) ? temp_str.ptr : temp_str.buf;
        sub_1415bf470((char*)dest, s_arg);
    }

    volatile long* ref1 = (volatile long*)source->unk108;
    if (ref1) {
        _InterlockedIncrement(ref1 + 2);
        ref1 = (volatile long*)source->unk108;
    }
    Struct_14058bd60_obj1* obj1 = (Struct_14058bd60_obj1*)source->unk100;
    bool cond1 = false;
    if (obj1) {
        uint8_t (**vtbl)(void*) = (uint8_t (**)(void*))obj1->unk00;
        if (vtbl[0](obj1)) {
            cond1 = true;
        }
    }
    if (cond1 || count != 0) {
        PathDesc tmp;
        tmp.f0 = base_desc.f0;
        tmp.f4 = base_desc.f4;
        tmp.s1.data = nullptr;
        tmp.s1.size = 0;
        BSString_Set_0d710(&tmp.s1, base_desc.s1.data ? base_desc.s1.data : str_Empty_19, 0);
        tmp.s2.data = nullptr;
        tmp.s2.size = 0;
        BSString_Set_0d710(&tmp.s2, base_desc.s2.data ? base_desc.s2.data : str_Empty_19, 0);
        MakeContentImageName((char*)&tmp, 0x50u, &temp_str);
        char* s_arg = (temp_str.cap >= 0x10) ? temp_str.ptr : temp_str.buf;
        sub_1415bf550((char*)dest, s_arg);
    }

    volatile long* ref2 = (volatile long*)source->unk118;
    if (ref2) {
        _InterlockedIncrement(ref2 + 2);
        ref2 = (volatile long*)source->unk118;
    }
    Struct_14058bd60_obj1* obj2 = (Struct_14058bd60_obj1*)source->unk110;
    if (obj2) {
        uint8_t (**vtbl)(void*) = (uint8_t (**)(void*))obj2->unk00;
        if (vtbl[0](obj2)) {
            PathDesc tmp;
            tmp.f0 = base_desc.f0;
            tmp.f4 = base_desc.f4;
            tmp.s1.data = nullptr;
            tmp.s1.size = 0;
            BSString_Set_0d710(&tmp.s1, base_desc.s1.data ? base_desc.s1.data : str_Empty_19, 0);
            tmp.s2.data = nullptr;
            tmp.s2.size = 0;
            BSString_Set_0d710(&tmp.s2, base_desc.s2.data ? base_desc.s2.data : str_Empty_19, 0);
            MakeContentImageName((char*)&tmp, 0x42u, &temp_str);
            char* s_arg = (temp_str.cap >= 0x10) ? temp_str.ptr : temp_str.buf;
            sub_1415bf520(dest, s_arg);
        }
    }

    dest->unk88 = source->unkDC;
    dest->unk89 = source->unkDD;

    BSTArray32 arr2;
    BSTArrayHeapAllocator_ctor((char*)&arr2.data);
    BSTArrayBase_ctor((char*)&arr2.size);
    BSPlatform_BSContentDetails_GetRecords150(source, &arr2);

    Elem40* old_elems = (Elem40*)dest->stringPairs;
    if (old_elems) {
        uint32_t old_count = dest->stringPairCount;
        if (old_count) {
            uint64_t rem = old_count;
            do {
                FreeBlockAndNull((void**)&old_elems->s1.data);
                FreeBlockAndNull((void**)&old_elems->s0.data);
                ++old_elems;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&dest->stringPairs);
        dest->stringPairCount = 0;
    }

    uint32_t arr2_count = arr2.size;
    if (arr2_count) {
        for (uint32_t k = 0; k < arr2_count; ++k) {
            Elem64* e = &((Elem64*)arr2.data)[k];
            const char* src1 = e->desc.s2.data ? e->desc.s2.data : str_Empty_19;
            BSStr tmp1;
            tmp1.data = nullptr;
            tmp1.size = 0;
            BSString_Set_0d710(&tmp1, src1, 0);

            BSStr tmp2;
            tmp2.data = nullptr;
            tmp2.size = 0;
            BSString_Set_0d710(&tmp2, tmp1.data ? tmp1.data : str_Empty_19, 0);

            e = &((Elem64*)arr2.data)[k];
            const char* src2 = e->s.data ? e->s.data : str_Empty_19;
            uint64_t val = e->val;

            EntryData entry;
            entry.s1.data = nullptr;
            entry.s1.size = 0;
            BSString_Set_0d710(&entry.s1, tmp2.data ? tmp2.data : str_Empty_19, 0);
            entry.val = val;
            entry.s2.data = nullptr;
            entry.s2.size = 0;
            BSString_Set_0d710(&entry.s2, src2, 0);

            FreeBlockAndNull((void**)&tmp2.data);
            AddUniqueStringEntry(dest, &entry);
            FreeBlockAndNull((void**)&entry.s2.data);
            FreeBlockAndNull((void**)&entry.s1.data);
            FreeBlockAndNull((void**)&tmp1.data);
            arr2_count = arr2.size;
        }
    }

    Elem64* secondArrCursor = (Elem64*)arr2.data;
    if (secondArrCursor) {
        for (uint32_t m = 0; m < arr2_count; ++m) {
            FreeBlockAndNull((void**)&secondArrCursor->s.data);
            BSPlatform_ContentId_dtor((char*)secondArrCursor);
            ++secondArrCursor;
        }
        BSTArrayHeapAllocator_Deallocate(&arr2.data);
        arr2.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr2.size);
    BSTArrayHeapAllocator_dtor(&arr2.data);

    if (ref2) {
        if (_InterlockedExchangeAdd(ref2 + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)ref2))(ref2);
            if (_InterlockedExchangeAdd(ref2 + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)ref2 + 8))(ref2);
            }
        }
    }

    if (ref1) {
        if (_InterlockedExchangeAdd(ref1 + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)ref1))(ref1);
            if (_InterlockedExchangeAdd(ref1 + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)ref1 + 8))(ref1);
            }
        }
    }

    if (temp_str.cap >= 0x10) {
        size_t alloc_sz = temp_str.cap + 1;
        char* ptr = temp_str.ptr;
        char* orig_ptr = ptr;
        if (alloc_sz >= 0x1000) {
            alloc_sz += 0x27;
            ptr = *(char**)(ptr - 8);
            if ((uint64_t)(orig_ptr - ptr - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        operator_delete_sized((__int64)ptr, alloc_sz);
    }
    temp_str.size = 0;
    temp_str.cap = 0xF;
    temp_str.buf[0] = 0;

    BSPlatform_ContentId_dtor((char*)&base_desc);

    Elem32* firstArrCursor = (Elem32*)arr1.data;
    if (firstArrCursor) {
        if (arr1.size) {
            uint64_t rem = arr1.size;
            do {
                FreeBlockAndNull((void**)&firstArrCursor->s1.data);
                FreeBlockAndNull((void**)&firstArrCursor->s0.data);
                ++firstArrCursor;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate(&arr1.data);
        arr1.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr1.size);
    BSTArrayHeapAllocator_dtor(&arr1.data);
}
