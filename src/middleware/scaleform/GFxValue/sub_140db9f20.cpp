// name: GASDateProto::DateGetDay  // src: SCALEFORM_SDK (matching code (stage gap, score 0.832))
// sub_140db9f20: validates a "Date" record; on success recomputes weekday (x%7) from a magic-divided value and stores it.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" char DAT_141a2d528[];

extern "C" int sub_140db9f20(GASFnCall* a1) {
    if (GASFnCall_CheckThisPtr(a1, 0x23)) {
        long long v3 = (long long)a1->ThisPtr;
        GASValue* v4 = a1->Result;
        long long* pv = v3 ? (long long*)(v3 + 0x60) : (long long*)0x80;
        long long hi = __mulh(*pv, 0x636BA875FD33DC87LL);
        long long s = hi >> 25;
        int x = (int)(s + (long long)((unsigned long long)s >> 63)) + 4;
        int q = x / 7;
        int r = x % 7;
        int v2 = 7 * q;
        double v7 = r;
        if (v4->T >= 5)
            GASValue_DropRefs((unsigned char*)v4);
        *(double*)&v4->unk08 = v7;
        v4->T = 3;
        return (char)v2;
    }
    return ((char (*)(char*, char*))GASFnCall_ThisPtrError)((char*)a1, str_Date);
}
