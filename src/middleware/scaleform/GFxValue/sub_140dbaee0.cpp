// name: GASDateProto::DateGetUTCDate  // src: GUESS (confidence: medium) (ActionScript getUTCDate: the day of the month in UTC)
// sub_140dbaee0: Scaleform Date.prototype.getUTCDate
#include "types/GASFnCall.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbaee0_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbaee0_res {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbaee0_res) == 0x10, "Struct_140dbaee0_res layout");
}

namespace {
// Struct_140dbaee0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbaee0_p {
    unsigned char _pad_0[0x54];
    int year;                          // 54  src: GUESS (medium)
    int dayOfYear;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140dbaee0_p) == 0x60, "Struct_140dbaee0_p layout");
}

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" int DAT_141a34d80[];

extern "C" void sub_140dbaee0(GASFnCall* fnCall /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x23)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Date", 0, 0);
        return;
    }

    Struct_140dbaee0_p* p = (Struct_140dbaee0_p*)fnCall->ThisPtr;
    int year = *(p ? (int*)&p->year : (int*)0x74);
    int mod4 = year % 4;
    int dayOfYear = *(p ? (int*)&p->dayOfYear : (int*)0x78);

    if (dayOfYear < 31) {
        Struct_140dbaee0_res* res = (Struct_140dbaee0_res*)fnCall->Result;
        double val = dayOfYear + 1;
        if (*(unsigned char*)res >= 5)
            GASValue_DropRefs((unsigned char*)res);
        res->numberValue = val;
        *(unsigned char*)res = 3;
        return;
    }

    int month = 1;
    for (intptr_t i = 1; i < 12; ++i, ++month) {
        intptr_t base = (mod4 != 0 || (year % 100 == 0 && year % 400 != 0)) ? 0 : 12;
        if (dayOfYear < Table_GASDate_DateSetMonth[base + i]) {
            intptr_t prevBase = (mod4 != 0 || (year % 100 == 0 && year % 400 != 0)) ? -1 : 11;
            Struct_140dbaee0_res* res = (Struct_140dbaee0_res*)fnCall->Result;
            int dom = dayOfYear - Table_GASDate_DateSetMonth[prevBase + month] + 1;
            double val = dom;
            if (*(unsigned char*)res >= 5)
                GASValue_DropRefs((unsigned char*)res);
            res->numberValue = val;
            *(unsigned char*)res = 3;
            return;
        }
    }

    Struct_140dbaee0_res* res = (Struct_140dbaee0_res*)fnCall->Result;
    if (*(unsigned char*)res >= 5)
        GASValue_DropRefs((unsigned char*)res);
    *(uint64_t*)&res->numberValue = 0xBFF0000000000000ULL;
    *(unsigned char*)res = 3;
}
