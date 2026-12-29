// name: hkbBehaviorLinkingUtils_LinkSceneModifierVariables  // src: GUESS (confidence: low) (makes an id map from the string data's names and keeps it; linkBehaviors calls it)
#include "types/Struct_140b2ace0.h"
#include <stddef.h>

namespace {
// Struct_140b2b290_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b2b290_sub {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b2b290_sub) == 0x20, "Struct_140b2b290_sub layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkbSymbolLinker_link(void* a, unsigned long long* src, int n);  // 140c01090

struct Opaque_140b2b290_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b290(Struct_140b2ace0* a1, Opaque_140b2b290_a2* a2) {
    Struct_140b2b290_sub* sub = (Struct_140b2b290_sub*)a1->unk98;
    int n = sub->unk18;
    unsigned long long* src = (unsigned long long*)sub->unk10;
    void* v = hkbSymbolLinker_link(a2, src, n);
    if (v) {
        hkReferencedObject_AddReference((char*)v);
    }
    RefObj* old = (RefObj*)a1->unkA8;
    if (old) {
        hkReferencedObject_RemoveReference(old);
    }
    a1->unkA8 = (hkReferencedObject*)v;
    if (v) {
        hkReferencedObject_RemoveReference((RefObj*)v);
    }
}
