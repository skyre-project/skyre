// name: hkPrismaticConstraintCinfo::CloneData  // src: LE_MAP (?CloneData@hkPrismaticConstraintCinfo@@UAEXPAVhkpConstraintData@@AAVNiCloningProcess@@@Z, matched by vtable slot 0x1 of hkPrismaticConstraintCinfo)
// sub_141092690: clone/scale rigid body cinfo and forward to sub_1410910a0
#include "types/hkPrismaticConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_HkAllocObj_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HkAllocObj_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_141092690_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141092690_dst {
    unsigned char _pad_0[0x30];
    unsigned char frameAxisXOfA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfA[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameAxisXOfB[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfB[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfB[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotB[0x12];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB2;                // B2
    unsigned char _pad_B3[0x19];
    float unkCC;  // CC
    unsigned char _pad_D0[0x10];
    float firstLinearLimit;                        // E0  src: GUESS (low)
    float secondLinearLimit;                        // E4  src: GUESS (low)
};
static_assert(sizeof(Struct_141092690_dst) == 0xE8, "Struct_141092690_dst layout");
}

namespace {
// Struct_141092690_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141092690_src {
    unsigned char _pad_0[0x30];
    unsigned char frameAxisXOfA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfA[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotA[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char frameAxisXOfB[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisYOfB[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char frameAxisZOfB[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char pivotB[0x12];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkB2;                // B2
    unsigned char _pad_B3[0xD];
    void* shape;  // C0  src: GUESS (low)
    unsigned char _pad_C8[0x4];
    float unkCC;  // CC
    unsigned char _pad_D0[0x10];
    float firstLinearLimit;                        // E0  src: GUESS (low)
    float secondLinearLimit;                        // E4  src: GUESS (low)
};
static_assert(sizeof(Struct_141092690_src) == 0xE8, "Struct_141092690_src layout");
}

namespace {
// Struct_141092690_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092690_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141092690_a3) == 0x6C, "Struct_141092690_a3 layout");
}

namespace {
struct RefObj {
    void** vtbl;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" float DAT_141b5be28;

extern "C" char* hkpPrismaticConstraintData_ctor_4f760(void* p);  // 140b4f760
extern "C" void hkpPrismaticConstraintData_setMotor(char* self, char* motor);  // 140b4fdb0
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

struct HkAllocObj {
    char pad[0xF0];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
        void* p = ((void* (*)(hkMemoryAllocator*, size_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);
        *(uint16_t*)&((Struct_HkAllocObj_p*)p)->unk08 = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkAllocObj() {
        hkpPrismaticConstraintData_ctor_4f760(this);
    }
};
}

extern "C" void sub_141092690(hkPrismaticConstraintCinfo* cinfoIn /* src: GUESS (medium) */, char* dataOut /* src: GUESS (medium) */, Struct_141092690_a3* cloneOpts /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    Struct_141092690_src* src = (Struct_141092690_src*)cinfoIn->constraintData;
    Struct_141092690_dst* dst = (Struct_141092690_dst*)dataOut;
    if (!dataOut) {
        dst = (Struct_141092690_dst*)(new HkAllocObj());
    }

    *(__m128*)dst->frameAxisXOfA = *(__m128*)src->frameAxisXOfA;
    *(__m128*)dst->frameAxisYOfA = *(__m128*)src->frameAxisYOfA;
    *(__m128*)dst->frameAxisZOfA = *(__m128*)src->frameAxisZOfA;
    *(__m128*)dst->pivotA = *(__m128*)src->pivotA;
    *(__m128*)dst->frameAxisXOfB = *(__m128*)src->frameAxisXOfB;
    *(__m128*)dst->frameAxisYOfB = *(__m128*)src->frameAxisYOfB;
    *(__m128*)dst->frameAxisZOfB = *(__m128*)src->frameAxisZOfB;
    *(__m128*)dst->pivotB = *(__m128*)src->pivotB;
    dst->secondLinearLimit = src->secondLinearLimit;
    dst->firstLinearLimit = src->firstLinearLimit;
    dst->unkCC = src->unkCC;

    float scale = cloneOpts->scale;
    if (scale != kFloat_1_copy10) {
        __m128 vScale = _mm_set_ss(scale);
        __m128 vShuf = _mm_shuffle_ps(vScale, vScale, 0);
        *(__m128*)dst->pivotA = _mm_mul_ps(vShuf, *(__m128*)dst->pivotA);
        *(__m128*)dst->pivotB = _mm_mul_ps(vShuf, *(__m128*)dst->pivotB);
        dst->firstLinearLimit = scale * dst->firstLinearLimit;
        dst->secondLinearLimit = scale * dst->secondLinearLimit;
    }

    void* shape = src->shape;
    if (shape) {
        char* cloned = (*(char*(__fastcall**)(void*))(*(char**)shape + 0x18))(shape);
        hkpPrismaticConstraintData_setMotor((char*)dst, cloned);
        hkReferencedObject_RemoveReference((RefObj*)cloned);
        dst->unkB2 = src->unkB2;
    }

    hkConstraintCinfo_CloneData((char*)cinfoIn, (char*)dst);
}
