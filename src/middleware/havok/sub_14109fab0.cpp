// name: hkHingeConstraintCinfo::CloneData  // src: LE_MAP (?CloneData@hkHingeConstraintCinfo@@UAEXPAVhkpConstraintData@@AAVNiCloningProcess@@@Z, matched by vtable slot 0x1 of hkHingeConstraintCinfo)
// Under alloc tag 0x32: when no constraint data is given allocates 0xe0 bytes from the thread's Havok allocator and
// constructs one (sub_140b62cf0); copies the atoms +0x30..+0xaf from the template at this+0x8; when the scale at
// a3+0x68 is not 1 multiplies the two pivot vectors (+0x60, +0xa0) by it; then sub_1410910a0(this, data, a3).
#include "types/hkHingeConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109fab0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fab0_data {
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
    unsigned char _pad_84[0xC];
    float unk90;  // 90
    unsigned char _pad_94[0xC];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_14109fab0_data) == 0xA4, "Struct_14109fab0_data layout");
}

namespace {
// Struct_14109fab0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fab0_src {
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
    unsigned char _pad_84[0xC];
    float unk90;  // 90
    unsigned char _pad_94[0xC];
    float unkA0;  // A0
};
static_assert(sizeof(Struct_14109fab0_src) == 0xA4, "Struct_14109fab0_src layout");
}

namespace {
// Struct_14109fab0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fab0_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14109fab0_a3) == 0x6C, "Struct_14109fab0_a3 layout");
}

namespace {
// Struct_14109fab0_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fab0_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_14109fab0_mem) == 0xA, "Struct_14109fab0_mem layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void* hkpHingeConstraintData_ctor(char* self);  // 140b62cf0
extern "C" void hkConstraintCinfo_CloneData(void*, void*, void*);  // 1410910a0
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned saved;
    __forceinline TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    __forceinline ~TagScope() { core1_tlsAllocTag = saved; }
};
}  // namespace

extern "C" void sub_14109fab0(hkHingeConstraintCinfo* self, Struct_14109fab0_data* data, Struct_14109fab0_a3* cloneOpts /* src: GUESS (medium) */) {
    TagScope tag(0x32);
    const Struct_14109fab0_src* src = (Struct_14109fab0_src*)self->unk08;
    if (!data) {
        void** router = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        Struct_14109fab0_mem* mem = (Struct_14109fab0_mem*)(char*)((hkMemoryAllocator*)router)->blockAlloc(0xe0);
        mem->unk08 = 0xe0;
        data = (Struct_14109fab0_data*)hkpHingeConstraintData_ctor((char*)mem);
    }
    _mm_storeu_ps(&data->unk30, _mm_loadu_ps(&src->unk30));
    _mm_storeu_ps(&data->unk40, _mm_loadu_ps(&src->unk40));
    _mm_storeu_ps(&data->unk50, _mm_loadu_ps(&src->unk50));
    _mm_storeu_ps(&data->unk60, _mm_loadu_ps(&src->unk60));
    _mm_storeu_ps(&data->unk70, _mm_loadu_ps(&src->unk70));
    _mm_storeu_ps(&data->unk80, _mm_loadu_ps(&src->unk80));
    _mm_storeu_ps(&data->unk90, _mm_loadu_ps(&src->unk90));
    __m128 pivotB = _mm_loadu_ps(&src->unkA0);
    _mm_storeu_ps(&data->unkA0, pivotB);
    float scale = cloneOpts->scale;
    if (scale != 1.0f && data) {
        __m128 s = _mm_set_ss(scale);
        s = _mm_shuffle_ps(s, s, 0x00);
        _mm_storeu_ps(&data->unk60, _mm_mul_ps(s, _mm_loadu_ps(&data->unk60)));
        _mm_storeu_ps(&data->unkA0, _mm_mul_ps(pivotB, s));
    }
    hkConstraintCinfo_CloneData(self, data, cloneOpts);
}
