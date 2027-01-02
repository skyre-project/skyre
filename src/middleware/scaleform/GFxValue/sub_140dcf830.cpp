// name: GASTextSnapshotProto::SetSelected  // src: SCALEFORM_SDK (similar code, object vote 0.899, 2 matched callees agree; declared void GASTextSnapshotProto::SetSelected(GASFnCall const &))
// Scaleform GFx TextSnapshot.setSelected method
#include "types/GASFnCall.h"
#include <stdint.h>

namespace {
// Struct_140dcf830_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcf830_obj {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf830_obj) == 0x70, "Struct_140dcf830_obj layout");
}

namespace {
// Struct_140dcf830_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf830_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcf830_a1) == 0x40, "Struct_140dcf830_a1 layout");
}

namespace {
struct Val;
}

extern "C" Val* GASFnCall_Arg(void* self, unsigned int idx);  // 140d0c7f0
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, __int64 aw3, __int64 aw4);  // 140d0dd80
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" void sub_140e0a630(char* spans, unsigned long long begin, unsigned long long end, bool a4);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcf830(GASFnCall* fnCall /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2B)) {
        GASFnCall_ThisPtrError((char*)fnCall, "TextSnapshot", 0, 0);
        return;
    }
    char* p = (char*)fnCall->ThisPtr;
    Struct_140dcf830_obj* obj = (Struct_140dcf830_obj*)(p ? (p - 0x20) : nullptr);
    if (obj && fnCall->NArgs >= 3) {
        Val* startArg = GASFnCall_Arg(fnCall, 0);
        unsigned int start = GASValue_ToUInt32(startArg, (char*)fnCall->Env);
        Val* endArg = GASFnCall_Arg(fnCall, 1);
        unsigned int end = GASValue_ToUInt32(endArg, (char*)fnCall->Env);
        Val* selectArg = GASFnCall_Arg(fnCall, 2);
        bool sel = GASValue_ToBool((char*)selectArg, (long long)fnCall->Env);
        if (end <= start) {
            end = start + 1;
        }
        sub_140e0a630((char*)&obj->snapshotData, start, end, sel);
    }
}
