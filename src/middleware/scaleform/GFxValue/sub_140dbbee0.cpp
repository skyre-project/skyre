// name: GASDateProto::DateToString  // src: LE_MAP (?DateToString@GASDateProto@@SAXABVGASFnCall@@@Z, matched by unique string "{0} {1} {2:2} {3:02}:{4:02}:{5:02} GMT{6:+03}{7:...")
// Scaleform Date formatter method (sub_140dbbee0)
#include "types/GASGlobalContext.h"
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbbee0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbbee0_v4 {
    unsigned char _pad_0[0x60];
    long long timestamp;                    // 60  src: GUESS (medium)
    int timeOfDay;                          // 68  src: GUESS (medium)
    int year;                          // 6C  src: GUESS (medium)
    int dayOfYear;                          // 70  src: GUESS (medium)
    int timeZoneOffset;                          // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbbee0_v4) == 0x78, "Struct_140dbbee0_v4 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    int refCount;
};

struct FmtInit {
    int type;
    char* buf;
    uint64_t size;
};

static __forceinline bool is_leap(int y) {
    return (y % 4 == 0) && (y % 100 != 0 || y % 400 == 0);
}
}

extern "C" int DAT_141a34d80[];
extern "C" uint64_t DAT_1420cde60[];
extern "C" uint64_t DAT_1420cdea0[];

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, void* c, void* d);  // 140d0dd80
extern "C" void GMsgFormat_ctor(char* self, FmtInit* init);  // 140d70350
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" void GMsgFormat_FormatD1_int(char* self, const int* val);  // 140dbc910
extern "C" void GMsgFormat_FormatD1_char_const(long long self, unsigned long long* param_2);  // 140dbca00
extern "C" Obj* GASStringManager_CreateStringNode_09c80(void* mgr, const char* str);  // 140d09c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbbee0(void** fnFrame /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnFrame, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnFrame, "Date", nullptr, nullptr);
        return;
    }

    Struct_140dbbee0_v4* dateObject = (Struct_140dbbee0_v4*)fnFrame[2];
    int day = 0;
    int month = 0;
    const int* pYear = dateObject ? (const int*)&dateObject->year : (const int*)0x8C;
    const int* pDayOfYear = dateObject ? (const int*)&dateObject->dayOfYear : (const int*)0x90;

    int year = *pYear;
    int dayOfYear = *pDayOfYear;
    int m = 0;
    int64_t idx = 0;
    int prevDays = 0;

    while (true) {
        int64_t leapOff = is_leap(year) ? 12 : 0;
        if (dayOfYear < Table_GASDate_DateSetMonth[idx + leapOff]) {
            month = m;
            if (m != 0) {
                int64_t prevOff = is_leap(year) ? 11 : -1;
                prevDays = Table_GASDate_DateSetMonth[prevOff + m];
            }
            day = dayOfYear - prevDays + 1;
            break;
        }
        ++m;
        if (++idx >= 12)
            break;
    }

    const int64_t* pTime = dateObject ? (const int64_t*)&dateObject->timestamp : (const int64_t*)0x80;
    int64_t t = *pTime;
    int64_t wday;
    if (t < 0) {
        int64_t abs_t = t < 0 ? -t : t;
        wday = (3 - abs_t / 86400000LL) % 7 + 7;
    } else {
        wday = t / 86400000LL + 4;
    }

    FmtInit init;
    init.type = 2;
    init.size = 0x80;
    unsigned long long wdayStr = DAT_1420cde60[wday % 7];

    const int* pTZA = dateObject ? (const int*)&dateObject->timeZoneOffset : (const int*)0x94;
    int tza = *pTZA;
    int tzHours = tza / 3600000;
    int tzMins = (tza - 3600000 * tzHours) / 60000;

    const int* pTimeOfDay = dateObject ? (const int*)&dateObject->timeOfDay : (const int*)0x88;
    int tod = *pTimeOfDay;
    int secs = (tod % 60000) / 1000;
    int hours = tod / 3600000;
    int mins = (tod % 3600000) / 60000;

    char outBuf[128];
    init.buf = outBuf;

    char fmtObj[1024];
    GMsgFormat_ctor(fmtObj, &init);
    GMsgFormat_Parse(fmtObj, "{0} {1} {2:2} {3:02}:{4:02}:{5:02} GMT{6:+03}{7:02} {8}");
    GMsgFormat_FormatD1_char_const((long long)fmtObj, &wdayStr);
    GMsgFormat_FormatD1_char_const((long long)fmtObj, &DAT_1420cdea0[month]);
    GMsgFormat_FormatD1_int(fmtObj, &day);
    GMsgFormat_FormatD1_int(fmtObj, &hours);
    GMsgFormat_FormatD1_int(fmtObj, &mins);
    GMsgFormat_FormatD1_int(fmtObj, &secs);
    GMsgFormat_FormatD1_int(fmtObj, &tzHours);
    GMsgFormat_FormatD1_int(fmtObj, &tzMins);
    GMsgFormat_FormatD1_int(fmtObj, pYear);
    GMsgFormat_FinishFormatD(fmtObj);
    GMsgFormat_dtor(fmtObj);

    GASEnvironment* v6 = (GASEnvironment*)fnFrame[6];
    GASGlobalContext* f0 = v6->StringContext_pContext;
    void* mgr = (void*)f0->StringManager;
    Obj* strObj = GASStringManager_CreateStringNode_09c80(mgr, outBuf);
    ++strObj->refCount;

    GASValue* retVal = (GASValue*)fnFrame[1];
    if (retVal->T >= 5u)
        GASValue_DropRefs((unsigned char*)retVal);
    retVal->T = 5;
    retVal->payload = strObj;

    int rc = strObj->refCount;
    strObj->refCount = rc;
    if (rc == 0)
        GASStringNode_ReleaseNode(strObj);
}
