// hkDataWorldCloner: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataWorldCloner.h
#include "types/hkDataWorldCloner.h"
#include "types/Struct_140cbdc70.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_140cbdc70_a2;
struct Opaque_140cbdc70_a3;
namespace {
// Struct_140cbdc70_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbdc70_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140cbdc70_p) == 0x20, "Struct_140cbdc70_p layout");
}
namespace {
// Struct_140cbdcf0_ptr_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbdcf0_ptr_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_18[0x18];
};
static_assert(sizeof(Struct_140cbdcf0_ptr_el) == 0x30, "Struct_140cbdcf0_ptr_el layout");
}
namespace {
// Struct_140cbdcf0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cbdcf0_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_140cbdcf0_p) == 0x30, "Struct_140cbdcf0_p layout");
}
// Opaque_140cbdcf0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_a1;
// Opaque_140cbdcf0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_a2;
// Opaque_140cbdcf0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_a3;
// Opaque_140cbdcf0_d_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_d_elem;
// Opaque_140cbdcf0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_res;
// Opaque_140cbdcf0_s_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_s_elem;
// Opaque_140cbdcf0_v55: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cbdcf0_v55;
extern "C" long long hkContainerTempAllocator_Allocator_bufAlloc(long long a1, long long reqNumBytesInOut);  // 140aa3b00
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void sub_140c5aec0(char* a, char* b);
extern "C" void hkDataArray_Value_assign_5af00(char* a, float b);  // 140c5af00
extern "C" void hkDataArray_Value_assign(char* a, void* b);  // 140c5af50
extern "C" void hkDataArray_Value_assign_const_char(char* a, void* b);  // 140c5af70
extern "C" void hkDataArray_Value_asInt(char* a);  // 140c5afb0
extern "C" void hkDataArray_Value_asReal(char* a);  // 140c5aff0
extern "C" char* hkDataArray_Value_asObject(char* element, char* outRef);  // 140c5b010
extern "C" char* hkDataArray_Value_asArray(char* element, char* array);  // 140c5b050
extern "C" void hkDataArray_Value_asString(char* a);  // 140c5b090
extern "C" void hkDataArray_Value_asVec(char* a);  // 140c5b0b0
extern "C" void hkDataArray_Value_setVec(char* a, void* b, int c);  // 140c5b0e0
extern "C" void hkDataArray_dtor(void* a);  // 140c5b120
extern "C" void hkDataArray_getSize(char* a);  // 140c5b160
extern "C" void sub_140c5b180(char* a);
extern "C" char* hkDataArray_at(char* a, char* b, char* c);  // 140c5b1a0
extern "C" char* hkDataArray_at_const(char* a, char* b, char* c);  // 140c5b1c0
extern "C" void hkDataArray_getType(char* a);  // 140c5b1e0
extern "C" char* hkDataArray_getClass(char** array, char* classOut);  // 140c5b1f0
extern "C" char* hkDataArray_swizzleObjectMember(char** self, char* membersOut, char* name);  // 140c5b220
extern "C" void hkDataClass_dtor();  // 140c5b3e0
extern "C" void hkDataClass_getNumMembers(char* a);  // 140c5b530
extern "C" long long hkDataClass_getAllMemberInfo(char** self, char** infos);  // 140c5b560
extern "C" long long* hkDataWorldCloner_cloneObject(long long* a1, long long* a2, long long* sourceObject);  // 140cbea60
extern "C" __int64 hkDataWorldCloner_cloneArrayItem(char* a1, char* a2, char* element);  // 140cbebd0
extern "C" void* DAT_1420bce00;
namespace {

struct HkFieldItem {
    uint64_t f0;
    uint64_t f8;
    uint32_t f10;
    uint64_t f18;
    uint32_t f20;
    uint64_t f28;
};

struct HkArrayTemp {
    HkFieldItem* data;
    int32_t size;
    int32_t capacityAndFlags;
};

static __forceinline unsigned int call_140c5b1e0(void* a) {
    return ((unsigned int (*)(void*))hkDataArray_getType)(a);
}
static __forceinline unsigned int call_140c5afb0(char* a) {
    return ((unsigned int (*)(char*))hkDataArray_Value_asInt)(a);
}
static __forceinline void call_140c5aec0(char* a, unsigned int b) {
    ((void (*)(char*, unsigned int))sub_140c5aec0)(a, b);
}
static __forceinline float call_140c5aff0(char* a) {
    return ((float (*)(char*))hkDataArray_Value_asReal)(a);
}
static __forceinline void* call_140c5b0b0(char* a, int b) {
    return ((void* (*)(char*, int))hkDataArray_Value_asVec)(a, b);
}
static __forceinline void call_140c5b180(void* a, int b) {
    ((void (*)(void*, int))sub_140c5b180)(a, b);
}
static __forceinline int call_140c5b530(void* a) {
    return ((int (*)(void*))hkDataClass_getNumMembers)(a);
}
static __forceinline int call_140c5b160(void* a) {
    return ((int (*)(void*))hkDataArray_getSize)(a);
}
static __forceinline void* call_140c5b090(char* a) {
    return ((void* (*)(char*))hkDataArray_Value_asString)(a);
}
static __forceinline void call_140c5b3e0(void* a) {
    ((void (*)(void*))hkDataClass_dtor)(a);
}

}

// sub_140cbdc70  name: hkDataWorldCloner::hkDataWorldCloner  // src: FO4_PDB (order: between 140cbd1f0 and 140cbe460; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140cbdc70: initializes a 0x20-byte object with two 64-bit args, zeros +0x10/+0x18, sets +0x1C to -1
Struct_140cbdc70* hkDataWorldCloner::Construct_140cbdc70(void* a2__p, void* a3__p) {
    SKD_FN(140cbdc70);
    Struct_140cbdc70* self = (Struct_140cbdc70*)this;
    Opaque_140cbdc70_a2* sourceWorld = (Opaque_140cbdc70_a2*)a2__p;
    Opaque_140cbdc70_a3* destWorld = (Opaque_140cbdc70_a3*)a3__p;
    self->unk00 = sourceWorld;
    self->unk08 = destWorld;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0xFFFFFFFFu;
    return self;
}

// sub_140cbdcf0  name: hkDataWorldCloner::copyArray  // src: LE_MAP (?copyArray@hkDataWorldCloner@@IAEXAAVhkDataArray@@ABV2@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbdcf0: copies reflected array/object elements by type (1..10) between two Havok reflection containers.
void hkDataWorldCloner::copyArray(void* a2__p, void* a3__p, int elemCount /* src: GUESS (medium) */) {
    SKD_FN(140cbdcf0);
    Opaque_140cbdcf0_a2* dest = (Opaque_140cbdcf0_a2*)a2__p;
    Opaque_140cbdcf0_a3* array = (Opaque_140cbdcf0_a3*)a3__p;
    HkArrayTemp arr;
    long long sourceSub;
    long long memberRef;
    s64 v54;
    Opaque_140cbdcf0_v55* dataClass;
    __m128 vecBuf;
    long long destSub;
    long long sourceArrays;
    long long destArrays;
    long long sourceMember;
    char dstElemSlot[16];
    char srcElemSlot[16];
    char dstIdxSlot[16];
    char srcIdxSlot[16];
    char dstSubSlot[16];
    char srcSubSlot[16];

    switch (call_140c5b1e0(array)) {
    case 1u:
    case 2u:
        for (int i = 0; i < elemCount; ++i) {
            char* s = hkDataArray_at_const((char*)array, (char*)&vecBuf, (char*)(uintptr_t)i);
            unsigned int val = call_140c5afb0(s);
            char* d = hkDataArray_at((char*)dest, (char*)&arr, (char*)(uintptr_t)i);
            call_140c5aec0(d, val);
        }
        break;

    case 3u:
        for (int j = 0; j < elemCount; ++j) {
            char* s = hkDataArray_at_const((char*)array, (char*)&vecBuf, (char*)(uintptr_t)j);
            float val = call_140c5aff0(s);
            char* d = hkDataArray_at((char*)dest, (char*)&arr, (char*)(uintptr_t)j);
            hkDataArray_Value_assign_5af00(d, val);
        }
        break;

    case 4u:
    case 5u:
    case 6u:
    case 7u: {
        int sz = (int)call_140c5b1e0(array) * 4 - 12;
        for (int k = 0; k < elemCount; ++k) {
            char* s = hkDataArray_at_const((char*)array, (char*)&vecBuf, (char*)(uintptr_t)k);
            void* val = call_140c5b0b0(s, sz);
            char* d = hkDataArray_at((char*)dest, (char*)&arr, (char*)(uintptr_t)k);
            hkDataArray_Value_setVec(d, val, sz);
        }
        break;
    }

    case 8u:
        call_140c5b180(dest, elemCount);
        for (int m = 0; m < elemCount; ++m) {
            char* s = hkDataArray_at_const((char*)array, (char*)&vecBuf, (char*)(uintptr_t)m);
            char* str = hkDataArray_Value_asObject(s, (char*)&memberRef);
            Opaque_140cbdcf0_res* res = (Opaque_140cbdcf0_res*)hkDataWorldCloner_cloneObject((long long*)((Opaque_140cbdcf0_a1*)this), &v54, (long long*)str);
            char* d = hkDataArray_at((char*)dest, (char*)&arr, (char*)(uintptr_t)m);
            hkDataArray_Value_assign(d, res);
            hkRefPtr_Release(&v54);
            hkRefPtr_Release(&memberRef);
        }
        break;

    case 9u: {
        call_140c5b180(dest, elemCount);
        hkDataArray_getClass((char**)array, (char*)&dataClass);
        int count = call_140c5b530(&dataClass);
        ptrdiff_t n = count;
        arr.data = nullptr;
        int cap = count;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000u;
        HkFieldItem* ptr;
        if (count) {
            *(int*)&sourceSub = count * 0x30;
            void* alloc = &hkContainerTempAllocator_s_alloc;
            ptr = (*(HkFieldItem * (**)(void*, void*))(*(char**)alloc + 0x18))(alloc, &sourceSub);
            cap = (*(int*)&sourceSub) / 0x30;
        } else {
            ptr = nullptr;
        }
        arr.data = ptr;
        arr.size = n;
        arr.capacityAndFlags = cap ? cap : (int32_t)0x80000000u;
        v54 = n;
        int curSize = n;
        if ((int)n > 0) {
            Struct_140cbdcf0_p* p = (Struct_140cbdcf0_p*)&ptr->f10;
            int64_t rem = n;
            do {
                if ((char*)p != (char*)0x10) {
                    *(uint64_t*)((char*)p - 0x10) = 0;
                    *(uint64_t*)((char*)p - 0x8) = 0;
                    *(uint32_t*)(p) = 0;
                    p->unk08 = 0;
                    p->unk10 = 0;
                    p->unk18 = 0;
                }
                ++p;
                --rem;
            } while (rem);
            curSize = arr.size;
            ptr = arr.data;
        }
        int diff = (int)n - curSize;
        if (diff > 0) {
            Struct_140cbdcf0_p* p = (Struct_140cbdcf0_p*)((Struct_140cbdcf0_ptr_el*)ptr)[(int64_t)curSize].unk10;
            int64_t rem = diff;
            do {
                if ((char*)p != (char*)0x10) {
                    *(uint64_t*)((char*)p - 0x10) = 0;
                    *(uint64_t*)((char*)p - 0x8) = 0;
                    *(uint32_t*)(p) = 0;
                    p->unk08 = 0;
                    p->unk10 = 0;
                    p->unk18 = 0;
                }
                ++p;
                --rem;
            } while (rem);
        }
        arr.size = n;
        hkDataClass_getAllMemberInfo((char**)&dataClass, (char**)&arr);
        if ((int)n > 0) {
            ptrdiff_t offset = 0;
            do {
                char* base = (char*)arr.data;
                uint32_t flags = *(uint32_t*)(base + offset + 0x10);
                if ((flags & 0x30) != 0) {
                    hkDataArray_swizzleObjectMember((char**)dest, (char*)&destArrays, *(char**)(base + offset));
                    hkDataArray_swizzleObjectMember((char**)array, (char*)&sourceArrays, *(char**)(base + offset));
                    int idx = 0;
                    if (elemCount > 0) {
                        do {
                            Opaque_140cbdcf0_d_elem* d_elem = (Opaque_140cbdcf0_d_elem*)hkDataArray_at((char*)&destArrays, dstIdxSlot, (char*)(uintptr_t)idx);
                            hkDataArray_Value_asArray((char*)d_elem, (char*)&destSub);
                            Opaque_140cbdcf0_s_elem* s_elem = (Opaque_140cbdcf0_s_elem*)hkDataArray_at((char*)&sourceArrays, srcIdxSlot, (char*)(uintptr_t)idx);
                            hkDataArray_Value_asArray((char*)s_elem, (char*)&sourceSub);
                            int subCount = call_140c5b160(&sourceSub);
                            for (int ii = 0; ii < subCount; ++ii) {
                                char* d_sub = hkDataArray_at((char*)&destSub, dstSubSlot, (char*)(uintptr_t)ii);
                                vecBuf = _mm_loadu_ps((const float*)d_sub);
                                char* s_sub = hkDataArray_at((char*)&sourceSub, srcSubSlot, (char*)(uintptr_t)ii);
                                hkDataWorldCloner_cloneArrayItem((char*)((Opaque_140cbdcf0_a1*)this), (char*)&vecBuf, s_sub);
                            }
                            hkDataArray_dtor(&sourceSub);
                            hkDataArray_dtor(&destSub);
                            ++idx;
                        } while (idx < elemCount);
                    }
                    hkDataArray_dtor(&sourceArrays);
                    hkDataArray_dtor(&destArrays);
                } else if (flags != 0) {
                    hkDataArray_swizzleObjectMember((char**)dest, (char*)&memberRef, *(char**)(base + offset));
                    hkDataArray_swizzleObjectMember((char**)array, (char*)&sourceMember, *(char**)(base + offset));
                    for (int ii = 0; ii < elemCount; ++ii) {
                        char* d_sub = hkDataArray_at((char*)&memberRef, dstElemSlot, (char*)(uintptr_t)ii);
                        vecBuf = _mm_loadu_ps((const float*)d_sub);
                        char* s_sub = hkDataArray_at((char*)&sourceMember, srcElemSlot, (char*)(uintptr_t)ii);
                        hkDataWorldCloner_cloneArrayItem((char*)((Opaque_140cbdcf0_a1*)this), (char*)&vecBuf, s_sub);
                    }
                    hkDataArray_dtor(&sourceMember);
                    hkDataArray_dtor(&memberRef);
                }
                offset += 0x30;
                --v54;
            } while (v54);
        }
        arr.size = 0;
        if (arr.capacityAndFlags >= 0) {
            void* alloc = &hkContainerTempAllocator_s_alloc;
            ((hkMemoryAllocator*)alloc)->bufFree(arr.data, (unsigned int)((arr.capacityAndFlags & 0x3FFFFFFF) * 0x30));
        }
        arr.data = nullptr;
        arr.capacityAndFlags = 0x80000000u;
        call_140c5b3e0(&dataClass);
        break;
    }

    case 10u:
        for (int jj = 0; jj < elemCount; ++jj) {
            char* s = hkDataArray_at_const((char*)array, srcElemSlot, (char*)(uintptr_t)jj);
            void* val = call_140c5b090(s);
            char* d = hkDataArray_at((char*)dest, dstElemSlot, (char*)(uintptr_t)jj);
            hkDataArray_Value_assign_const_char(d, val);
        }
        break;

    default:
        return;
    }
}
