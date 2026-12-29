// NavMeshInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfo.h
#include "types/NavMeshInfo.h"
#include "types/Struct_1404c3b90.h"
#include "types/MemoryManager.h"
#include "types/Struct_1411ecb00.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "types/Struct_1404c4160.h"
#include <string.h>
#include "ref_release.h"
#include "global_names.h"  // global names
extern "C" Struct_1404c3b90* NavMeshInfo_ctor_ea020(Struct_1404c3b90* self);  // 1411ea020
struct MemoryManager;
struct Opaque_1404c28c0_floatArr;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* BSTSmartPointer_ctor(void* p);  // 1404c3770
extern "C" void BSTSmartPointer_Release_c3850(void* p);  // 1404c3850
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSCompressedNavmeshBounds_ctor(void* self);  // 1411ecb00
extern "C" void BSCompressedNavmeshBounds_dtor(void* self);  // 1411ecb70
extern "C" void BSCompressedNavmeshBounds_CopyTo(void* self, void* p2);  // 1411ed090
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, unsigned long long size);  // 1415a7f50
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
// 1415a7fc4
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

__forceinline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (src != old) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
        }
        dst = src;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
}

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct FloatElem {
    uint32_t val;
    static void* operator new[](size_t sz) {
        return MMAlloc(sz);
    }
};

struct Elem8 {
    RefObj* ptr;
    Elem8() {
        BSTSmartPointer_ctor(&this->ptr);
    }
    ~Elem8() {
        BSTSmartPointer_Release_c3850(&this->ptr);
    }
    static void* operator new[](size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};

struct SubObj30 {
    char data[0x30];
    SubObj30() {
        BSCompressedNavmeshBounds_ctor(this);
    }
    ~SubObj30() {
        BSCompressedNavmeshBounds_dtor(this);
    }
    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct TargetStruct {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t f0C;
    Elem8* f10;
    void* f18;
    uint16_t f20;
    uint16_t f22;
    uint32_t pad24;
    uint64_t f28;
    SubObj30* f30;
    RefObj* f38;
    uint16_t f40;
    uint8_t f42;
};

}
namespace {
// Struct_1404c3380_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c3380_cur {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404c3380_cur) == 0x10, "Struct_1404c3380_cur layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" int BSNavmeshInfo_PrintDebugText(int* self, char* dst, unsigned int cap);  // 1411eacf0
namespace {
struct RefObj_1404c3380 {
    void** vt;
    volatile long rc;
};
inline void MoveDown(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned long long n /* src: GUESS (medium) */) {
    if (n == 0) return;
    if (dst == nullptr || src == nullptr) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        memmove(dst, src, n);
    }
}
}
namespace {
// Struct_1411ea020_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ea020_self {
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned short unk40;               // 40
    char unk42;                         // 42
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_1411ea020_self) == 0x48, "Struct_1411ea020_self layout");
}
extern "C" float DAT_14331c458[3];  // x, y, z defaults of the NavMeshInfo constructor body

// sub_1404c2880  name: NavMeshInfo::NavMeshInfo  // src: LE_MAP (??0NavMeshInfo@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* NavMeshInfo::Construct_1404c2880() {
    SKD_FN(1404c2880);
    Struct_1404c3b90* self /* src: GUESS (low) */ = (Struct_1404c3b90*)this;
    NavMeshInfo_ctor_ea020(self);
    return self;
}

// sub_1404c28c0  name: NavMeshInfo::CopyTo  // src: LE_MAP (?CopyTo@NavMeshInfo@@QBEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Deep-copies a structure with smart pointers, dynamic arrays, and an optional 0x30-byte sub-object.
void NavMeshInfo::CopyTo(void* dst__p) {
    SKD_FN(1404c28c0);
    const TargetStruct* src /* src: GUESS (medium) */ = (const TargetStruct*)this;
    TargetStruct* dst /* src: GUESS (medium) */ = (TargetStruct*)dst__p;
    dst->f00 = src->f00;
    AssignRef(dst->f38, src->f38);
    dst->f42 = src->f42;
    dst->f04 = src->f04;
    dst->f08 = src->f08;
    dst->f0C = src->f0C;
    dst->f28 = src->f28;

    MMFree(dst->f18);
    dst->f18 = nullptr;

    if (dst->f10) {
        u64* rawBlock = (u64*)((char*)dst->f10 - 8);  // src: GUESS (medium) (array header holds element count)
        size_t count = *rawBlock;
        CRT_EHVectorDestructorIterator(dst->f10, 8, count, (void (*)(void*))BSTSmartPointer_Release_c3850);
        operator_delete_array_sized(rawBlock, count * 8 + 8);
    }
    dst->f10 = nullptr;

    uint16_t dynCount = src->f22;  // src: GUESS (low)
    dst->f22 = dynCount;
    dst->f20 = src->f20;

    if (dynCount) {
        Opaque_1404c28c0_floatArr* floatArr = (Opaque_1404c28c0_floatArr*)(new FloatElem[dynCount]);  // src: GUESS (low)
        dst->f18 = floatArr;
        size_t bytes = (size_t)dst->f22 << 2;  // src: GUESS (low)
        crt_memcpy_s_0c240(floatArr, bytes, src->f18, bytes);
    }

    uint16_t elemCount = dst->f20;  // src: GUESS (medium)
    if (elemCount) {
        size_t count = elemCount;  // src: GUESS (medium)
        size_t raw_sz = count * 8;  // src: GUESS (low)
        if ((unsigned __int64)count > 0xFFFFFFFFFFFFFFFFULL / 8) {
            raw_sz = ~0ULL;
        }
        size_t total_sz = raw_sz + 8;  // src: GUESS (low)
        if (total_sz < raw_sz) {
            total_sz = ~0ULL;
        }
        size_t* allocBlock = (size_t*)MMAlloc(total_sz);  // src: GUESS (medium)
        Elem8* elems;  // src: GUESS (medium)
        if (allocBlock) {
            *allocBlock = count;
            elems = (Elem8*)(allocBlock + 1);
            EHVectorConstructorIterator(elems, 8, count, (void(__cdecl*)(void*))BSTSmartPointer_ctor, (void(__cdecl*)(void*))BSTSmartPointer_Release_c3850);
        } else {
            elems = nullptr;
        }
        dst->f10 = elems;

        for (uint16_t i = 0; i < dst->f20; ++i) {  // src: GUESS (high)
            AssignRef(dst->f10[i].ptr, src->f10[i].ptr);
        }
    }

    dst->f40 = src->f40;
    if (src->f30) {
        SubObj30* subObj = dst->f30;  // src: GUESS (medium)
        if (!subObj) {
            subObj = new SubObj30();
            dst->f30 = subObj;
        }
        BSCompressedNavmeshBounds_CopyTo(src->f30, subObj);
    } else {
        delete dst->f30;
        dst->f30 = nullptr;
    }
}

// sub_1404c3380  name: NavMeshInfo::RemoveDuplicateConnections  // src: LE_MAP (?RemoveDuplicateConnections@NavMeshInfo@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Removed slots are closed with memmove_s (inlined: errno 0x16 + _invalid_parameter_noinfo on a null pointer) and
// the freed tail slot is filled with 0xCE. +0x40 is an index into the id array kept in step. Returns whether
// anything was removed. The two smart-pointer temporaries are written out by hand (retail has 2 EH states).
bool NavMeshInfo::RemoveDuplicateConnections() {
    SKD_FN(1404c3380);
    Struct_1404c4160* self = (Struct_1404c4160*)this;
    bool removedId = false;  // src: GUESS (medium)
    unsigned short i = 0;  // src: GUESS (medium)
    if (self->unk22 != 0) {
        do {
            unsigned* ids = (unsigned int*)self->unk18;  // src: GUESS (medium)
            unsigned* slot = ids + i;  // src: GUESS (medium)
            unsigned id = *slot;  // src: GUESS (medium)
            bool hit = false;  // src: GUESS (medium)
            unsigned short j = 0;  // src: GUESS (medium)
            if (i != 0) {
                bool found = false;  // src: GUESS (medium)
                for (;;) {
                    if (hit) {
                        found = true;
                        break;
                    }
                    unsigned other = ids[j];  // src: GUESS (medium)
                    hit = other == id;
                    ++j;
                    if (j >= i) {
                        found = other == id;
                        break;
                    }
                }
                if (found) {
                    removedId = true;
                    unsigned short cnt = self->unk22;  // src: GUESS (medium)
                    if ((int)i < (int)cnt - 1) {
                        unsigned short bytes = (unsigned short)((unsigned short)(cnt - i) << 2) - 4;  // src: GUESS (medium)
                        MoveDown(slot, slot + 1, bytes);
                    }
                    ((unsigned int*)self->unk18)[(unsigned long long)self->unk22 - 1] = 0xCECECECEu;
                    unsigned short cur = self->unk40;  // src: GUESS (medium)
                    if (i < cur) self->unk40 = cur - 1;
                    self->unk22 += 0xffff;
                    i += 0xffff;
                }
            }
            ++i;
        } while (i < self->unk22);
    }

    bool removedObj = false;  // src: GUESS (medium)
    unsigned short k = 0;  // src: GUESS (medium)
    if (self->unk20 != 0) {
        do {
            unsigned long long off = (unsigned long long)k * 8;  // src: GUESS (medium)
            RefObj_1404c3380* cur = *(RefObj_1404c3380**)((char*)self->unk10 + off);  // src: GUESS (medium)
            volatile long* curRc = (volatile long*)((Struct_1404c3380_cur*)cur)->unk08;  // src: GUESS (medium)
            if (cur) _InterlockedIncrement(curRc);

            bool same = false;  // src: GUESS (medium)
            unsigned short j = 0;  // src: GUESS (medium)
            if (k != 0) {
                for (;;) {
                    if (same) break;
                    RefObj_1404c3380* tmp = cur;  // src: GUESS (medium)
                    if (tmp) _InterlockedIncrement(&tmp->rc);
                    char* other = ((char**)self->unk10)[j];  // src: GUESS (medium)
                    same = (*(bool (**)(char*, RefObj_1404c3380**))(*(char**)other + 0x80))(other, &tmp);
                    if (tmp && _InterlockedExchangeAdd(&tmp->rc, -1) == 1)
                        ((PolymorphicObject*)tmp)->DeletingDtor(1);
                    ++j;
                    if (j >= k) break;
                }
                if (same) {
                    removedObj = true;
                    char* arr = (char*)self->unk10;  // src: GUESS (medium)
                    RefObj_1404c3380* p = *(RefObj_1404c3380**)(arr + off);  // src: GUESS (medium)
                    if (p) {
                        *(RefObj_1404c3380**)(arr + off) = nullptr;
                        if (_InterlockedExchangeAdd(&p->rc, -1) == 1)
                            ((PolymorphicObject*)p)->DeletingDtor(1);
                    }
                    unsigned short cnt = self->unk20;  // src: GUESS (medium)
                    if ((int)k < (int)cnt - 1) {
                        unsigned short bytes = (unsigned short)((unsigned short)(cnt - k) << 3) - 8;  // src: GUESS (medium)
                        char* dst = (char*)self->unk10 + off;  // src: GUESS (medium)
                        MoveDown(dst, dst + 8, bytes);
                    }
                    ((unsigned long long*)self->unk10)[(unsigned long long)self->unk20 - 1] =
                        0xCECECECECECECECEull;
                    self->unk20 += 0xffff;
                    k += 0xffff;
                }
            }
            if (cur && _InterlockedExchangeAdd(curRc, -1) - 1 == 0)
                ((PolymorphicObject*)cur)->DeletingDtor(1);
            ++k;
        } while (k < self->unk20);
    }

    if (!removedId && !removedObj) return false;
    char buf[0x104];  // src: GUESS (medium)
    BSNavmeshInfo_PrintDebugText((int*)self, buf, 0x104);
    return true;
}

namespace {
// copies the zero point into the center floats (unk04, unk08, unk0C), in order
inline void CopyZeroPoint_1411ea020(float* dst) {
    for (int i = 0; i < 3; ++i) dst[i] = DAT_14331c458[i];
}
}

// sub_1411ea020  name: NavMeshInfo::NavMeshInfo  // src: GUESS (confidence: medium) (zeroes formID and pointer/count fields, sets a zero-point center, returns self; constructor body)
// sub_1411ea020 -- NavMeshInfo ctor body: formID 0, center = the zero point (DAT_14331c458..), all pointers /
// counts cleared, +0x40 u16 and +0x42 flags 0.
// body: MUDCRAB (unmapped/support/FreeFunction_11ea020.cpp)
Struct_1404c3b90* NavMeshInfo::Construct_1411ea020() {
    SKD_FN(1411ea020);
    Struct_1411ea020_self* self = (Struct_1411ea020_self*)this;
    self->unk00 = 0;
    CopyZeroPoint_1411ea020(&self->unk04);
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk40 = 0;
    self->unk42 = 0;
    return (Struct_1404c3b90*)this;
}
