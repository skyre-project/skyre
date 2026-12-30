// name: GASTextSnapshotProto::SetSelectColor  // src: SCALEFORM_SDK (similar code, object vote 0.861, 2 matched callees agree; declared static void GASTextSnapshotProto::SetSelectColor(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcf7a0: TextSnapshot-id lookup returning a snapshot record or a text-snapshot dispatch
#include "types/GASFnCall.h"

namespace {
// Struct_140dcf7a0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dcf7a0_v3 {
    unsigned char _pad_0[0x68];
    unsigned char snapshotData[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcf7a0_v3) == 0x70, "Struct_140dcf7a0_v3 layout");
}

namespace {
// Struct_140dcf7a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcf7a0_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x18];
    unsigned long long unk30;           // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140dcf7a0_a1) == 0x40, "Struct_140dcf7a0_a1 layout");
}
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b);  // 140d0dd80
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void* GASFnCall_Arg(void* self, int id);  // 140d0c7f0
extern "C" long long GFxStaticTextSnapshotData_SetSelectColor(void* self, void* p);  // 140e0a5c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dcf7a0(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x2B)) {
        return ((long long (*)(long long, const char*, int, int))GASFnCall_ThisPtrError)((long long)fnCall, "TextSnapshot", 0, 0);
    }
    long long result = (long long)fnCall->ThisPtr;
    char* snapshotObject = (char*)(result - 0x20);
    if (!result)
        snapshotObject = nullptr;
    if (snapshotObject) {
        if (fnCall->NArgs >= 1) {
            void* colorArgument = GASFnCall_Arg(fnCall, 0);
            int color = ((unsigned (*)(void*, unsigned long long))GASValue_ToUInt32)(colorArgument, (unsigned long long)fnCall->Env);
            ((unsigned char*)&color)[3] = 0xFF;
            return GFxStaticTextSnapshotData_SetSelectColor(((Struct_140dcf7a0_v3*)snapshotObject)->snapshotData, &color);
        }
    }
    return result;
}
