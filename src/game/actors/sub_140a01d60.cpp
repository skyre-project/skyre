// name: Papyrus_Actor_RestoreActorValue  // src: EXE (Papyrus native registration "Actor"."RestoreActorValue")
// Script-variable lookup: reject missing/non-modifiable entries with an error, else forward to sub_1406c47f0 with a sign-adjusted float.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a01d60_nameArg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01d60_nameArg {
    void* actorValueName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a01d60_nameArg) == 0x8, "Struct_140a01d60_nameArg layout");
}

namespace {
// Struct_140a01d60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a01d60_record {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a01d60_record) == 0x68, "Struct_140a01d60_record layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* p);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* obj, const void* msg, const BSScript__IVirtualMachine* a1, unsigned int a2);  // 140a0e650
extern "C" char* DAT_14219dec8;
extern "C" char DAT_1419952c0[];
extern "C" char DAT_1419952d0[];

extern "C" void sub_140a01d60(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, int errCtxArg /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, Struct_140a01d60_nameArg* nameArg /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    int avIndex = ActorValueList_LookupActorValueByName(nameArg->actorValueName);  // src: GUESS (medium)
    const char* msg;  // src: GUESS (medium)
    if (avIndex == 0xA4) {
        msg = str_DoesNotExist;
    } else {
        Struct_140a01d60_record* record = (Struct_140a01d60_record*)*(char**)(g_ActorValueList_ctor_pTable + (long long)avIndex * 8 + 8);  // src: GUESS (medium)
        unsigned flags = record->flags;  // src: GUESS (medium)
        // bit 14 set means the entry is not modifiable: report an error
        if (((flags >> 14) & 1) == 0) {
            // |value| via sign-bit mask; bit 9 flips the sign
            __m128 absValue = _mm_and_ps(_mm_set_ss(value), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff)));  // src: GUESS (medium)
            if ((flags >> 9) & 1)
                absValue = _mm_xor_ps(absValue, _mm_castsi128_ps(_mm_set1_epi32(0x80000000)));
            target->ApplyActorValueDelta(avIndex, _mm_cvtss_f32(absValue));
            return;
        }
        msg = str_CannotBeModifiedInScripts;
    }
    SkyrimScript_LogAVError(nameArg->actorValueName, msg, self, errCtxArg);
}
