// name: hkRagdollConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_1410b8d40: populates a 0x180-byte Havok constraint data instance from a1+8 with scaling and motor cloning
#include "types/hkRagdollConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintMotor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/hkpRagdollConstraintData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b8d40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8d40_a2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x22];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkC2;                // C2
    unsigned char _pad_C3[0x71];
    float unk134;                       // 134
    float unk138;                       // 138
    unsigned char _pad_13C[0x10];
    float unk14C;  // 14C
    unsigned char _pad_150[0xC];
    float unk15C;                       // 15C
    float unk160;                       // 160
};
static_assert(sizeof(Struct_1410b8d40_a2) == 0x164, "Struct_1410b8d40_a2 layout");
}

namespace {
// Struct_1410b8d40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8d40_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b8d40_a3) == 0x6C, "Struct_1410b8d40_a3 layout");
}

namespace {
// Struct_1410b8d40_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b8d40_src {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x22];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkC2;                // C2
    unsigned char _pad_C3[0x65];
    float unk128;  // 128
    unsigned char _pad_12C[0x8];
    float unk134;                       // 134
    float unk138;                       // 138
    unsigned char _pad_13C[0x10];
    float unk14C;  // 14C
    unsigned char _pad_150[0xC];
    float unk15C;                       // 15C
    float unk160;                       // 160
};
static_assert(sizeof(Struct_1410b8d40_src) == 0x164, "Struct_1410b8d40_src layout");
}

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_141b5be28;

extern "C" hkpRagdollConstraintData* hkpRagdollConstraintData_ctor_64e80(void* p);  // 140b64e80
extern "C" void sub_140b656a0(char* a, float b);
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(char* a);  // 140b657e0
extern "C" void sub_140b657f0(char* a, char* b);
extern "C" void sub_140b65840(char* a, char* b);
extern "C" void sub_140b65810(char* a, char* b);
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* newChild);  // 1410910a0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HkObj180 {
    char pad[0x180];
    static void* operator new(size_t sz) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)(*((void**)tls + 11));
        void* p = ((void* (*)(hkMemoryAllocator*, uint64_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);
        *((uint16_t*)p + 4) = (uint16_t)sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkObj180() {
        hkpRagdollConstraintData_ctor_64e80(this);
    }
};
}

extern "C" void sub_1410b8d40(hkRagdollConstraintCinfo* cinfoIn /* src: GUESS (medium) */, Struct_1410b8d40_a2* dataOut /* src: GUESS (medium) */, Struct_1410b8d40_a3* cloneOpts /* src: GUESS (medium) */) {
    TagScope tag(0x32);
    Struct_1410b8d40_src* src = (Struct_1410b8d40_src*)cinfoIn->unk08;
    if (!dataOut) {
        dataOut = (Struct_1410b8d40_a2*)(new HkObj180());
    }
    _mm_storeu_ps((float*)&dataOut->unk30, _mm_loadu_ps((const float*)&src->unk30));
    _mm_storeu_ps((float*)&dataOut->unk40, _mm_loadu_ps((const float*)&src->unk40));
    _mm_storeu_ps((float*)&dataOut->unk50, _mm_loadu_ps((const float*)&src->unk50));
    _mm_storeu_ps((float*)&dataOut->unk60, _mm_loadu_ps((const float*)&src->unk60));
    _mm_storeu_ps((float*)&dataOut->unk70, _mm_loadu_ps((const float*)&src->unk70));
    _mm_storeu_ps((float*)&dataOut->unk80, _mm_loadu_ps((const float*)&src->unk80));
    _mm_storeu_ps((float*)&dataOut->unk90, _mm_loadu_ps((const float*)&src->unk90));
    _mm_storeu_ps((float*)&dataOut->unkA0, _mm_loadu_ps((const float*)&src->unkA0));
    dataOut->unk14C = src->unk14C;
    dataOut->unk15C = src->unk15C;
    dataOut->unk160 = src->unk160;
    dataOut->unk134 = src->unk134;
    dataOut->unk138 = src->unk138;
    sub_140b656a0((char*)dataOut, src->unk128);
    float scale = cloneOpts->scale;
    if (scale != kFloat_1_copy10) {
        __m128 vScale = _mm_set1_ps(scale);
        _mm_storeu_ps((float*)&dataOut->unk60, _mm_mul_ps(vScale, _mm_loadu_ps((const float*)&dataOut->unk60)));
        _mm_storeu_ps((float*)&dataOut->unkA0, _mm_mul_ps(_mm_loadu_ps((const float*)&dataOut->unkA0), vScale));
    }
    hkpConstraintMotor* m = (hkpConstraintMotor*)hkpRagdollConstraintData_getTwistMotor((char*)src);
    if (m) {
        hkpConstraintMotor* cloned = m->clone();
        sub_140b657f0((char*)dataOut, (char*)cloned);
        sub_140b65840((char*)dataOut, (char*)cloned);
        sub_140b65810((char*)dataOut, (char*)cloned);
        hkReferencedObject_RemoveReference((RefObj*)cloned);
        dataOut->unkC2 = src->unkC2;
    }
    ((void(__fastcall*)(char*, char*, char*))hkConstraintCinfo_CloneData)((char*)cinfoIn, (char*)dataOut, (char*)cloneOpts);
}
