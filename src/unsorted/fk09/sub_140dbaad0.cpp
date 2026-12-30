// name: GASDatePrototype::setMonth  // src: GUESS (confidence: medium) (Scaleform Date native; reads month arg, recomputes day-of-month via leap-year month table, updates t)
// sub_140dbaad0: Scaleform GFx Date.setMonth native method
#include "types/Struct_140d0cd70.h"
#include "types/Struct_140db9d40.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct GASEnvironment;
struct GASFnCall;

namespace {
// Struct_140dbaad0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbaad0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dbaad0_a1) == 0x40, "Struct_140dbaad0_a1 layout");
}

namespace {
struct Val;
struct GASDate {
    char pad[0x60];
    int64_t time;
    char pad2[0x04];
    int year;
    int day;
};
struct GASDateObj {
    char pad[0x20];
    GASDate d;
};
}

extern "C" char* GASFnCall_Arg(void* self, int depth);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(void* self);
extern "C" void GASFnCall_ThisPtrError(void* a, const void* b, int aw3, int aw4);  // 140d0dd80
extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" int GASDateProto_DateGetDate(void* a1);
extern "C" bool IsLeapYear_bd660(int year);  // 140dbd660

extern "C" int DAT_141a34d80[2][12];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dbaad0(Struct_140db9d40* call /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr((GASFnCall*)call, 0x23)) {
        GASFnCall_ThisPtrError(call, "Date", 0, 0);
        return;
    }

    GASDateObj* obj = (GASDateObj*)call->unk10;
    if (call->unk38 >= 1) {
        Val* firstSlot = (Val*)GASFnCall_Arg(call, 0);
        int month = GASValue_ToNumber(firstSlot, (GASEnvironment*)call->unk30);
        GASDateProto_DateGetDate(call);
        int curDay = GASValue_ToNumber(call->result, (GASEnvironment*)call->unk30);

        GASDate* d = obj ? &obj->d : (GASDate*)0x20;
        int prevDays = 0;
        int oldDay = d->day;

        if (month > 0) {
            unsigned char leap = IsLeapYear_bd660(d->year);
            prevDays = Table_GASDate_DateSetMonth[leap][month - 1];
        }

        unsigned char leap2 = IsLeapYear_bd660(d->year);
        int maxDays = Table_GASDate_DateSetMonth[leap2][month] - prevDays;
        if (curDay <= maxDays)
            maxDays = curDay;

        int newDay = maxDays - 1 + prevDays;
        d->day = newDay;
        d->time += 86400000LL * (int64_t)(newDay - oldDay);

        Struct_140d0cd70* res = (Struct_140d0cd70*)call->result;
        GASValue_DropRefs(res);
        res->valueType = 0;
    }
}
