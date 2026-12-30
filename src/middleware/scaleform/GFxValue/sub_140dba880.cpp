// name: GASDateProto::DateSetHours  // src: GUESS (confidence: medium) (ActionScript setHours: changes the local time of the day by the difference to the argument)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: checks type 0x23 on the object, applies a time-delta adjustment to the record at +0x10/+0x20 and returns the result.
#include "types/GASFnCall.h"
#include "types/Struct_140dba5c0.h"
#include "global_names.h"

namespace {
// Struct_140dba880_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dba880_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dba880_a1) == 0x40, "Struct_140dba880_a1 layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void** self, int id);  // 140d0c7f0
extern "C" long long GASDate_UpdateGMT(Struct_140dba5c0* p);  // 140dbdbe0
extern "C" char DAT_141a2d528[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140dba880(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
        return 0;
    }
    char* result = (char*)fnCall->ThisPtr;
    Struct_140dba5c0* object = (Struct_140dba5c0*)((char*)result - 0x20);
    if (!result)
        object = 0;
    if (fnCall->NArgs >= 1) {
        char* argumentSlot = GASFnCall_Arg((void**)fnCall, 0);
        double newHours = GASValue_ToNumber((Val*)argumentSlot, (char*)fnCall->Env);
        int unk88 = object->localTimeOfDayMs;
        int timeShift = 0x36EE80 * ((int)newHours - unk88 / 0x36EE80);
        object->localTimeMs += timeShift;
        object->localTimeOfDayMs = unk88 + timeShift;
        return GASDate_UpdateGMT(object);
    }
    return (long long)result;
}
