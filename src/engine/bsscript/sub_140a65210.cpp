// name: Papyrus_Utility_GameTimeToString  // src: EXE (Papyrus native registration "Utility"."GameTimeToString")
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
// sub_140a65210: floor two float fields, format a timestamp into a 160-byte buffer, and dispatch it through vtable slot +0x158.
struct Variant;
extern "C" float Calendar_GetHourFromDaysPassed(float);  // 140646550
extern "C" float Calendar_GetMinutesFromDaysPassed(float);  // 140646580
extern "C" unsigned int* Date_ctor(void*);  // 140222cc0
extern "C" void Calendar_GetDateFromDaysPassed(void* self, float p2);  // 140646470
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned short sub_140222d70(void* a);
extern "C" unsigned short GameDate_DayOfYearToMonthDay(const void*);  // 140222e80
extern "C" unsigned int GetMonthFromDayOfYear(const void*);  // 140222ee0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long BSScript_Variable_FromString(void* self, void* s);  // 1414906d0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void EmptyFunction_22d50(void*);  // 140222d50

namespace {
struct StrTmp {
    char* p;
    ~StrTmp() { BSFixedString_Release(this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140a65210(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */,
                              unsigned int mode /* src: GUESS (low) */,
                              long long extra /* src: GUESS (low) */,
                              float timeValue /* src: GUESS (low) */) {
    int stamp;  // src: GUESS (medium) state object filled by sub_140222cc0
    char Buffer[160];
    u64 scratch;  // src: GUESS (low)
    // ONE 0x10 Variable {type v48; value v50 @+8} (retail rsp0-0xe0): sub_1414906d0 / sub_141491a00 use both halves
    unsigned long long var[2];
    unsigned long long& varType = var[0];  // src: GUESS (low)
    unsigned long long& varValue = var[1];  // src: GUESS (low)
    StrTmp strTmp;  // src: GUESS (low)
    Date_ctor(&stamp);
    Calendar_GetDateFromDaysPassed(&stamp, timeValue);
    float hourFloat = Calendar_GetHourFromDaysPassed(timeValue);
    float minuteFloat = Calendar_GetMinutesFromDaysPassed(timeValue);
    float floored = minuteFloat;  // src: GUESS (low)
    crt_memset(Buffer, 0, 0x78);
    __m128 minuteVector = _mm_set_ss(minuteFloat);
    int wholeMinutes = minuteFloat;
    if (wholeMinutes != (int)0x80000000 && (float)wholeMinutes != minuteFloat)
        floored = wholeMinutes - (_mm_movemask_ps(_mm_unpacklo_ps(minuteVector, minuteVector)) & 1);
    __m128 hourVector = _mm_set_ss(hourFloat);
    int wholeHours = hourFloat;
    if (wholeHours != (int)0x80000000 && (float)wholeHours != hourFloat)
        hourFloat = wholeHours - (_mm_movemask_ps(_mm_unpacklo_ps(hourVector, hourVector)) & 1);
    int minute = (int)(long long)floored;  // src: GUESS (medium)
    int hour = (int)(long long)hourFloat;  // src: GUESS (medium)
    unsigned short year = sub_140222d70(&stamp);  // src: GUESS (low)
    unsigned short month = GameDate_DayOfYearToMonthDay(&stamp);  // src: GUESS (low)
    int day = GetMonthFromDayOfYear(&stamp);  // src: GUESS (low)
    crt_sprintf_s_18990(Buffer, 0x78, "%02u/%02hu/%04hu %02u:%02u", day, month, year, hour, minute);
    char** text = (char**)BSFixedString_ctor_b0f90(&strTmp, Buffer);  // src: GUESS (medium)
    scratch = 0;
    *(int*)&scratch = 2;
    varType = scratch;
    varValue = 0;
    *(int*)&scratch = 1;
    BSScript_Variable_FromString(var, text);
    self->ReturnFromLatent(mode, var);
    BSScript_Variable_Cleanup(var);
    EmptyFunction_22d50(&stamp);
    return 1;
}
