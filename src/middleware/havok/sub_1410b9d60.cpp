// name: hkRagdollLimitsConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// Populates or allocates a 0xD0-byte object from *(this+8) and calls sub_1410910a0.
#include "types/hkRagdollLimitsConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b9d60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9d60_a2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    float unk98;                        // 98
    float unk9C;                        // 9C
    unsigned char _pad_A0[0x10];
    float unkB0;  // B0
    unsigned char _pad_B4[0xC];
    float unkC0;                        // C0
    float unkC4;                        // C4
};
static_assert(sizeof(Struct_1410b9d60_a2) == 0xC8, "Struct_1410b9d60_a2 layout");
}

namespace {
// Struct_1410b9d60_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9d60_src {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    float unk98;                        // 98
    float unk9C;                        // 9C
    unsigned char _pad_A0[0x10];
    float unkB0;  // B0
    unsigned char _pad_B4[0xC];
    float unkC0;                        // C0
    float unkC4;                        // C4
};
static_assert(sizeof(Struct_1410b9d60_src) == 0xC8, "Struct_1410b9d60_src layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14325a844;
extern "C" void* hkpRagdollLimitsData_ctor_775b0(void* self, bool a2);  // 140b775b0
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* newChild);  // 1410910a0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct HkObjD0 {
    char pad[0xD0];
    static void* operator new(size_t n) {
        void* tls = TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)(*((void**)tls + 11));
        void* p = ((void* (*)(hkMemoryAllocator*, size_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, n);
        *((uint16_t*)p + 4) = (uint16_t)n;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkObjD0() { hkpRagdollLimitsData_ctor_775b0(this, false); }
};
}

extern "C" void sub_1410b9d60(hkRagdollLimitsConstraintCinfo* self /* src: GUESS (medium) */, Struct_1410b9d60_a2* clone /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */) {
    (void)unusedArg;
    TagScope scope(0x32);
    Struct_1410b9d60_src* src = (Struct_1410b9d60_src*)self->unk08;
    if (!clone) {
        clone = (Struct_1410b9d60_a2*)(new HkObjD0());
    }
    _mm_storeu_ps((float*)&clone->unk30, _mm_loadu_ps((const float*)&src->unk30));
    _mm_storeu_ps((float*)&clone->unk40, _mm_loadu_ps((const float*)&src->unk40));
    _mm_storeu_ps((float*)&clone->unk50, _mm_loadu_ps((const float*)&src->unk50));
    _mm_storeu_ps((float*)&clone->unk60, _mm_loadu_ps((const float*)&src->unk60));
    _mm_storeu_ps((float*)&clone->unk70, _mm_loadu_ps((const float*)&src->unk70));
    _mm_storeu_ps((float*)&clone->unk80, _mm_loadu_ps((const float*)&src->unk80));
    clone->unkB0 = src->unkB0;
    clone->unkC0 = src->unkC0;
    clone->unkC4 = src->unkC4;
    clone->unk98 = src->unk98;
    clone->unk9C = src->unk9C;
    hkConstraintCinfo_CloneData((char*)self, (char*)clone);
}
