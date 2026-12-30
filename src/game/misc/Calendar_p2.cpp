// Calendar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Calendar.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Calendar.cpp.
#include "types/Calendar.h"
#include "types/Struct_140645ef0.h"
#include <math.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
// Struct_140646020_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140646020_inner {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_140646020_inner) == 0x38, "Struct_140646020_inner layout");
}
extern "C" char DAT_141b5be28[];
extern "C" clib::BSFixedString DAT_143230300;
extern "C" clib::BSFixedString DAT_143230308;
extern "C" clib::BSFixedString DAT_143230310;
extern "C" clib::BSFixedString DAT_143230318;
extern "C" clib::BSFixedString DAT_143230320;
extern "C" clib::BSFixedString DAT_143230328;
extern "C" clib::BSFixedString DAT_143230330;
extern "C" clib::BSFixedString DAT_143230338;
extern "C" clib::BSFixedString DAT_143230340;
extern "C" clib::BSFixedString DAT_143230348;
extern "C" clib::BSFixedString DAT_143230350;
// "Timer"
namespace {
const int kMonths = 12;
const int kWeekDays = 7;
const int kTimeSpans = 7;
const float kHoursPerDay = 24.0f;
const float kMinutesPerHour = 60.0f;

struct TextSetting {  // Setting; src: COMMONLIB
    void* vtable;
    const char* text;
    const char* name;
};

struct NumberSetting {  // Setting; src: COMMONLIB
    void* vtable;
    float value;
    const char* name;
};

struct TimeSpan {
    const TextSetting* name;  // sTimeSpanSunrise
    const NumberSetting* start;  // fTimeSpanSunriseStart
    const NumberSetting* end;  // fTimeSpanSunriseEnd

    // A span may go over midnight.
    __forceinline bool Contains(float hour) const {
        const float from = start->value;
        const float to = end->value;
        return to > from ? hour >= from && hour < to : hour >= from || hour < to;
    }
};
}
extern "C" const TextSetting* DAT_142079f80[kMonths];
extern "C" const TextSetting* DAT_142079fe0[kWeekDays];
extern "C" const TimeSpan DAT_14207a0c0[kTimeSpans];
extern "C" const char* DAT_14207a170;
extern "C" const char* DAT_14207a188;
extern "C" const char* DAT_14207a200;
extern "C" const char* DAT_14207a218;
extern "C" bool BSString_Set_0d710(clib::BSString* self, const char* text, unsigned int capacity);  // 14010d710
extern "C" int FormatString_27190(clib::BSString* self, const char* format, ...);  // 140127190
extern "C" void* Date_ctor(void* self);  // 140222cc0
extern "C" void EmptyFunction_22d50(void* self);  // 140222d50
extern "C" unsigned short sub_140222d70(const void* self);
extern "C" unsigned short GameDate_DayOfYearToMonthDay(const void* self);  // 140222e80
extern "C" unsigned int GetMonthFromDayOfYear(const void* self);  // 140222ee0
extern "C" unsigned short GetU16ModSeven(const void* self);  // 140222f20
extern "C" void Calendar_GetDateFromDaysPassed(void* date, float daysPassed);  // 140646470
// 140646470: Calendar::GetDateFromDaysPassed
namespace {
struct Date {
    unsigned int days;  // src: GUESS (confidence: low)

    __forceinline explicit Date(float daysPassed) {
        Date_ctor(this);
        Calendar_GetDateFromDaysPassed(this, daysPassed);
    }
    __forceinline ~Date() { EmptyFunction_22d50(this); }
    Date(const Date&) = delete;

    __forceinline int Day() const { return GameDate_DayOfYearToMonthDay(this) + 1; }
    __forceinline unsigned int Month() const { return GetMonthFromDayOfYear(this) + 1; }
    __forceinline int Year() const { return sub_140222d70(this); }
    __forceinline const TextSetting* MonthName() const {
        const unsigned short month = (unsigned short)GetMonthFromDayOfYear(this);
        return month < kMonths ? g_Calendar_GetTimeDateString_data[month] : nullptr;
    }
    __forceinline const TextSetting* WeekDayName() const {
        const unsigned short day = GetU16ModSeven(this);
        return day < kWeekDays ? g_Calendar_GetTimeDateString_data_2[day] : nullptr;
    }
};

__forceinline float HourOf(float daysPassed) { return fmodf(daysPassed, 1.0f) * kHoursPerDay; }

__forceinline int HourOfTwelve(float daysPassed) {
    int hour = (int)HourOf(daysPassed);
    if (hour > 12)
        hour -= 12;
    return hour ? hour : 12;
}

__forceinline int MinuteOf(float daysPassed) { return (int)(fmodf(HourOf(daysPassed), 1.0f) * kMinutesPerHour); }

__forceinline void SetName(clib::BSString* result, const TextSetting* name) {
    if (name)
        BSString_Set_0d710(result, name->text, 0);
}

__forceinline void SetTimeSpan(clib::BSString* result, float hour) {
    for (const TimeSpan& span : g_Calendar_data) {
        if (span.Contains(hour)) {
            BSString_Set_0d710(result, span.name->text, 0);
            return;
        }
    }
}

__forceinline void SetTimer(clib::BSString* result, float hours) {
    if (!(hours > 0.0f))
        FormatString_27190(result, "0 %s", sTimeMinutes);
    else if (hours >= 1.0f)
        FormatString_27190(result, "%.1f %s", hours, sTimeHours);
    else
        FormatString_27190(result, "%.0f %s", hours * kMinutesPerHour, sTimeMinutes);
}
}
namespace {
// Struct_140645fc0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140645fc0_node {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_140645fc0_node) == 0x38, "Struct_140645fc0_node layout");
}
extern "C" char DAT_14190d8a8[];
namespace {
// Struct_140646000_ext: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140646000_ext {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_140646000_ext) == 0x38, "Struct_140646000_ext layout");
}
namespace {
// Struct_1406460b0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406460b0_owner {
    unsigned char _pad_0[0x34];
    float value;  // 34  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_1406460b0_owner) == 0x38, "Struct_1406460b0_owner layout");
}

// sub_140646020  name: Calendar::GetDaysPassedExact  // src: FO4_PDB (order: between 140646000 and 140646040; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
float Calendar::GetDaysPassedExact() {
    SKD_FN(140646020);
    Struct_140645ef0* self /* src: GUESS (medium) */ = (Struct_140645ef0*)this;
    Struct_140646020_inner* inner = (Struct_140646020_inner*)self->gameDaysPassed;  // src: GUESS (low) (pointer at +0x28, float read at +0x34)
    if (inner) return inner->value;
    return *(float*)kFloat_1_copy10;
}

// sub_1406465c0  name: Calendar::GetTimeDateStringForValue  // src: LE_MAP (matched by the unique string "%.0f %s"; FO4_PDB has the same name)
// sub_1406465c0: writes one part of a date and time as text: the hour, the name of the month, "AM" or "PM", and so on. A quest's text can hold
// such parts of a global variable (<Global.Hour=...>).
// static
void Calendar::GetTimeDateStringForValue(const clib::BSFixedString* part /* src: GUESS (high) */, float value /* src: GUESS (high) */, clib::BSString* result /* src: GUESS (high) */) {
    SKD_FN(1406465c0);
    if (part->data == g_strDay.data)
        FormatString_27190(result, "%i", Date(value).Day());
    else if (part->data == g_strMonth.data)
        FormatString_27190(result, "%i", Date(value).Month());
    else if (part->data == g_strYear.data)
        FormatString_27190(result, "%i", Date(value).Year());
    else if (part->data == WeekdaySubTag.data)
        SetName(result, Date(value).WeekDayName());
    else if (part->data == MonthWordSubTag.data)
        SetName(result, Date(value).MonthName());
    else if (part->data == g_strHour.data)
        FormatString_27190(result, "%i", (int)HourOf(value));
    else if (part->data == Hour12SubTag.data)
        FormatString_27190(result, "%i", HourOfTwelve(value));
    else if (part->data == g_strMinutes.data)
        FormatString_27190(result, "%02i", MinuteOf(value));
    else if (part->data == MeridiemSubTag.data)
        BSString_Set_0d710(result, (int)HourOf(value) < 12 ? sTimeAM : sTimePM, 0);
    else if (part->data == TimeSpanSubTag.data)
        SetTimeSpan(result, HourOf(value));
    else if (part->data == g_strTimer.data)
        SetTimer(result, value);
}

// sub_140645fc0  name: Calendar::GetDay  // src: FO4_PDB (order: between 140645d30 and 140646170; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
int Calendar::GetDay() {
    SKD_FN(140645fc0);
    Struct_140645ef0* owner /* src: GUESS (low) */ = (Struct_140645ef0*)this;
    Struct_140645fc0_node* node = (Struct_140645fc0_node*)owner->gameDay;  // src: GUESS (low)
    // Fall back to the global float when the sub-object is absent.
    if (node) return node->value;
    return *(float*)kFloat_17;
}

// sub_140646000  name: Calendar::GetDaysPassed  // src: FO4_PDB (order: between 140645d30 and 140646170; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
long long Calendar::GetDaysPassed() {
    SKD_FN(140646000);
    Struct_140645ef0* self /* src: GUESS (low) */ = (Struct_140645ef0*)this;
    Struct_140646000_ext* ext = (Struct_140646000_ext*)self->gameDaysPassed;  // src: GUESS (low)
    if (ext) return ext->value;
    return *(float*)kFloat_1_copy10;
}

// sub_1406460b0  name: Calendar::GetDayOfTheWeek  // src: FO4_PDB (order: between 140645d30 and 140646170; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 59, here 59)
int Calendar::GetDayOfTheWeek() {
    SKD_FN(1406460b0);
    Struct_140645ef0* self /* src: GUESS (high) */ = (Struct_140645ef0*)this;
    Struct_1406460b0_owner* owner = (Struct_1406460b0_owner*)self->gameDaysPassed;  // src: GUESS (medium)
    // Falls back to the global float when there is no owner.
    float value = owner ? owner->value : *(float*)kFloat_1_copy10;  // src: GUESS (medium)
    return (unsigned)(long long)value % 7u;
}
