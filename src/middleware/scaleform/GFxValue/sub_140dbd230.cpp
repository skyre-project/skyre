// name: GASDateCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (GASDate.h declares static void GlobalCtor(const GASFnCall& fn) and the members Date, LDate, LTime, LYear, LJDate, LocalOffset, SetDate, UpdateGMT of GASDate; matched by what it does: new Date(...) / Date(...); confidence: high)
// sub_140dbd230: new Date(), new Date(ms) or new Date(year, month[, date[, hours[, minutes[, seconds[, ms]]]]]) (a year under 100
// is 1900 + year). Called on a Date object it sets that one. The date starts as now, with the offset of the local time zone;
// the result is the date, and then its text.
#include <windows.h>
#include <stddef.h>
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_value_set.h"
#include "global_names.h"  // global names

namespace {

struct Date {  // GASDate  // src: SCALEFORM_SDK (member names)
    char unk00[0x68];                   // 00  GASObject
    long long Date;                     // 68  ms since 1 Jan 1970, UTC
    int Time;                           // 70  ms of the day
    int Year;                           // 74
    int JDate;                          // 78  day of the year
    char unk7C[4];                      // 7C
    long long LDate;                    // 80  the same in local time
    int LTime;                          // 88
    int LYear;                          // 8C
    int LJDate;                         // 90
    int LocalOffset;                    // 94  ms
};
static_assert(offsetof(Date, LDate) == 0x80 && offsetof(Date, LocalOffset) == 0x94 && sizeof(Date) == 0x98, "GASDate layout");

struct TimeB64 {  // struct __timeb64 of the C library; src: SHAPE
    long long time;                     // 00  seconds since 1970
    unsigned short millitm;             // 08
    short timezone;                     // 0A
    short dstflag;                      // 0C
};

constexpr unsigned kObjectDate = 0x23;  // GASObjectInterface::Object_Date; src: GUESS (high) (the type this function checks)
constexpr long long kMsPerDay = 86400000;
constexpr int kMsPerMinute = 60000;
constexpr int kMsPerHour = 3600000;
constexpr unsigned kGcCountKeep = 0x8FFFFFFF;  // the bits that an AddRef keeps; src: GUESS (medium)

__forceinline unsigned ObjectTypeOf(void* objectInterface) {  // GASObjectInterface::GetObjectType, slot 2
    return (*(unsigned (**)(void*))(*(char**)objectInterface + 0x10))(objectInterface);
}

__forceinline int IntArg(const gfx::FunctionCall* fn, int index);

}  // namespace

extern "C" int DAT_141a34d80[24];  // days of the year before each month: 12 for a common year, 12 for a leap year

extern "C" Date* GASDate_ctor_bcaf0(void* memory, void* environment);  // 140dbcaf0: GASDate::GASDate
extern "C" void crt_ftime64(TimeB64* now);  // 1415a9b0a: _ftime64
extern "C" void GASDate_SetFromMilliseconds(Date* date, long long utc);  // 140dbd9c0: GASDate::SetDate
extern "C" void GASDate_UpdateGMT(Date* date);  // 140dbdbe0: GASDate::UpdateGMT
extern "C" bool IsLeapYear_bd660(int year);  // 140dbd660: is it a leap year?

namespace {
__forceinline int IntArg(const gfx::FunctionCall* fn, int index) {
    return GASValue_ToNumber(GASFnCall_Arg(fn, index), fn->environment);
}
}  // namespace

extern "C" void sub_140dbd230(const gfx::FunctionCall* fn /* src: SCALEFORM_SDK */) {
    Date* date;
    if (fn->thisObject && ObjectTypeOf(fn->thisObject) == kObjectDate) {
        date = (Date*)gfx::ObjectOfInterface(fn->thisObject);
        if (date) {
            gfx::CollectedObject* const object = (gfx::CollectedObject*)date;
            object->countAndFlags = (object->countAndFlags + 1) & kGcCountKeep;
        }
    } else {
        void* const memory = gfx::AllocateObject(gfx::StringsOf(fn->environment), sizeof(Date));
        date = memory ? GASDate_ctor_bcaf0(memory, fn->environment) : nullptr;
    }

    TimeB64 now;
    crt_ftime64(&now);
    TIME_ZONE_INFORMATION zone;
    const DWORD zoneState = GetTimeZoneInformation(&zone);
    int bias = zone.Bias;
    if (zoneState == TIME_ZONE_ID_STANDARD)
        bias += zone.StandardBias;
    else if (zoneState == TIME_ZONE_ID_DAYLIGHT)
        bias += zone.DaylightBias;
    date->LocalOffset = -kMsPerMinute * bias;
    GASDate_SetFromMilliseconds(date, now.time * 1000 + now.millitm);

    if (fn->argumentCount == 1) {
        GASDate_SetFromMilliseconds(date, GASValue_ToNumber(GASFnCall_Arg(fn, 0), fn->environment));
    } else if (fn->argumentCount >= 2) {
        const int yearArg = IntArg(fn, 0);
        const int year = (unsigned)yearArg > 99 ? yearArg : yearArg + 1900;
        const int centuries = (year - 1901) / 100;
        const int quadCenturies = (year - 1601) / 400;
        const int leapYears = (year - 1969) / 4;
        const int yearDays = 365 * (year - 1970);
        int days = yearDays - centuries + leapYears + quadCenturies;  // 1 Jan of the year, from 1 Jan 1970
        const int month = IntArg(fn, 1);
        if (month)
            days += Table_GASDate_DateSetMonth[month + 12 * IsLeapYear_bd660(year) - 1];
        if (fn->argumentCount >= 3)
            days += IntArg(fn, 2) - 1;
        int time = 0;
        if (fn->argumentCount >= 4)
            time = kMsPerHour * IntArg(fn, 3);
        if (fn->argumentCount >= 5)
            time += kMsPerMinute * IntArg(fn, 4);
        if (fn->argumentCount >= 6)
            time += 1000 * IntArg(fn, 5);
        if (fn->argumentCount >= 7)
            time += IntArg(fn, 6);
        date->LYear = year;
        date->LDate = kMsPerDay * days + time;
        date->LJDate = days - (yearDays - centuries + leapYears + quadCenturies);
        date->LTime = time;
        GASDate_UpdateGMT(date);
        GASDate_SetFromMilliseconds(date, date->Date);
    }

    GASValue_SetAsObject(fn->result, date);
    {
        const gfx::TextOfValue text(fn->result, fn->environment);
        gfx::SetText(fn->result, text.node);
    }
    gfx::ReleaseCollected(date);
}
