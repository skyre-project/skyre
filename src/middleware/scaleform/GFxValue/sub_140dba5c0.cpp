// name: GASDateProto::DateSetDate  // src: GUESS (confidence: medium) (ActionScript setDate: changes the day of the month in local time and works UTC out again)
// sub_140dba5c0: Scaleform Date setDate method
#include "types/GASFnCall.h"
#include "types/Struct_140dba5c0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dba5c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dba5c0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dba5c0_a1) == 0x40, "Struct_140dba5c0_a1 layout");
}

namespace {
struct Val;
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned char IsLeapYear_bd660(int y);  // 140dbd660
extern "C" char GASDate_UpdateGMT(Struct_140dba5c0* self);  // 140dbdbe0

extern "C" int DAT_141a34d80[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dba5c0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
        return;
    }

    char* p = (char*)fnCall->ThisPtr;
    int prevDays = 0;
    Struct_140dba5c0* dateObj = (Struct_140dba5c0*)(p ? (p - 0x20) : nullptr);

    if (fnCall->NArgs >= 1) {
        Val* firstArgument = GASFnCall_Arg((char*)fnCall, 0);
        double d = GASValue_ToNumber(firstArgument, (char*)fnCall->Env);
        int year = dateObj->unk8C;
        int month = 0;
        int dayOfYear = dateObj->localDayOfYear;
        int newDate = d;

        for (intptr_t i = 0;; ++i) {
            bool isLeap = (year % 4 == 0) && (year % 100 != 0 || year % 400 == 0);
            if (dayOfYear < Table_GASDate_DateSetMonth[(isLeap ? 12 : 0) + i])
                break;
            ++month;
            if (i + 1 >= 12)
                return;
        }

        if (month != 0) {
            unsigned char leap = IsLeapYear_bd660(year);
            prevDays = Table_GASDate_DateSetMonth[leap * 12 + month - 1];
        }

        int delta = (prevDays - dayOfYear) + (newDate - 1);
        dateObj->localDayOfYear = dayOfYear + delta;
        dateObj->localTimeMs += (int64_t)delta * 86400000LL;
        GASDate_UpdateGMT(dateObj);
    }
}
