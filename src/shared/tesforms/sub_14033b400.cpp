// name: GetEventData_Condition  // src: EXE (script command table entry 142089e90 "GetEventData": its condition function)
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;

// Opaque_14033b400_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b400_obj;

// Opaque_14033b400_queryObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b400_queryObj;

// Opaque_14033b400_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b400_tlsBase;

namespace {
// Struct_14033b400_threadBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033b400_threadBlk {
    unsigned char _pad_0[0x650];
    void* storyEvent;  // 650  src: GUESS (medium)
};
static_assert(sizeof(Struct_14033b400_threadBlk) == 0x658, "Struct_14033b400_threadBlk layout");
}
// sub_14033b400: zero *out, query two u16 values via sub_1404a90c0, call sub_140533db0 with TLS obj, store (double)(float)result, return 1.
extern "C" void TESParameters_SplitParameter(void* a, void* b, void* c);  // 1404a90c0
extern "C" int BGSStoryEventScriptFunctions_GetEventData(void* obj, int b, unsigned int c, TESForm* d);  // 140533db0
extern "C" unsigned int DAT_14369a278;

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14033b400(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033b400_queryObj* queryObj /* src: GUESS (medium) */, TESForm* callbackData /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    unsigned short queryA;  // src: GUESS (medium)
    unsigned short queryB;  // src: GUESS (medium)
    *outValue = 0.0;
    queryA = 0;
    queryB = 0;
    TESParameters_SplitParameter(queryObj, &queryA, &queryB);
    Opaque_14033b400_tlsBase* tlsBase = (Opaque_14033b400_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14033b400_threadBlk* threadBlk = (Struct_14033b400_threadBlk*)((char**)tlsBase)[g_tls_index];  // src: GUESS (medium)
    Opaque_14033b400_obj* obj = (Opaque_14033b400_obj*)threadBlk->storyEvent;  // src: GUESS (low)
    float result = (float)(unsigned int)BGSStoryEventScriptFunctions_GetEventData(obj, queryA, queryB, callbackData);  // src: GUESS (medium)
    *outValue = result;
    return 1;
}
