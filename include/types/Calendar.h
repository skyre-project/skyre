// Calendar -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/Calendar.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESGlobal;

struct Struct_140645ef0;  // classhdr: method type
struct Calendar {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    uint8_t pad01;                            // 01  std::uint8_t
    uint16_t pad02;                           // 02  std::uint16_t
    uint32_t pad04;                           // 04  std::uint32_t
    TESGlobal* gameYear;                      // 08
    TESGlobal* gameMonth;                     // 10
    TESGlobal* gameDay;                       // 18
    TESGlobal* gameHour;                      // 20
    TESGlobal* gameDaysPassed;                // 28
    TESGlobal* timeScale;                     // 30
    uint32_t midnightsPassed;                 // 38  std::uint32_t
    float rawDaysPassed;                      // 3C

    // ---- class methods (classhdr.py) ----
    SKD_METHOD errno_t GetTimeDateString(char* buffer /* src: GUESS (high) */, unsigned bufSize /* src: GUESS (high) */, char withEraTail /* src: GUESS (medium) */); // sub_140646170
    SKD_METHOD Struct_140645ef0* Construct();           // sub_140645c80
    SKD_METHOD TESGlobal* Update(float timeDelta /* src: GUESS (medium) time delta */); // sub_140645d60
    SKD_METHOD long long GetYear();                     // sub_140645ef0
    SKD_METHOD float GetHour();                         // sub_140645fe0
    SKD_METHOD long long GetHoursPassed();              // sub_140646040
    static SKD_METHOD void GetDateFromDaysPassed(void* self__p, float value /* src: GUESS (medium) */); // sub_140646470
    static SKD_METHOD float GetHourFromDaysPassed(float value /* src: GUESS (low) */); // sub_140646550
    static SKD_METHOD float GetMinutesFromDaysPassed(float dayFraction /* src: GUESS (medium) */); // sub_140646580
    SKD_METHOD int ComputeDaysbetween(int fromDay /* src: GUESS (low) */, int fromMonth /* src: GUESS (low) */, int fromYear /* src: GUESS (low) */); // sub_140646a40
    SKD_METHOD void SetRawDaysPassed();                 // sub_140646bb0
    SKD_METHOD float GetDaysPassedExact();              // sub_140646020
    static SKD_METHOD void GetTimeDateStringForValue(const clib::BSFixedString* part /* src: GUESS (high) */, float value /* src: GUESS (high) */, clib::BSString* result /* src: GUESS (high) */); // sub_1406465c0
    SKD_METHOD int GetMonth();                          // sub_140645fa0
    SKD_METHOD int GetDay();                            // sub_140645fc0
    SKD_METHOD long long GetDaysPassed();               // sub_140646000
    SKD_METHOD int GetDayOfTheWeek();                   // sub_1406460b0
};

static_assert(sizeof(Calendar) == 0x40, "Calendar layout");
static_assert(offsetof(Calendar, pad01) == 0x01, "Calendar layout");
static_assert(offsetof(Calendar, pad02) == 0x02, "Calendar layout");
static_assert(offsetof(Calendar, pad04) == 0x04, "Calendar layout");
static_assert(offsetof(Calendar, gameYear) == 0x08, "Calendar layout");
static_assert(offsetof(Calendar, gameMonth) == 0x10, "Calendar layout");
static_assert(offsetof(Calendar, gameDay) == 0x18, "Calendar layout");
static_assert(offsetof(Calendar, gameHour) == 0x20, "Calendar layout");
static_assert(offsetof(Calendar, gameDaysPassed) == 0x28, "Calendar layout");
static_assert(offsetof(Calendar, timeScale) == 0x30, "Calendar layout");
static_assert(offsetof(Calendar, midnightsPassed) == 0x38, "Calendar layout");
static_assert(offsetof(Calendar, rawDaysPassed) == 0x3C, "Calendar layout");
