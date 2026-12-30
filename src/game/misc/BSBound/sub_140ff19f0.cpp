// name: BSBound::Find  // src: FO4_PDB (BSBound::Find, Diaphora partial match (Local affinity, ratio 0.884), agrees with candidate rank 1)
// sub_140ff19f0: find node in list of lookup object via vtbl+0x10 iterator; returns object or 0
#include "types/BSBound.h"
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include "types/NiObject.h"
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ff19f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff19f0_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff19f0_cur) == 0x10, "Struct_140ff19f0_cur layout");
}
extern "C" char DAT_14332e3b0[];
extern "C" char DAT_14332e3a0[];

extern "C" BSBound* /* src: FO4_PDB */ sub_140ff19f0(BSFadeNode* apObject /* name src: FO4_PDB */) {
    s64 result = 0;  // src: GUESS (low) returned when nothing is found
    if (!apObject)
        return nullptr;
    NiObject* list = apObject->GetExtraData((long long*)BSBound_TagS);  // src: GUESS (low) lookup container
    bool found = false;  // src: GUESS (medium) set once the sentinel is reached
    if (list) {
        Struct_140ff19f0_cur* cur = (Struct_140ff19f0_cur*)list->GetRTTI();  // src: GUESS (low) first list node
        if (cur) {
            // walk the next-pointer chain (+8) until the sentinel global is hit
            while ((char*)cur != BSBound_ms_RTTI) {
                cur = (Struct_140ff19f0_cur*)cur->next;
                if (!cur)
                    goto fail;
            }
            found = true;
        }
    }
fail:
    if (found)
        return (BSBound*)list;
    return (BSBound*)result;
}
