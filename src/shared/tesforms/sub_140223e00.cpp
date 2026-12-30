// name: GetHavokWorldObjectCountInSceneGraph  // src: LE_MAP (?GetHavokWorldObjectCountInSceneGraph@@YAHPAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.0, 2.3 above the next one)
// sub_140223e00: builds a local {flag=1, v=0x13} record, calls sub_14104d720 with sub_140225f10, returns high dword of v.
#include "types/NiNode.h"

namespace {
// Struct_140223e00_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223e00_record {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x3];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    int result;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140223e00_record) == 0x14, "Struct_140223e00_record layout");
}
typedef void (*VisitFn)();
extern "C" void bhkWorld_DoObjectRec(NiNode* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" void sub_140225f10(char* a, char* b);

extern "C" int sub_140223e00(NiNode* target /* src: GUESS (low) */) {
    char record[0x14];  // src: GUESS (low) (stack record passed to callee)
    *(long long*)((Struct_140223e00_record*)record)->unk0C = 0x13;
    ((Struct_140223e00_record*)record)->unk08 = 1;
    bhkWorld_DoObjectRec(target, (long long)record + 0x08 - 0x08 + 0x08 - 0x08 + 0x00 + (long long)0, (VisitFn)sub_140225f10);
    return ((Struct_140223e00_record*)record)->result;
}
