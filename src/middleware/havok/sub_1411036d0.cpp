// name: hkPointToPathConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies a 0xC0-byte object state into a (possibly new) target under a TLS tag scope, scales it if a3->0x68 != 1.0, then calls sub_1410910a0.
#include "types/hkPointToPathConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411036d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411036d0_v6 {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1411036d0_v6) == 0x76C, "Struct_1411036d0_v6 layout");
}

namespace {
// Struct_1411036d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411036d0_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411036d0_a3) == 0x6C, "Struct_1411036d0_a3 layout");
}

namespace {
// Struct_1411036d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411036d0_v10 {
    unsigned char _pad_0[0x8];
    unsigned short memorySize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411036d0_v10) == 0xA, "Struct_1411036d0_v10 layout");
}

namespace {
// Struct_1411036d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411036d0_v4 {
    unsigned char _pad_0[0x38];
    float unk38;                        // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char pivotA[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char pivotB[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411036d0_v4) == 0xB8, "Struct_1411036d0_v4 layout");
}

namespace {
// Struct_1411036d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411036d0_v8 {
    unsigned char _pad_0[0x38];
    float unk38;                        // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char pivotA[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char pivotB[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411036d0_v8) == 0xB8, "Struct_1411036d0_v8 layout");
}

extern "C" void* hkpPointToPathConstraintData_ctor_73660(void*);  // 140b73660
extern "C" void hkConstraintCinfo_CloneData(void*, void*, void*);  // 1410910a0
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned long DAT_14325a844;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411036d0(hkPointToPathConstraintCinfo* self /* src: GUESS (medium) */, char* oldData /* src: GUESS (medium) */, Struct_1411036d0_a3* cloneOpts /* src: GUESS (medium) */) {
    Struct_1411036d0_v6* tlsBlock = (Struct_1411036d0_v6*)((void**)__readgsqword(0x58))[g_tls_index];
    TagScope tag((unsigned*)&tlsBlock->memContext, 0x32);
    Struct_1411036d0_v8* unk08 = (Struct_1411036d0_v8*)self->constraintData;
    Struct_1411036d0_v4* pathConstraintData = (Struct_1411036d0_v4*)oldData;
    if (!oldData) {
        hkMemoryAllocator* allocator = (hkMemoryAllocator*)(*(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
        Struct_1411036d0_v10* memory = (Struct_1411036d0_v10*)allocator->blockAlloc(0xC0);
        memory->memorySize = 0xC0;
        pathConstraintData = (Struct_1411036d0_v4*)hkpPointToPathConstraintData_ctor_73660(memory);
    }
    pathConstraintData->unk38 = unk08->unk38;
    pathConstraintData->unk3C = unk08->unk3C;
    _mm_storeu_ps((float*)&pathConstraintData->unk40, _mm_loadu_ps((float*)&unk08->unk40));
    _mm_storeu_ps((float*)&pathConstraintData->unk50, _mm_loadu_ps((float*)&unk08->unk50));
    _mm_storeu_ps((float*)&pathConstraintData->unk60, _mm_loadu_ps((float*)&unk08->unk60));
    _mm_storeu_ps((float*)&pathConstraintData->pivotA, _mm_loadu_ps((float*)&unk08->pivotA));
    _mm_storeu_ps((float*)&pathConstraintData->unk80, _mm_loadu_ps((float*)&unk08->unk80));
    _mm_storeu_ps((float*)&pathConstraintData->unk90, _mm_loadu_ps((float*)&unk08->unk90));
    _mm_storeu_ps((float*)&pathConstraintData->unkA0, _mm_loadu_ps((float*)&unk08->unkA0));
    __m128 pivotVec = _mm_loadu_ps((float*)&unk08->pivotB);
    _mm_storeu_ps((float*)&pathConstraintData->pivotB, pivotVec);
    float f = cloneOpts->scale;
    if (f != 1.0f) {
        __m128 x = _mm_set_ss(f);
        __m128 s = _mm_shuffle_ps(x, x, 0);
        _mm_storeu_ps((float*)&pathConstraintData->pivotA, _mm_mul_ps(_mm_loadu_ps((float*)&pathConstraintData->pivotA), s));
        _mm_storeu_ps((float*)&pathConstraintData->pivotB, _mm_mul_ps(pivotVec, s));
    }
    hkConstraintCinfo_CloneData(self, pathConstraintData, cloneOpts);
}
