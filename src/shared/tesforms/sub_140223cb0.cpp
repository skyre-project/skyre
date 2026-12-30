// name: TESForm_RunFlaggedVisitor  // src: GUESS (confidence: low) (builds a flag frame from three bytes, dispatches a visitor callback via sub_14104d720, returns frame)
#include "types/NiNode.h"

namespace {
// Struct_140223cb0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223cb0_frame {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int result;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    int flags;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140223cb0_frame) == 0x2C, "Struct_140223cb0_frame layout");
}
typedef void (*VisitFn)();
extern "C" void bhkWorld_DoObjectRec(NiNode* node, long long frame /* src: GUESS (medium) */, VisitFn cb);  // 14104d720
extern "C" long long sub_140225c60(void* query /* src: GUESS (low) */, void* match /* src: GUESS (low) */);

// sub_140223cb0: build flag frame from three byte args, dispatch visitor, return frame result dword
extern "C" unsigned int sub_140223cb0(NiNode* target /* src: GUESS (low) */, char enableFlag /* src: GUESS (medium) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */) {
    char frame[0x38];  // src: GUESS (medium) visitor frame, result read at +0x10
    int flags = enableFlag != 0;  // src: GUESS (medium) bit flags stored at frame+0x28
    *(long long*)((Struct_140223cb0_frame*)frame)->unk0C = 0x13;
    frame[0x08] = 1;
    ((Struct_140223cb0_frame*)frame)->flags = flags;
    if (flagB) {
        flags |= 2;
        ((Struct_140223cb0_frame*)frame)->flags = flags;
    }
    if (flagC)
        ((Struct_140223cb0_frame*)frame)->flags = flags | 4;
    bhkWorld_DoObjectRec(target, (long long)frame, (VisitFn)sub_140225c60);
    return ((Struct_140223cb0_frame*)frame)->result;
}
