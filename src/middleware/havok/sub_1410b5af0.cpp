// name: hkBallAndSocketConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0x30-byte transform block (scaled by a3->f68 when != 1.0) into a target object and calls sub_1410910a0 under a TLS tag scope.
#include "types/hkBallAndSocketConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBallAndSocketConstraintData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b5af0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5af0_v4 {
    unsigned char _pad_0[0x30];
    float pivotA;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float pivotB;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5af0_v4) == 0x44, "Struct_1410b5af0_v4 layout");
}

namespace {
// Struct_1410b5af0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5af0_v8 {
    unsigned char _pad_0[0x30];
    float pivotA;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float pivotB;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5af0_v8) == 0x44, "Struct_1410b5af0_v8 layout");
}

namespace {
// Struct_1410b5af0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b5af0_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5af0_a3) == 0x6C, "Struct_1410b5af0_a3 layout");
}

// hkpBallAndSocketConstraintData in sub_1410b5af0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;

extern "C" void* hkpBallAndSocketConstraintData_ctor(char* self);  // 140b65b50
extern "C" void hkConstraintCinfo_CloneData(void* a, void* b, void* c);  // 1410910a0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* base) : slot((unsigned*)(base + 0x768)), old(*slot) { *slot = 0x32; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410b5af0(hkBallAndSocketConstraintCinfo* self /* src: GUESS (medium) */, char* oldData /* src: GUESS (medium) */, Struct_1410b5af0_a3* cloneOpts /* src: GUESS (medium) */) {
    Struct_1410b5af0_v4* socketConstraintData = (Struct_1410b5af0_v4*)oldData;
    unsigned int idx = g_tls_index;
    char* tls = ((char**)__readgsqword(0x58))[idx];
    TagScope tag(tls);
    Struct_1410b5af0_v8* unk08 = (Struct_1410b5af0_v8*)self->constraintData;
    if (!oldData) {
        hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = t->heap;
        hkpBallAndSocketConstraintData* p = (hkpBallAndSocketConstraintData*)o->blockAlloc(0x70);
        p->memSizeAndFlags = 0x70;
        socketConstraintData = (Struct_1410b5af0_v4*)hkpBallAndSocketConstraintData_ctor((char*)p);
    }
    __m128 srcVec = _mm_loadu_ps((float*)&unk08->pivotA);
    _mm_storeu_ps((float*)&socketConstraintData->pivotA, srcVec);
    _mm_storeu_ps((float*)&socketConstraintData->pivotB, _mm_loadu_ps((float*)&unk08->pivotB));
    __m128 scale = _mm_set_ss(cloneOpts->scale);
    if (_mm_cvtss_f32(scale) != 1.0f) {
        __m128 scaleVector = _mm_shuffle_ps(scale, scale, 0);
        _mm_storeu_ps((float*)&socketConstraintData->pivotA, _mm_mul_ps(scaleVector, srcVec));
        _mm_storeu_ps((float*)&socketConstraintData->pivotB, _mm_mul_ps(_mm_loadu_ps((float*)&socketConstraintData->pivotB), scaleVector));
    }
    hkConstraintCinfo_CloneData(self, socketConstraintData, cloneOpts);
}
