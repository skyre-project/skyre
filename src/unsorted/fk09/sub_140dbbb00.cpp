// name: GASDate::DateSetMonth  // src: GUESS (confidence: high) (Takes month arg, uses leap-year month table to shift day-of-year and ms timestamp; file comment name)
// sub_140dbbb00: Scaleform GFx GASDate::DateSetMonth
#include "types/Struct_140d0c7f0.h"
#include "types/Struct_140dbb650.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GASEnvironment;
struct GASFnCall;

namespace {
// Struct_140dbbb00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbbb00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dbbb00_a1) == 0x40, "Struct_140dbbb00_a1 layout");
}

namespace {
struct Val;
}

extern "C" char* GASFnCall_Arg(void* self, int depth);
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" void GASDateObject_UpdateLocal(void* p);  // 140dbdd00

extern "C" int DAT_141a34d80[];

namespace {
__forceinline const int* GetMonthTable(int year) {
    if (year % 4 == 0 && (year % 100 != 0 || year % 400 == 0))
        return Table_GASDate_DateSetMonth + 12;
    return Table_GASDate_DateSetMonth;
}
}

extern "C" void sub_140dbbb00(Struct_140d0c7f0* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((GASFnCall*)call, 0x23)) {
        GASFnCall_ThisPtrError(call, "Date", 0, 0);
        return;
    }

    char* obj = (char*)call->thisInterface;
    Struct_140dbb650* date = (Struct_140dbb650*)(obj ? (obj - 0x20) : nullptr);

    if (((*(int*)&call->argumentCount)) >= 1) {
        Val* arg = (Val*)GASFnCall_Arg(call, 0);
        int newMonth = GASValue_ToNumber(arg, (GASEnvironment*)call->environment);
        int year = date->gmtYear;
        int curMonth = 0;
        int dayOfYear = date->gmtDayOfYear;

        for (s64 i = 0; i < 12; ++i) {
            if (dayOfYear < GetMonthTable(year)[i]) {
                int diff = GetMonthTable(year)[newMonth] - GetMonthTable(year)[curMonth];
                date->gmtDayOfYear = dayOfYear + diff;
                date->gmtTimeMs += 0x5265C00LL * diff;
                GASDateObject_UpdateLocal(date);
                break;
            }
            ++curMonth;
        }
    }
}
