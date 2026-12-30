// name: GetHavokWorldObjectIndexInSceneGraph  // src: LE_MAP (?GetHavokWorldObjectIndexInSceneGraph@@YAHPAVNiAVObject@@PAVhkpWorldObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.2, 2.1 above the next one)
// sub_140223e40: index of `target` among the visited sub-objects of the node tree `root`. Walks the tree with the
// visitor sub_14104d720 (recurse flag 1, mode 0x13 so node flags stay untouched). Returns the index, or -1 if not found.
// Context layout: +0x8 byte recurse, +0xc dword mode, +0x10 dword counter, +0x18 target, +0x20 dword result.
// Called while saving (sub_1407f6c80). Callback sub_140225f30 is not in the function lists (raw bytes: rawdis.py).
#include "types/NiNode.h"

namespace {
// Struct_140223e40_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223e40_ctx {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    char* target;                        // 18  src: GUESS (medium)
    unsigned int foundIndex;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140223e40_ctx) == 0x28, "Struct_140223e40_ctx layout");
}

// Visit callback (retail 0x140225f30): item = the node's sub-object.
extern "C" void sub_140225f30(char* item /* src: GUESS (medium) */, char* ctx /* src: GUESS (medium) */) {
    char* sub = *(char**)(item + 0x20);  // src: GUESS (medium)
    if (!sub)
        return;
    char* key = *(char**)(sub + 0x10);  // src: GUESS (medium)
    if (!key)
        return;
    unsigned count = ((Struct_140223e40_ctx*)ctx)->unk10;  // src: GUESS (medium)
    if (key == ((Struct_140223e40_ctx*)ctx)->target)
        ((Struct_140223e40_ctx*)ctx)->foundIndex = count;
    ((Struct_140223e40_ctx*)ctx)->unk10 = count + 1;
}

typedef void (*VisitFn)(unsigned long long, long long);  // src: GUESS (medium) visitor callback signature
extern "C" void bhkWorld_DoObjectRec(NiNode* visitRoot, long long visitCtx /* src: GUESS (medium) */, VisitFn visitCb /* src: GUESS (medium) */);  // 14104d720

extern "C" unsigned sub_140223e40(NiNode* root /* src: GUESS (medium) */, unsigned long long target /* src: GUESS (medium) */) {
    __declspec(align(8)) unsigned char ctx[0x28];  // src: GUESS (high) visitor context, layout in header comment
    ctx[8] = 1;
    ((Struct_140223e40_ctx*)ctx)->unk0C = 0x13;
    ((Struct_140223e40_ctx*)ctx)->unk10 = 0;
    *(unsigned long long*)&((Struct_140223e40_ctx*)ctx)->target = target;
    ((Struct_140223e40_ctx*)ctx)->foundIndex = 0xffffffffu;
    bhkWorld_DoObjectRec(root, (long long)ctx, (VisitFn)sub_140225f30);
    unsigned index = ((Struct_140223e40_ctx*)ctx)->foundIndex;  // src: GUESS (medium)
    return index != 0xffffffffu ? index : 0xffffffffu;
}
