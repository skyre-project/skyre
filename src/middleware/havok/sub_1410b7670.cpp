// name: hkHingeLimitsConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0xB0-byte record from a1+8 into a2 (allocating via TLS pool if a2 is null), then calls sub_1410910a0 under TLS tag 0x32.
#include "types/hkHingeLimitsConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b7670_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7670_v2 {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    float unk60;  // 60
    unsigned char _pad_64[0xC];
    float unk70;  // 70
    unsigned char _pad_74[0xC];
    float unk80;  // 80
    unsigned char _pad_84[0x10];
    float minAngle;                        // 94  src: GUESS (low)
    float maxAngle;                        // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b7670_v2) == 0x9C, "Struct_1410b7670_v2 layout");
}

namespace {
// Struct_1410b7670_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7670_v6 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x14];          // 80  src: SHAPE (embedded object: address only)
    float minAngle;                        // 94  src: GUESS (low)
    float maxAngle;                        // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b7670_v6) == 0x9C, "Struct_1410b7670_v6 layout");
}

namespace {
// Struct_1410b7670_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b7670_v8 {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b7670_v8) == 0xA, "Struct_1410b7670_v8 layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" void hkConstraintCinfo_CloneData(void*, void*, void*);  // 1410910a0
extern "C" void* hkpHingeLimitsData_ctor(void*);  // 140b76f00

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope(char* tls) : slot((unsigned int*)(tls + 0x768)), old(*slot) { *slot = 0x32; }
    ~TagScope() { *slot = old; }
};
}

struct Opaque_1410b7670_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1410b7670(hkHingeLimitsConstraintCinfo* self /* src: GUESS (medium) */, void* oldData /* src: GUESS (medium) */, Opaque_1410b7670_a3* cloneOpts /* src: GUESS (medium) */) {
    char* tls = (char*)((void**)__readgsqword(0x58))[g_tls_index];
    TagScope g(tls);
    Struct_1410b7670_v6* unk08 = (Struct_1410b7670_v6*)self->constraintData;
    Struct_1410b7670_v2* hingeLimitsData = (Struct_1410b7670_v2*)oldData;
    if (!oldData) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = t->heap;
        Struct_1410b7670_v8* memory = (Struct_1410b7670_v8*)heap->blockAlloc(0xB0);
        memory->memSize = 0xB0;
        hingeLimitsData = (Struct_1410b7670_v2*)hkpHingeLimitsData_ctor(memory);
    }
    _mm_storeu_ps((float*)&hingeLimitsData->unk30, _mm_loadu_ps((float*)&unk08->unk30));
    _mm_storeu_ps((float*)&hingeLimitsData->unk40, _mm_loadu_ps((float*)&unk08->unk40));
    _mm_storeu_ps((float*)&hingeLimitsData->unk50, _mm_loadu_ps((float*)&unk08->unk50));
    _mm_storeu_ps((float*)&hingeLimitsData->unk60, _mm_loadu_ps((float*)&unk08->unk60));
    _mm_storeu_ps((float*)&hingeLimitsData->unk70, _mm_loadu_ps((float*)&unk08->unk70));
    _mm_storeu_ps((float*)&hingeLimitsData->unk80, _mm_loadu_ps((float*)&unk08->unk80));
    hingeLimitsData->minAngle = unk08->minAngle;
    hingeLimitsData->maxAngle = unk08->maxAngle;
    hkConstraintCinfo_CloneData(self, hingeLimitsData, cloneOpts);
}
