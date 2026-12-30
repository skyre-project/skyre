// name: GASDateProto::DateSetUTCMinutes_Or_Seconds  // src: GUESS (confidence: low) (changes a part of the UTC time of the day by the difference to the argument)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbbce0: type-0x23 gate with "Date" fallback; accumulates a millisecond delta into the record at +0x68/+0x70.
#include "types/GASFnCall.h"
#include "types/Struct_140dbb650.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140dbbce0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbbce0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dbbce0_a1) == 0x40, "Struct_140dbbce0_a1 layout");
}
struct Val;
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(void** self, int id);  // 140d0c7f0
extern "C" long long GASDateObject_UpdateLocal(Struct_140dbb650* p);  // 140dbdd00
extern "C" char DAT_141a2d528[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140dbbce0(GASFnCall* self /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(self, 0x23)) {
        GASFnCall_ThisPtrError((char*)self, str_Date, 0, 0);
        return 0;
    }
    long long result = (long long)self->ThisPtr;
    Struct_140dbb650* date = (Struct_140dbb650*)(result ? (char*)(result - 0x20) : 0);
    if (self->NArgs >= 1) {
        char* argumentSlot = GASFnCall_Arg((void**)self, 0);
        double newSeconds = GASValue_ToNumber((Val*)argumentSlot, (char*)self->Env);
        int unk70 = date->gmtTimeOfDayMs;
        int timeShift = 0x3E8 * ((int)newSeconds - unk70 % 0xEA60 / 0x3E8);
        date->gmtTimeMs += timeShift;
        date->gmtTimeOfDayMs = unk70 + timeShift;
        return GASDateObject_UpdateLocal(date);
    }
    return result;
}
