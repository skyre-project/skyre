// name: hkpDashpotAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkpDashpotAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
// locals: src: GUESS (confidence: medium) (named from their use)
// TtDashpot: blends two transform sets by a scaled float, updates a1[7], dispatches via vtable +0xA0, traces TLS records.
#include "types/hkStepInfo.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba2aa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba2aa0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_a1) == 0x58, "Struct_140ba2aa0_a1 layout");
}

namespace {
// Struct_140ba2aa0_p1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140ba2aa0_p1 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x20];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk170[0xC0];         // 170  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x8];          // 230  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_p1) == 0x238, "Struct_140ba2aa0_p1 layout");
}

namespace {
// Struct_140ba2aa0_p2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140ba2aa0_p2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x20];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk170[0xC0];         // 170  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x8];          // 230  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_p2) == 0x238, "Struct_140ba2aa0_p2 layout");
}

namespace {
// Struct_140ba2aa0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2aa0_v13 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_v13) == 0x18, "Struct_140ba2aa0_v13 layout");
}

namespace {
// Struct_140ba2aa0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2aa0_v5 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_v5) == 0x18, "Struct_140ba2aa0_v5 layout");
}

namespace {
// Struct_140ba2aa0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2aa0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140ba2aa0_Value) == 0x20, "Struct_140ba2aa0_Value layout");
}

namespace {
// Struct_140ba2aa0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2aa0_result {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140ba2aa0_result) == 0x20, "Struct_140ba2aa0_result layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141829450[];
extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

extern "C" unsigned long long* sub_140ba2aa0(__m128* self, hkStepInfo* stepInfo) {
    Struct_140ba2aa0_Value* Value = (Struct_140ba2aa0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ba2aa0_v5* unk08 = (Struct_140ba2aa0_v5*)Value->unk08;
    if ((unsigned long long)unk08 < Value->unk18) {
        unk08->unk00 = "TtDashpot";
        unsigned long long t = __rdtsc();
        unk08->unk08 = t;
        Value->unk08 = (unsigned long long)&unk08->unk10;
    }
    Struct_140ba2aa0_p1* p1 = (Struct_140ba2aa0_p1*)self[3].m128_u64[0];
    Struct_140ba2aa0_p2* p2 = (Struct_140ba2aa0_p2*)self[3].m128_u64[1];
    float impulseScale = stepInfo->deltaTime * 151.0f;
    __m128 v14, v15, negatedImpulse;
    hkVector4_setTransformedPos_a71c0(&v14, &p1->unk170, ((Struct_140ba2aa0_a1*)self)->unk40);
    hkVector4_setTransformedPos_a71c0(&v15, &p2->unk170, ((Struct_140ba2aa0_a1*)self)->unk50);
    float strengthScale = impulseScale * self[6].m128_f32[0];
    impulseScale = impulseScale * self[6].m128_f32[1];
    self[7] = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(impulseScale), _mm_set_ss(impulseScale), 0),
                   _mm_sub_ps(*(__m128*)&p1->unk230, *(__m128*)&p2->unk230)),
        _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(strengthScale), _mm_set_ss(strengthScale), 0),
                   _mm_sub_ps(v14, v15)));
    negatedImpulse = _mm_mul_ps(*(__m128*)kVec4_Neg1, self[7]);
    hkpEntity_Activate((char*)p1);
    {
        char* o = (char*)&p1->motion;
        (*(void (**)(void*, void*, void*))(*(char**)o + 0xa0))(o, &negatedImpulse, &v14);
    }
    hkpEntity_Activate((char*)p2);
    {
        char* o = (char*)&p2->motion;
        (*(void (**)(void*, void*, void*))(*(char**)o + 0xa0))(o, &self[7], &v15);
    }
    Struct_140ba2aa0_result* result = (Struct_140ba2aa0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ba2aa0_result* monitorStream = result;
    Struct_140ba2aa0_v13* timerCommand = (Struct_140ba2aa0_v13*)result->unk08;
    if ((unsigned long long)timerCommand < result->unk18) {
        timerCommand->unk00 = str_Et;
        result = (Struct_140ba2aa0_result*)__rdtsc();
        timerCommand->unk08 = (unsigned int)(unsigned long long)result;
        monitorStream->unk08 = (unsigned long long)&timerCommand->unk10;
    }
    return (unsigned long long*)result;
}
