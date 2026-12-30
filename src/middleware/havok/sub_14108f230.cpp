// name: hkLimitedHingeConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14108f230: clone/initialize 0x110-byte object from [rcx+8] and invoke sub_1410910a0
#include "types/hkLimitedHingeConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_Alloc110_mem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Alloc110_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_14108f230_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108f230_a2 {
    unsigned char _pad_0[0x30];
    unsigned char frameAxisXOfA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfA[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameAxisXOfB[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfB[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfB[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotB[0x22];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkC2;                // C2
    unsigned char _pad_C3[0x1D];
    float unkE0;  // E0
    unsigned char _pad_E4[0x4];
    float unkE8;                        // E8
    float unkEC;                        // EC
};
static_assert(sizeof(Struct_14108f230_a2) == 0xF0, "Struct_14108f230_a2 layout");
}

namespace {
// Struct_14108f230_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108f230_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14108f230_a3) == 0x6C, "Struct_14108f230_a3 layout");
}

namespace {
// Struct_14108f230_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108f230_src {
    unsigned char _pad_0[0x30];
    unsigned char frameAxisXOfA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfA[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameAxisXOfB[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfB[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfB[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotB[0x22];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkC2;                // C2
    unsigned char _pad_C3[0xD];
    void* motor;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x8];
    float unkE0;  // E0
    unsigned char _pad_E4[0x4];
    float unkE8;                        // E8
    float unkEC;                        // EC
};
static_assert(sizeof(Struct_14108f230_src) == 0xF0, "Struct_14108f230_src layout");
}

struct RefObj;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_141b5be28;

extern "C" void* hkpLimitedHingeConstraintData_ctor(void* self);  // 140b64410
extern "C" void hkpLimitedHingeConstraintData_setMotor(char* self, char* motor);  // 140b64ca0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* newChild);  // 1410910a0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Alloc110 {
    char pad[0x110];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = (hkMemoryAllocator*)tls[11];
        void* mem = ((void* (*)(hkMemoryAllocator*, size_t))(*(const hkMemoryAllocator_vtbl**)heap)->blockAlloc)(heap, sz);
        *(uint16_t*)&((Struct_Alloc110_mem*)mem)->unk08 = (uint16_t)sz;
        return mem;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Alloc110() {
        hkpLimitedHingeConstraintData_ctor(this);
    }
};
}  // namespace

extern "C" void sub_14108f230(hkLimitedHingeConstraintCinfo* cinfoIn /* src: GUESS (medium) */, Struct_14108f230_a2* dataOut /* src: GUESS (medium) */, Struct_14108f230_a3* cloneOpts /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    Struct_14108f230_src* src = (Struct_14108f230_src*)cinfoIn->unk08;
    if (!dataOut) {
        dataOut = (Struct_14108f230_a2*)hkpLimitedHingeConstraintData_ctor(Alloc110::operator new(0x110));
    }

    _mm_storeu_ps((float*)&dataOut->frameAxisXOfA, _mm_loadu_ps((const float*)&src->frameAxisXOfA));
    _mm_storeu_ps((float*)&dataOut->frameAxisYOfA, _mm_loadu_ps((const float*)&src->frameAxisYOfA));
    _mm_storeu_ps((float*)&dataOut->frameAxisZOfA, _mm_loadu_ps((const float*)&src->frameAxisZOfA));
    _mm_storeu_ps((float*)&dataOut->pivotA, _mm_loadu_ps((const float*)&src->pivotA));
    _mm_storeu_ps((float*)&dataOut->frameAxisXOfB, _mm_loadu_ps((const float*)&src->frameAxisXOfB));
    _mm_storeu_ps((float*)&dataOut->frameAxisYOfB, _mm_loadu_ps((const float*)&src->frameAxisYOfB));
    _mm_storeu_ps((float*)&dataOut->frameAxisZOfB, _mm_loadu_ps((const float*)&src->frameAxisZOfB));
    _mm_storeu_ps((float*)&dataOut->pivotB, _mm_loadu_ps((const float*)&src->pivotB));

    dataOut->unkE0 = src->unkE0;
    dataOut->unkE8 = src->unkE8;
    dataOut->unkEC = src->unkEC;

    float scale = cloneOpts->scale;
    if (scale != kFloat_1_copy10) {
        __m128 v = _mm_set_ss(scale);
        v = _mm_shuffle_ps(v, v, 0);
        _mm_storeu_ps((float*)&dataOut->pivotA, _mm_mul_ps(v, _mm_loadu_ps((const float*)&dataOut->pivotA)));
        _mm_storeu_ps((float*)&dataOut->pivotB, _mm_mul_ps(v, _mm_loadu_ps((const float*)&dataOut->pivotB)));
    }

    void* sub = src->motor;
    if (sub) {
        char* cloned = (*(char*(__fastcall**)(void*))(*(char**)sub + 0x18))(sub);
        hkpLimitedHingeConstraintData_setMotor((char*)dataOut, cloned);
        hkReferencedObject_RemoveReference((RefObj*)cloned);
        dataOut->unkC2 = src->unkC2;
    }

    ((void(__fastcall*)(char*, char*, char*))hkConstraintCinfo_CloneData)((char*)cinfoIn, (char*)dataOut, (char*)cloneOpts);
}
