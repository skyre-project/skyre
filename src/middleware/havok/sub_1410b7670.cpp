// name: hkHingeLimitsConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0xB0-byte record from a1+8 into a2 (allocating via TLS pool if a2 is null), then calls sub_1410910a0 under TLS tag 0x32.
#include "types/hkHingeLimitsConstraintCinfo.h"
#include "types/hkpHingeLimitsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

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
    hkpHingeLimitsData* unk08 = (hkpHingeLimitsData*)self->constraintData;
    hkpHingeLimitsData* hingeLimitsData = (hkpHingeLimitsData*)oldData;
    if (!oldData) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = t->heap;
        hkpHingeLimitsData* memory = (hkpHingeLimitsData*)heap->blockAlloc(0xB0);
        memory->memSizeAndFlags = 0xB0;
        hingeLimitsData = (hkpHingeLimitsData*)hkpHingeLimitsData_ctor(memory);
    }
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationA.col0.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationA));
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationA.col1.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationA.col1));
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationA.col2.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationA.col2));
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationB.col0.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationB));
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationB.col1.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationB.col1));
    _mm_storeu_ps((float*)&hingeLimitsData->atoms.rotations.rotationB.col2.x, _mm_loadu_ps((float*)&unk08->atoms.rotations.rotationB.col2));
    hingeLimitsData->atoms.angLimit.minAngle = unk08->atoms.angLimit.minAngle;
    hingeLimitsData->atoms.angLimit.maxAngle = unk08->atoms.angLimit.maxAngle;
    hkConstraintCinfo_CloneData(self, hingeLimitsData, cloneOpts);
}
