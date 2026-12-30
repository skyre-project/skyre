// name: GASDateCtorFunction::DateUTC  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.833, 1 matched callees agree; declared static void GASDateCtorFunction::DateUTC(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbc400: evaluates up to 7 numeric fields into a double result stored in the record at a1+8 (tag 3).
#include "types/GASFnCall.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140dbc400_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbc400_p {
    unsigned char _pad_0[0x8];
    long long numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbc400_p) == 0x10, "Struct_140dbc400_p layout");
}
struct Val;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" unsigned char IsLeapYear_bd660(unsigned int v);  // 140dbd660
extern "C" int DAT_141a34d80[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbc400(GASFnCall* fnCall) {
    if (fnCall->NArgs < 2) {
        Struct_140dbc400_p* p = (Struct_140dbc400_p*)fnCall->Result;
        if (*(unsigned char*)p >= 5u)
            GASValue_DropRefs((unsigned char*)p);
        p->numberValue = 0;
        *(unsigned char*)p = 3;
    } else {
        char* argumentSlot = GASFnCall_Arg((char*)fnCall, 0);
        int yearNumber = GASValue_ToNumber((Val*)argumentSlot, (char*)fnCall->Env);
        double millisecondsInDay = 0.0;
        unsigned int yearAdjusted = (unsigned int)yearNumber + 0x76Cu;
        if ((unsigned int)yearNumber > 0x63u)
            yearAdjusted = yearNumber;
        int t = yearAdjusted;
        double dayNumber = (double)(int)((t - 0x7B1) / 4 + (t - 0x641) / 0x190 + 0x16D * (t - 0x7B2) - (t - 0x76D) / 0x64);
        char* monthArgument = GASFnCall_Arg((char*)fnCall, 1);
        int month = GASValue_ToNumber((Val*)monthArgument, (char*)fnCall->Env);
        if (month) {
            unsigned char isLeapYear = IsLeapYear_bd660(yearAdjusted);
            dayNumber = dayNumber + (double)Table_GASDate_DateSetMonth[month + 12 * (int)isLeapYear - 1];
        }
        int nArgs = fnCall->NArgs;
        if (nArgs >= 3) {
            char* dayArgument = GASFnCall_Arg((char*)fnCall, 2);
            double dayOfMonth = GASValue_ToNumber((Val*)dayArgument, (char*)fnCall->Env);
            nArgs = fnCall->NArgs;
            dayNumber = dayNumber + (double)((int)dayOfMonth - 1);
        }
        if (nArgs >= 4) {
            char* hoursArgument = GASFnCall_Arg((char*)fnCall, 3);
            double hours = GASValue_ToNumber((Val*)hoursArgument, (char*)fnCall->Env);
            nArgs = fnCall->NArgs;
            millisecondsInDay = hours * 3600000.0 + millisecondsInDay;
        }
        if (nArgs >= 5) {
            char* minutesArgument = GASFnCall_Arg((char*)fnCall, 4);
            double minutes = GASValue_ToNumber((Val*)minutesArgument, (char*)fnCall->Env);
            nArgs = fnCall->NArgs;
            millisecondsInDay = millisecondsInDay + minutes * 60000.0;
        }
        if (nArgs >= 6) {
            char* secondsArgument = GASFnCall_Arg((char*)fnCall, 5);
            double seconds = GASValue_ToNumber((Val*)secondsArgument, (char*)fnCall->Env);
            nArgs = fnCall->NArgs;
            millisecondsInDay = millisecondsInDay + seconds * 1000.0;
        }
        if (nArgs >= 7) {
            char* millisecondsArgument = GASFnCall_Arg((char*)fnCall, 6);
            millisecondsInDay = millisecondsInDay + GASValue_ToNumber((Val*)millisecondsArgument, (char*)fnCall->Env);
        }
        Struct_140dbc400_p* p = (Struct_140dbc400_p*)fnCall->Result;
        if (*(unsigned char*)p >= 5u)
            GASValue_DropRefs((unsigned char*)p);
        *(double*)&p->numberValue = dayNumber * 86400000.0 + millisecondsInDay;
        *(unsigned char*)p = 3;
    }
}
