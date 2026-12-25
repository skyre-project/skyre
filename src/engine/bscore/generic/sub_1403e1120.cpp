// name: `anonymous namespace'::StageItemFinishedCallback::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of REFREventCallbacks::IEventCallback; the LE vtable of the same class and base has the same number of slots (5) and this function there)
// sub_1403e1120: copy 7 bytes of key fields from a1 into a temp record and forward to sub_1403e2720(base+0xAA8, rec).
#include "types/ScriptEventSourceHolder.h"
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"

namespace {
// Struct_1403e1120_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1120_singleton {
    unsigned char _pad_0[0xAA8];
    unsigned char unkAA8[0x8];  // AA8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403e1120_singleton) == 0xAB0, "Struct_1403e1120_singleton layout");
}
extern "C" __int64 BSTEventSource_Event_SendEvent_e2720(void* self, void* rec);  // 1403e2720

namespace {
struct Rec {
    int v;
    short w;
    char b;
};
}

extern "C" __int64 sub_1403e1120(_A0xa5eef477__StageItemFinishedCallback* keyRec /* src: GUESS (low) */) {
    char key_b = keyRec->itemIndex;  // src: GUESS (medium)
    short key_w = keyRec->stage;  // src: GUESS (medium)
    int key_v = keyRec->questFormID;  // src: GUESS (medium)
    Struct_1403e1120_singleton* singleton = (Struct_1403e1120_singleton*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)  // holder singleton, subobject at +0xAA8
    Rec rec;  // src: GUESS (medium)  // packed copy of the key fields
    rec.v = key_v;
    rec.w = key_w;
    rec.b = key_b;
    return BSTEventSource_Event_SendEvent_e2720(&singleton->unkAA8, &rec);
}
