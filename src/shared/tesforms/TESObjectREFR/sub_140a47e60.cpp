// name: Papyrus_ObjectReference_ProcessTrapHit  // src: EXE (Papyrus native registration "ObjectReference"."ProcessTrapHit")
// sub_140a47e60: build a trap-argument record from stack floats and dispatch via a3 vtable +0x2C0 (null trap -> error vfunc +0x10).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
struct TrapArgs {
    int v0;
    float f4;
    long long q8;
    float f10;
    int i14;
    float f18;
    unsigned char b1c;
    __m128 x20;
    __m128 x30;
    int i40;
};
}

extern "C" int DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);  // 14017e640

extern "C" long long sub_140a47e60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */,
                                   unsigned errorSourceId /* src: GUESS (low) */, TESObjectREFR* dispatcher /* src: GUESS (medium) */,
                                   TESObjectREFR* trapRef /* src: GUESS (medium) */,
                                   float valueA /* src: GUESS (low) */,
                                   float valueB /* src: GUESS (low) */,
                                   float valueC /* src: GUESS (low) */,
                                   float valueD /* src: GUESS (low) */,
                                   float valueE /* src: GUESS (low) */,
                                   float valueF /* src: GUESS (low) */,
                                   float valueG /* src: GUESS (low) */,
                                   float valueH /* src: GUESS (low) */,
                                   int intArg /* src: GUESS (low) */,
                                   float floatArg /* src: GUESS (low) */) {
    // A null trap is reported through the error sink's virtual message slot.
    if (!trapRef)
        return ((long long (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot process a None trap", errorSourceId, 2);

    __m128 packedB /* src: GUESS (low) */ = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(valueF), _mm_set_ss(valueH)),
                                                            _mm_unpacklo_ps(_mm_set_ss(valueG), _mm_setzero_ps()));
    __m128 packedA /* src: GUESS (low) */ = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(valueC), _mm_set_ss(valueE)),
                                                            _mm_unpacklo_ps(_mm_set_ss(valueD), _mm_setzero_ps()));

    int trapFormId /* src: GUESS (medium) */;
    if ((trapRef->_refCount & 0x3FF) != 0) {
        unsigned formIdOut /* src: GUESS (low) */;
        CreateRefHandle(&formIdOut, trapRef);
        trapFormId = formIdOut;
    } else {
        trapFormId = BSUntypedPointerHandle_16_10_hNull;
    }

    TrapArgs trapArgs /* src: GUESS (medium) */;
    trapArgs.v0 = trapFormId;
    trapArgs.f4 = valueA;
    trapArgs.q8 = 0;
    trapArgs.f10 = valueB;
    trapArgs.i14 = 0;
    trapArgs.f18 = floatArg;
    trapArgs.b1c = 0;
    trapArgs.x20 = packedA;
    trapArgs.x30 = packedB;
    trapArgs.i40 = intArg;
    return ((long long (*)(long long*, void*))(*(TESObjectREFR_vtbl**)dispatcher)->DoTrap1)((long long*)dispatcher, &trapArgs);
}
