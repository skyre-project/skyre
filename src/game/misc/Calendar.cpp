// Calendar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Calendar.h
#include "types/Calendar.h"
#include <intrin.h>
#include <string.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/TESGlobal.h"
#include "types/Struct_140645ef0.h"
#include "types/TESForm.h"
#include "types/BSTEventSource.h"
#include <stdint.h>
#include <math.h>
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" const char* DAT_14207a188;
extern "C" const char* DAT_14207a170;
extern "C" const char* DAT_14207a1a0;
extern "C" const char* DAT_14207a1b8;
extern "C" const char* DAT_14207a1d0;
extern "C" const char* DAT_14207a1e8;
extern "C" const char* DAT_1420af470;
extern "C" void* DAT_142079f80[];
extern "C" void* DAT_142079fe0[];
extern "C" float DAT_141b5be84;
extern "C" float DAT_141b5bec8;
extern "C" float DAT_14190d8a8;
extern "C" float DAT_141b5be28;
// 1.0f
namespace {
// Floor for the non-negative time values used here; keeps the SSE sequence the original emits.
__forceinline float floorSse(float x) {
    int t = x;
    if (t != (int)0x80000000 && (float)t != x) {
        __m128 m = _mm_set_ss(x);
        return t - (_mm_movemask_ps(_mm_unpacklo_ps(m, m)) & 1);
    }
    return x;
}
}
struct TESForm;
namespace {
// Struct_140645c80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140645c80_unk20 {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140645c80_unk20) == 0x38, "Struct_140645c80_unk20 layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" float DAT_14186a100;
extern "C" void* DAT_1421a05d0;
struct BSTEventSource;
extern "C" unsigned int Date_GetDaysInMonth(int);  // 140223420
extern "C" void* DaysPassed_QEventSource(void);  // 1406470c0
extern "C" int BSTEventSource_DaysPassed_Event_SendEvent(BSTEventSource*, void*);  // 140646e80
extern "C" float DAT_14185c194;
extern "C" float DAT_14183f3b8;
extern "C" float DAT_1418cf9d8;
extern "C" float DAT_14190d8ac;
namespace {
// Struct_140645ef0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140645ef0_p {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140645ef0_p) == 0x38, "Struct_140645ef0_p layout");
}
namespace {
// Struct_140645fe0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140645fe0_target {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140645fe0_target) == 0x38, "Struct_140645fe0_target layout");
}
namespace {
// Struct_140646040_timeObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140646040_timeObj {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140646040_timeObj) == 0x38, "Struct_140646040_timeObj layout");
}
namespace {
__forceinline float FloorF(float x) {
    int i = x;
    if (i != (int)0x80000000 && (float)i != x) {
        __m128 v = _mm_set_ss(x);
        i -= _mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1;
        return i;
    }
    return x;
}
}
// Opaque_140646470_built: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140646470_built;
// Opaque_140646470_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140646470_self;
extern "C" void* sub_140222cf0(void*, int, unsigned, unsigned);
extern "C" void sub_140223280(void*, void*);
extern "C" void EmptyFunction_22d50(void*);  // 140222d50
extern "C" void AddWithCarry16(void*, int);  // 1402232a0
// 1402232a0
namespace {
struct Rec {
    char b[24];
    void* ctor(int a, unsigned b2, unsigned c) { return sub_140222cf0(b, a, b2, c); }
    ~Rec() { EmptyFunction_22d50(b); }
};
}
extern "C" float crt_fmodf(float, float);  // 1415a988e
// sub_140646a40: range/step accumulator over three float fields, calling sub_140223420 per step
namespace {
// Struct_140646a40_fields_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140646a40_fields::unk18; used as TESGlobal by the code it comes from or goes to, field names from there)
struct Struct_140646a40_fields_unk18 {
    unsigned char _pad_0[0x34];
    float value;  // 34
};
static_assert(sizeof(Struct_140646a40_fields_unk18) == 0x38, "Struct_140646a40_fields_unk18 layout");
}
namespace {
// Struct_140646a40_fields_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140646a40_fields::unk10; used as TESGlobal by the code it comes from or goes to, field names from there)
struct Struct_140646a40_fields_unk10 {
    unsigned char _pad_0[0x34];
    float value;  // 34
};
static_assert(sizeof(Struct_140646a40_fields_unk10) == 0x38, "Struct_140646a40_fields_unk10 layout");
}
namespace {
// Struct_140646a40_fields_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140646a40_fields::unk08; used as TESGlobal by the code it comes from or goes to, field names from there)
struct Struct_140646a40_fields_unk08 {
    unsigned char _pad_0[0x34];
    float value;  // 34
};
static_assert(sizeof(Struct_140646a40_fields_unk08) == 0x38, "Struct_140646a40_fields_unk08 layout");
}
namespace {
// Struct_140646a40_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140646a40_fields {
    unsigned char _pad_0[0x8];
    Struct_140646a40_fields_unk08* unk08;  // 08
    Struct_140646a40_fields_unk10* unk10;  // 10
    Struct_140646a40_fields_unk18* unk18;  // 18
};
static_assert(sizeof(Struct_140646a40_fields) == 0x20, "Struct_140646a40_fields layout");
}
namespace {
// Struct_140646bb0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140646bb0_p {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140646bb0_p) == 0x38, "Struct_140646bb0_p layout");
}
namespace {
// Struct_140646bb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140646bb0_a1 {
    unsigned char _pad_0[0x3C];
    float unk3C;  // 3C
};
static_assert(sizeof(Struct_140646bb0_a1) == 0x40, "Struct_140646bb0_a1 layout");
}
namespace {
// Struct_140645fa0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140645fa0_owner {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140645fa0_owner) == 0x38, "Struct_140645fa0_owner layout");
}

// sub_140646170  name: Calendar::GetTimeDateString  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140646170: formats the in-game date/time ("<Weekday>, <h>:<mm> <AM/PM>, <day><suffix> <of> <Month>")
// into the buffer a2 (size a3); with a4 set it appends the era/year tail ", 4E <year>". a1 points at a block
// of GameSetting-style globals whose float value sits at +0x34: a1[1]=year, [2]=month, [3]=day,
// [4]=hour, [5]=weekday (each may be null -> built-in default).
errno_t Calendar::GetTimeDateString(char* buffer /* src: GUESS (high) */, unsigned bufSize /* src: GUESS (high) */, char withEraTail /* src: GUESS (medium) */) {
    SKD_FN(140646170);
    u64 capacity = bufSize;  // src: GUESS (high) -- size passed to sprintf-style helper
    float hourFloat = this->gameHour ? this->gameHour->value : kFloat_12;  // src: GUESS (medium)
    unsigned hour24 = (unsigned char)(int)floorSse(hourFloat);  // src: GUESS (medium)
    float minuteFloat = floorSse((hourFloat - (float)(unsigned char)hour24) * kFloat_60);  // src: GUESS (medium)
    float dayFloat = this->gameDay ? this->gameDay->value : kFloat_17;  // src: GUESS (medium)
    int dayInt = dayFloat;  // src: GUESS (medium)
    const char* ampm = sTimePM;  // src: GUESS (high) -- "PM" default
    unsigned char hour12 = hour24 % 12;  // src: GUESS (high)
    if (!hour12)
        hour12 = 12;
    if (!(hourFloat >= kFloat_12))
        ampm = sTimeAM;
    int monthIndex = this->gameMonth ? (signed char)(int)this->gameMonth->value : 7;  // src: GUESS (medium)
    const char* monName = ((const char**)g_Calendar_GetTimeDateString_data[monthIndex])[1];  // src: GUESS (medium)
    const char* suffix;  // src: GUESS (high) -- ordinal suffix for the day
    signed char dayOfMonth = dayInt;  // src: GUESS (medium)
    switch (dayOfMonth % 10) {
    case 1:
        suffix = sFirstOrdSuffix;
        if (dayOfMonth % 100 == 11)
            suffix = sDefaultOrdSuffix;
        break;
    case 2:
        suffix = sSecondOrdSuffix;
        if (dayOfMonth % 100 == 12)
            suffix = sDefaultOrdSuffix;
        break;
    case 3:
        suffix = sThirdOrdSuffix;
        if (dayOfMonth % 100 == 13)
            suffix = sDefaultOrdSuffix;
        break;
    default:
        suffix = sDefaultOrdSuffix;
        break;
    }
    float daysPassedFloat = this->gameDaysPassed ? this->gameDaysPassed->value : kFloat_1_copy10;  // src: GUESS (medium)
    int weekdayIndex = (int)(unsigned)((unsigned long long)(long long)daysPassedFloat % 7u);  // src: GUESS (medium)
    const char* dayName;  // src: GUESS (medium) -- weekday name, or "Bad Day" when out of range
    if (weekdayIndex == -1 || weekdayIndex >= 7)
        dayName = "Bad Day";
    else
        dayName = ((const char**)g_Calendar_GetTimeDateString_data_2[weekdayIndex])[1];
    errno_t result = crt_sprintf_s_18990(buffer, capacity, "%s, %d:%02d %s, %d%s%s%s", dayName, hour12, (unsigned char)(int)minuteFloat, ampm,
                                         (int)(signed char)dayInt, suffix, sOf, monName);
    if (withEraTail) {
        int year = this->gameYear ? (int)this->gameYear->value : 0x4d;  // src: GUESS (medium) -- default 77
        char tail[0x104];  // src: GUESS (high) -- scratch for the era suffix
        crt_sprintf_s_18990(tail, 0x104, ", 4E %d", year);
        return strcat_s(buffer, capacity, tail);
    }
    return result;
}

// sub_140645c80  name: Calendar::Calendar  // src: LE_MAP (??0Calendar@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Stores six sub_1401e5860 handles into a1[1..6], fixes up a float field, zeroes a1[7], returns a1.
Struct_140645ef0* Calendar::Construct() {
    SKD_FN(140645c80);
    Struct_140645ef0* handles /* src: GUESS (medium) */ = (Struct_140645ef0*)this;
    try {
        Calendar_pInstance = handles;
        handles->unk08 = TESForm_GetFormByNumericID(0x35);  // src: GUESS (low)
        handles->unk10 = TESForm_GetFormByNumericID(0x36);  // src: GUESS (low)
        handles->unk18 = TESForm_GetFormByNumericID(0x37);  // src: GUESS (low)
        handles->unk20 = TESForm_GetFormByNumericID(0x38);  // src: GUESS (low)
        handles->unk28 = TESForm_GetFormByNumericID(0x39);  // src: GUESS (low)
        handles->unk30 = TESForm_GetFormByNumericID(0x3a);  // src: GUESS (low)
        // Float at +0x34 of handle 5 is adjusted by handle 4's value scaled by a global factor.
        ((TESGlobal*)handles->unk28)->value = ((Struct_140645c80_unk20*)handles->unk20)->unk34 * kFloat_0p04166667 + ((TESGlobal*)handles->unk28)->value;
        handles->unk38 = 0;
        return handles;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140645d60  name: Calendar::Update  // src: LE_MAP (?Update@Calendar@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140645d60: float time-accumulator normaliser; advances counters via sub_1406470c0/sub_140646e80.
TESGlobal* Calendar::Update(float timeDelta /* src: GUESS (medium) time delta */) {
    SKD_FN(140645d60);
    Struct_140645ef0* selfHandle /* src: GUESS (high) self handle */ = (Struct_140645ef0*)this;
    Calendar* const self_ = (Calendar*)selfHandle;
    Struct_140645ef0* self = selfHandle;  // src: GUESS (medium) self object pointer
    float threshold = kFloat_24;  // src: GUESS (medium) accumulator limit
    float accum = (float)((float)(timeDelta * ((TESGlobal*)self_->timeScale)->value) * kFloat_0p0002777778)  // src: GUESS (low)
                  + ((TESGlobal*)self_->gameHour)->value;  // src: GUESS (low) time accumulator
    float result;  // src: GUESS (medium) return value for the caller
    if (accum > threshold) {
        float counterA = ((TESGlobal*)self_->gameDay)->value;  // src: GUESS (low) counter A
        float countB = ((TESGlobal*)self_->gameMonth)->value;  // src: GUESS (low) counter B
        float countC = ((TESGlobal*)self_->gameYear)->value;  // src: GUESS (low) counter C
        unsigned short step = Date_GetDaysInMonth((char)(int)countB);  // src: GUESS (low) per-tick step
        float stepAdd = kFloat_Neg24;  // src: GUESS (low) accumulator step
        float one = kFloat_1_copy10;  // src: GUESS (medium) unit increment
        do {
            accum = accum + stepAdd;
            counterA = counterA + one;
        } while (accum > threshold);
        float stepF = step;  // src: GUESS (low) step as float
        if (counterA > stepF) {
            float nextB = countB + one;  // src: GUESS (low) next value of counter B
            counterA = counterA - stepF;
            if (nextB >= kFloat_12) {
                nextB = nextB + kFloat_Neg12;
                ((TESGlobal*)self_->gameYear)->value = countC + one;
            }
            ((TESGlobal*)self_->gameMonth)->value = nextB;
        }
        TESGlobal* nodeR = self_->gameDay;  // src: GUESS (low) child node
        int flag = 1;  // src: GUESS (low) out-param for sub_140646e80
        nodeR->value = counterA;
        ++*(int*)&self_->midnightsPassed;
        BSTEventSource* handle = (BSTEventSource*)DaysPassed_QEventSource();  // src: GUESS (low) returned object
        BSTEventSource_DaysPassed_Event_SendEvent(handle, &flag);
        result = self_->rawDaysPassed + one;
        self_->rawDaysPassed = result;
    } else {
        result = self_->rawDaysPassed;
    }
    ((TESGlobal*)self_->gameDaysPassed)->value = (float)(accum * kFloat_0p04166667) + result;
    TESGlobal* node = self_->gameHour;  // src: GUESS (low) node holding accum
    node->value = accum;
    return node;
}

// sub_140645ef0  name: Calendar::GetYear  // src: LE_MAP (?GetYear@Calendar@@QBEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long Calendar::GetYear() {
    SKD_FN(140645ef0);
    Struct_140645ef0* self /* src: GUESS (low) */ = (Struct_140645ef0*)this;
    // Reads a float at +0x34 of the object at +8; 0x4d is returned when that pointer is null.
    Struct_140645ef0_p* p = (Struct_140645ef0_p*)self->unk08;
    if (p) return p->unk34;
    return 0x4d;
}

// sub_140645fe0  name: Calendar::GetHour  // src: FO4_PDB (order: between 140645fc0 and 140646000; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// sub_140645fe0: returns float at [*(rcx+0x20)+0x34], or 12.0f if *(rcx+0x20) is null.
float Calendar::GetHour() {
    SKD_FN(140645fe0);
    const Struct_140645ef0* self /* src: GUESS (medium) */ = (const Struct_140645ef0*)this;
    const Struct_140645fe0_target* target = (Struct_140645fe0_target*)self->unk20;  // src: GUESS (medium)
    if (target)
        return target->unk34;
    return 12.0f;
}

// sub_140646040  name: Calendar::GetHoursPassed  // src: FO4_PDB (order: between 140645d30 and 140646170; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 80, here 80)
// sub_140646040 -- whole frames (at 24 per unit) of a time value: t = (+0x28 ? (+0x28)->+0x34 : DAT_141b5be28 (1.0))
// * DAT_14185c194 (24.0); returns (int64)floor(t) using the engine's inline SSE floor (truncate, then subtract the
// sign bit when the truncation was inexact).
long long Calendar::GetHoursPassed() {
    SKD_FN(140646040);
    Struct_140645ef0* self = (Struct_140645ef0*)this;
    Struct_140646040_timeObj* timeObj = (Struct_140646040_timeObj*)self->unk28;  // src: GUESS (medium) (object at +0x28 supplying the time value)
    float frames = (timeObj ? timeObj->unk34 : kFloat_1_copy10) * kFloat_24;  // src: GUESS (medium) (time scaled to frames)
    return FloorF(frames);
}

// sub_140646470  name: Calendar::GetDateFromDaysPassed  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Calendar::GetDateFromDaysPassed: computes year, month and day from a number of days since the start; GameTimeToString prints the date with it)
// sub_140646470 -- build a record from three game-setting floats (defaults 0x4d,7,17.0), apply, then apply (p2 - setting4)
// static
void Calendar::GetDateFromDaysPassed(void* self__p, float value /* src: GUESS (medium) */) {
    SKD_FN(140646470);
    Opaque_140646470_self* self = (Opaque_140646470_self*)self__p;
    Struct_140645ef0* gameSettings = (Struct_140645ef0*)(*(char***)&Calendar_pInstance);  // src: GUESS (medium)
    TESGlobal* setting1 = (TESGlobal*)gameSettings->unk08;  // src: GUESS (medium) (a float read at +0x34 = TESGlobal::value)
    u64 width;  // src: GUESS (low)
    if (setting1)
        width = (u64)(long long)setting1->value;
    else
        width = 0x4d;  // src: GUESS (low)
    TESGlobal* setting2 = (TESGlobal*)gameSettings->unk10;  // src: GUESS (medium)
    int height;  // src: GUESS (low)
    if (setting2)
        height = (signed char)(int)setting2->value;
    else
        height = 7;  // src: GUESS (low)
    TESGlobal* setting3 = (TESGlobal*)gameSettings->unk18;  // src: GUESS (medium)
    float scale;  // src: GUESS (low)
    if (setting3)
        scale = setting3->value;
    else
        scale = kFloat_17;  // src: GUESS (low)
    {
        Rec rec;  // destroyed once, at the end of this block (an explicit rec.~Rec() ran it twice) (src: GUESS (low))
        Opaque_140646470_built* built = (Opaque_140646470_built*)rec.ctor((signed char)(int)scale, (unsigned short)height, (unsigned short)width);  // src: GUESS (low)
        sub_140223280(self, built);
    }
    TESGlobal* setting5 = (TESGlobal*)((Struct_140645ef0*)(*(char***)&Calendar_pInstance))->unk28;  // src: GUESS (medium)
    float baseline;  // src: GUESS (medium)
    if (setting5)
        baseline = setting5->value;
    else
        baseline = kFloat_1_copy10;  // src: GUESS (low)
    AddWithCarry16(self, value - baseline);  // src: GUESS (low)
}

// sub_140646550  name: Calendar::GetHourFromDaysPassed  // src: FO4_PDB (order: between 140646170 and 1406465c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 30)
// static
float Calendar::GetHourFromDaysPassed(float value /* src: GUESS (low) */) {
    SKD_FN(140646550);
    float remainder = crt_fmodf(value, kFloat_1_copy10);  // src: GUESS (medium)
    return remainder * kFloat_24;
}

// sub_140646580  name: Calendar::GetMinutesFromDaysPassed  // src: FO4_PDB (order: between 140646170 and 1406465c0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 51, here 51)
// static
float Calendar::GetMinutesFromDaysPassed(float dayFraction /* src: GUESS (medium) */) {
    SKD_FN(140646580);
    float frac = crt_fmodf(dayFraction, kFloat_1_copy10);  // src: GUESS (medium)
    frac = crt_fmodf(frac * kFloat_24, kFloat_1_copy10);
    return frac * kFloat_60;
}

// sub_140646a40  name: Calendar::ComputeDaysbetween  // src: FO4_PDB (?ComputeDaysbetween@Calendar@@QEBAHHHH@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 9.3)
// sub_140646a40: range/step accumulator over three float fields, calling sub_140223420 per step
int Calendar::ComputeDaysbetween(int fromDay /* src: GUESS (low) */, int fromMonth /* src: GUESS (low) */, int fromYear /* src: GUESS (low) */) {
    SKD_FN(140646a40);
    Struct_140646a40_fields* self /* src: GUESS (medium) */ = (Struct_140646a40_fields*)this;
    Struct_140646a40_fields* fields = self;  // src: GUESS (medium)
    int year = fromYear;  // src: GUESS (low)
    int month = fromMonth;  // src: GUESS (low)
    int day = fromDay;  // src: GUESS (low)
    if (!fromDay && !fromMonth && !fromYear)
        return 0;
    float dayEnd = fields->unk18->value;  // src: GUESS (low)
    float monthEnd = fields->unk10->value;  // src: GUESS (low)
    float yearEnd = fields->unk08->value;  // src: GUESS (low)
    unsigned short daysInFromMonth = ((unsigned short (*)(int c))Date_GetDaysInMonth)((char)fromMonth);  // src: GUESS (medium)
    int yearEndInt = (int)yearEnd;  // src: GUESS (medium)
    if (!year)
        year = yearEndInt;
    int monthEndInt = (int)monthEnd;  // src: GUESS (medium)
    int dayEndInt = (int)dayEnd;  // src: GUESS (medium)
    if (!month)
        month = monthEndInt;
    if (!day)
        day = dayEndInt;
    if (year == yearEndInt) {
        if (month == monthEndInt) {
            return dayEndInt - day;
        } else {
            int monthCursor = month + 1;  // src: GUESS (medium)
            int dayCount = (int)daysInFromMonth - day;  // src: GUESS (medium)
            while (monthCursor != monthEndInt) {
                // months wrap from 12 back to 1
                if (monthCursor > 0xC)
                    monthCursor = 1;
                unsigned short monthDays = ((unsigned short (*)(int c))Date_GetDaysInMonth)((char)monthCursor);  // src: GUESS (medium)
                monthCursor++;
                dayCount += monthDays;
            }
            return dayEndInt + dayCount;
        }
    } else {
        unsigned int total = (unsigned int)daysInFromMonth - day;  // src: GUESS (medium)
        int monthLoop = month + 1;  // src: GUESS (medium)
        do {
            while (monthLoop != monthEndInt) {
                int prevMonth = monthLoop;  // src: GUESS (medium)
                int nextYear = year + 1;  // src: GUESS (medium)
                if (monthLoop > 0xC)
                    monthLoop = 1;
                bool wasNotWrapped = prevMonth <= 0xC;  // src: GUESS (medium)
                char monthChar = (char)monthLoop;  // src: GUESS (medium)
                if (wasNotWrapped)
                    nextYear = year;
                year = nextYear;
                monthLoop++;
                total += (unsigned short)((unsigned short (*)(int c))Date_GetDaysInMonth)(monthChar);
            }
            total += dayEndInt;
            ++year;
        } while (year != yearEndInt);
        return (int)total;
    }
}

// sub_140646bb0  name: Calendar::SetRawDaysPassed  // src: FO4_PDB (Calendar::SetRawDaysPassed, Diaphora partial match (Same KOKA hash and constants, ratio 0.958), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140646bb0: stores floor of **(float**)((char*)this + 0x28)[0x34] into *(float*)((char*)this + 0x3c)
void Calendar::SetRawDaysPassed() {
    SKD_FN(140646bb0);
    Struct_140645ef0* calendar = (Struct_140645ef0*)this;
    Struct_140646bb0_p* p = (Struct_140646bb0_p*)calendar->unk28;
    __m128 v = _mm_set_ss(p->unk34);
    int i = _mm_cvttss_si32(v);
    if (i != (int)0x80000000u && (float)i != _mm_cvtss_f32(v)) {
        v = _mm_cvt_si2ss(v, i - (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1));
    }
    ((Struct_140646bb0_a1*)calendar)->unk3C = _mm_cvtss_f32(v);
}

// sub_140645fa0  name: Calendar::GetMonth  // src: LE_MAP (matched by hand, confidence: medium: body, callers; Calendar::GetMonth: gives the value of the global gameMonth as a whole number, 7 without it)
int Calendar::GetMonth() {
    SKD_FN(140645fa0);
    Struct_140645ef0* self /* src: GUESS (high) */ = (Struct_140645ef0*)this;
    Struct_140645fa0_owner* owner = (Struct_140645fa0_owner*)self->unk10;  // src: GUESS (medium) pointer stored at +0x10
    if (owner) return (signed char)(int)owner->unk34;
    return 7;
}
