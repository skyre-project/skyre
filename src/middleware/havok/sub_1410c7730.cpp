// name: alignConstraintSpacesToChildren  // src: LE_MAP (?alignConstraintSpacesToChildren@@YA?AW4hkResult@@ABV?$hkArrayBase@PAVhkpConstraintInstance@@@@@Z, matched by unique string "Unusual : Aligning constraint spaces of a stiff ...")
// locals: src: GUESS (confidence: medium) (named from their use)
// Ragdoll utils: align constraint spaces of stiff springs over a list of objects; returns 0.
#include "types/hkError.h"
#include "types/hkpEntity.h"
#include "types/Struct_1410c74b0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410c7730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c7730_a1 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c7730_a1) == 0xC, "Struct_1410c7730_a1 layout");
}

extern "C" char CheckConstraintType(Struct_1410c74b0* constraint, char warn);  // 1410c75a0
extern "C" void* crt_accessConstraintPivotA(Struct_1410c74b0* self);  // 1410c73d0
extern "C" void* crt_accessConstraintPivotB(Struct_1410c74b0* constraint);
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" void* DAT_14325a898;
extern "C" char DAT_141a92330[];
extern "C" char DAT_141a92380[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1410c7730(Struct_1410c7730_a1* constraints /* src: GUESS (medium) */) {
    int n = constraints->count;
    for (int i = 0; i < n; ++i) {
        Struct_1410c74b0* object = (Struct_1410c74b0*)((char**)(*(char**)constraints))[i];
        if (CheckConstraintType(object, 1)) {
            hkpEntity* unk30 = (hkpEntity*)object->unk30;
            __m128 inputPos = *(__m128*)&((hkpEntity*)object->unk28)->motion.motionState.transform.translation;
            *(__m128*)crt_accessConstraintPivotA(object) = _mm_setzero_ps();
            char* pivotB = (char*)crt_accessConstraintPivotB(object);
            hkVector4_setTransformedInversePos((__m128*)pivotB, (const __m128*)&unk30->motion.motionState, &inputPos);
        }
        void* obj = object->unk18;
        if ((*(unsigned (**)(void*))(*(char**)obj + 0x58))(obj) == 8) {
            void* errorStream[4];
            char buffer[536];
            hkErrStream_ctor(errorStream, buffer, 0x200);
            hkOstream_write_char_const((char*)errorStream, str_UnusualAligningConstraintSpacesOfAStiff);
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBA876D, buffer, str_UtilsHkaRagdollUtilsCpp, 0x133);
            hkOstream_dtor_aeed0(errorStream);
        }
    }
    return 0;
}
