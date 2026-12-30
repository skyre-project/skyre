// name: GASDateProto::DateSetDate  // src: SCALEFORM_SDK (similar code, object vote 0.778, 1 matched callees agree; declared static void GASDateProto::DateSetDate(GASFnCall const &))
// Scaleform Date.prototype.setDate
#include "types/GASFnCall.h"
#include "types/Struct_140dbb650.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbb650_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbb650_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dbb650_a1) == 0x40, "Struct_140dbb650_a1 layout");
}

namespace {
struct Val {};
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned char IsLeapYear_bd660(int year);  // 140dbd660
extern "C" long long GASDateObject_UpdateLocal(Struct_140dbb650* p);  // 140dbdd00

extern "C" char DAT_141a2d528[];
extern "C" int DAT_141a34d80[];

extern "C" void sub_140dbb650(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, str_Date, 0, 0);
        return;
    }

    char* obj = (char*)fnCall->ThisPtr;
    Struct_140dbb650* date = (Struct_140dbb650*)(obj ? (obj - 0x20) : nullptr);

    if (fnCall->NArgs >= 1) {
        Val* arg = GASFnCall_Arg(fnCall, 0);
        double d = GASValue_ToNumber(arg, (char*)fnCall->Env);
        int year = date->gmtYear;
        int month = 0;
        int doy = date->gmtDayOfYear;
        int newDate = d;

        for (int64_t i = 0; i < 12; ++i) {
            int64_t leapOff = ((year % 4 != 0) || (year == 100 * (year / 100) && year != 400 * (year / 400))) ? 0 : 12;
            if (doy < Table_GASDate_DateSetMonth[i + leapOff]) {
                int diff = 0;
                if (month != 0) {
                    unsigned char isLeap = IsLeapYear_bd660(year);
                    diff = Table_GASDate_DateSetMonth[(int64_t)month + (int64_t)isLeap * 12 - 1] - doy;
                }
                int delta = newDate - 1 + diff;
                date->gmtDayOfYear = doy + delta;
                date->gmtTimeMs += (int64_t)delta * 86400000LL;
                GASDateObject_UpdateLocal(date);
                return;
            }
            ++month;
        }
    }
}
