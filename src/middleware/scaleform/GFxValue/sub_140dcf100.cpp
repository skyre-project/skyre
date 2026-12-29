// name: GASTextSnapshotProto::GetSelected  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.708))
// sub_140dcf100: ActionScript TextSnapshot range query method
#include <stdint.h>
#include "types/GASFnCall.h"

namespace {
// Struct_140dcf100_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf100_rsi {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_140dcf100_rsi) == 0x50, "Struct_140dcf100_rsi layout");
}

// GASFnCall in sub_140dcf100: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

struct Val;

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" unsigned int sub_140e09260(unsigned long long* arr);
extern "C" unsigned char sub_140e099b0(unsigned long long* entries, unsigned long long rangeBegin, unsigned long long rangeEnd);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140dcf100(GASFnCall* a1) {
    if (!GASFnCall_CheckThisPtr((void**)a1, 0x2B)) {
        GASFnCall_ThisPtrError((char*)a1, "TextSnapshot", 0, 0);
        return;
    }

    Struct_140dcf100_rsi* rsi = (Struct_140dcf100_rsi*)a1->ThisPtr;
    char* base = rsi ? ((char*)rsi - 0x20) : nullptr;
    if (base && a1->NArgs >= 1) {
        Val* arg0 = GASFnCall_Arg((char*)a1, 0);
        unsigned int start = GASValue_ToUInt32(arg0, (char*)a1->Env);
        unsigned long long* snap = &rsi->unk48;
        unsigned int end;
        if (a1->NArgs > 1) {
            Val* arg1 = GASFnCall_Arg((char*)a1, 1);
            end = GASValue_ToUInt32(arg1, (char*)a1->Env);
            if (!rsi)
                snap = (unsigned long long*)0x68;
        } else {
            if (!rsi)
                snap = (unsigned long long*)0x68;
            end = sub_140e09260(snap);
        }
        if (end <= start)
            end = start + 1;
        unsigned char res = sub_140e099b0(snap, start, end);
        unsigned char* retVal = (unsigned char*)a1->Result;
        GASValue_DropRefs(retVal);
        retVal[8] = res;
        retVal[0] = 2;
    }
}
