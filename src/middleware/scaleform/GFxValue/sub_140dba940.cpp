// name: GASDateProto::DateSetMilliseconds  // src: GUESS (confidence: medium) (ActionScript setMilliseconds: changes the rest of the local time by 1000)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dba940: date-field guard; updates record at (a1[+0x10]-0x20) from a parsed value and tail-calls/returns via helpers
#include "types/GASFnCall.h"
#include "types/Struct_140dba5c0.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dba940_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dba940_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dba940_a1) == 0x40, "Struct_140dba940_a1 layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void** self, int id);  // 140d0c7f0
extern "C" long long GASDate_UpdateGMT(Struct_140dba5c0* p);  // 140dbdbe0
extern "C" char DAT_141a2d528[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140dba940(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23))
        return ((long long (*)(char*, char*, void*, void*))GASFnCall_ThisPtrError)((char*)fnCall, str_Date, nullptr, nullptr);
    long long result = (long long)fnCall->ThisPtr;
    Struct_140dba5c0* object = (Struct_140dba5c0*)(result - 0x20);
    if (!result)
        object = 0;
    if (fnCall->NArgs >= 1) {
        char* argumentSlot = GASFnCall_Arg((void**)fnCall, 0);
        double newMilliseconds = GASValue_ToNumber((Val*)argumentSlot, (char*)fnCall->Env);
        int unk88 = object->localTimeOfDayMs;
        int timeShift = (int)newMilliseconds - unk88 % 0x3E8;
        object->localTimeMs += timeShift;
        object->localTimeOfDayMs = unk88 + timeShift;
        return GASDate_UpdateGMT(object);
    }
    return result;
}
