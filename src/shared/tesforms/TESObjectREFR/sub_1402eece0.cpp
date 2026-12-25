// name: TESObjectREFR::FindReferenceFor3D  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402eece0 -- walk a parent chain (node+0x30) looking for the first node whose
// vf[0x28/8]() result has a non-null +0xf8 entry; recurses once on a '*'-typed (0x2a at +0x1a
// of entry+0x40) hit. Uses the global singleton DAT_143230778 (vf +0x378 gives the "root").
#include "types/PlayerCharacter.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

typedef long long* P;
extern "C" P DAT_143230778;

extern "C" P sub_1402eece0(P node /* src: GUESS (medium) */) {
    P found = 0;  // src: GUESS (medium)
    P root = 0;  // src: GUESS (medium)
    if (g_pPlayer)
        root = (long long*)((PlayerCharacter*)g_pPlayer)->Get3D1(true);
    if (node) {
        while (!found) {
            if (node == root)
                return g_pPlayer;
            NiAVObject* r = (NiAVObject*)(long long)((NiObject*)node)->AsFadeNode();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            if (r) {
                found = (P)r->userData;
                if (found) {
                    TESForm* t = (TESForm*)found[8];  // src: GUESS (low)
                    if (!t) return found;
                    if (t->formType != 0x2a) return found;
                    P sub = sub_1402eece0((P)node[6]);  // src: GUESS (medium)
                    if (sub) found = sub;
                    return found;
                }
            }
            node = (P)node[6];
            if (!node) return found;
        }
    }
    return found;
}
