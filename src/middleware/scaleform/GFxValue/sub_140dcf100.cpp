// name: GASTextSnapshotProto::GetSelected  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.708))
// sub_140dcf100: ActionScript TextSnapshot range query method
#include <stdint.h>

namespace {
// Struct_140dcf100_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf100_rsi {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_140dcf100_rsi) == 0x50, "Struct_140dcf100_rsi layout");
}

namespace {
// Struct_140dcf100_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFnCall at the same offsets
struct Struct_140dcf100_a1 {
    unsigned char _pad_0[0x8];
    void* Result;                        // 08
    void* ThisPtr;                        // 10
    unsigned char _pad_18[0x18];
    void* Env;                        // 30
    int NArgs;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcf100_a1) == 0x40, "Struct_140dcf100_a1 layout");
}

struct Val;

extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" Val* GASFnCall_Arg(char* a1, unsigned int idx);  // 140d0c7f0
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" unsigned int sub_140e09260(unsigned long long* a1);
extern "C" unsigned char sub_140e099b0(unsigned long long* a1, unsigned long long a2, unsigned long long a3);
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140dcf100(Struct_140dcf100_a1* a1) {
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
