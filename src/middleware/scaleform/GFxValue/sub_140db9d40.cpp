// name: GASDateProto::DateGetDate  // src: GUESS (confidence: medium) (ActionScript getDate: the day of the month in local time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db9d40: Date-field tick update (counter with table-driven wrap); falls back to sub_140d0dd80("Date").
#include "types/Struct_140db9d40.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db9d40_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db9d40_v3 {
    unsigned char _pad_0[0x6C];
    int year;                          // 6C  src: GUESS (medium)
    int dayOfYear;                          // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db9d40_v3) == 0x74, "Struct_140db9d40_v3 layout");
}

namespace {
// Struct_140db9d40_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db9d40_r {
    unsigned char _pad_0[0x8];
    double numberValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db9d40_r) == 0x10, "Struct_140db9d40_r layout");
}
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" char DAT_141a34d80[];
extern "C" char DAT_141a2d528[];

extern "C" int sub_140db9d40(Struct_140db9d40* object /* src: GUESS (low) */) {
    if (GASFnCall_CheckThisPtr((void**)object, 0x23)) {
        Struct_140db9d40_v3* unk10 = (Struct_140db9d40_v3*)object->unk10;
        int* pv = unk10 ? (int*)&unk10->year : (int*)(unsigned long long)0x8C;
        int yearNumber = *pv;
        int yearRemainder = yearNumber % 4;
        int* pw = unk10 ? (int*)&unk10->dayOfYear : (int*)(unsigned long long)0x90;
        int dayOfYear = *pw;
        if (dayOfYear >= 0x1F) {
            int index = 1;
            long long innerIndex = 1;
            while (1) {
                long long monthOffset = (yearRemainder || (yearNumber == 100 * (yearNumber / 100) && yearNumber != 400 * (yearNumber / 400))) ? 0 : 12;
                if (dayOfYear < ((int*)Table_GASDate_DateSetMonth)[innerIndex + monthOffset])
                    break;
                ++index;
                if (++innerIndex >= 12) {
                    Struct_140db9d40_r* r = (Struct_140db9d40_r*)object->result;
                    if ((unsigned char)*(char*)r >= 5)
                        GASValue_DropRefs((unsigned char*)r);
                    *(unsigned long long*)&r->numberValue = 0xBFF0000000000000ULL;
                    *(char*)r = 3;
                    return 0;
                }
            }
            long long previousOffset = (yearRemainder || (yearNumber == 100 * (yearNumber / 100) && yearNumber != 400 * (yearNumber / 400))) ? -1 : 11;
            long long idx = (long long)index + previousOffset;
            Struct_140db9d40_r* r = (Struct_140db9d40_r*)object->result;
            double unk08 = dayOfYear - ((int*)Table_GASDate_DateSetMonth)[idx] + 1;
            if ((unsigned char)*(char*)r >= 5)
                GASValue_DropRefs((unsigned char*)r);
            r->numberValue = unk08;
            *(char*)r = 3;
            return 0;
        } else {
            Struct_140db9d40_r* r = (Struct_140db9d40_r*)object->result;
            double unk08 = dayOfYear + 1;
            if ((unsigned char)*(char*)r >= 5)
                GASValue_DropRefs((unsigned char*)r);
            r->numberValue = unk08;
            *(char*)r = 3;
            return 0;
        }
    }
    GASFnCall_ThisPtrError((char*)object, str_Date, 0, 0);
    return 0;
}
