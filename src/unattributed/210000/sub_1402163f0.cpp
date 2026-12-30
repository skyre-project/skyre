// name: NiDynamicCast  // src: GUESS (confidence: medium) (walks RTTI parent chain via +8 links, returns object only if base type matches, else null)
// sub_1402163f0 -- is `base` an ancestor in o's chain: n = o->vf[2](); walk n->+8 links; returns o if n reaches `base`, else 0 (0 if o null).
#include "types/BSDismemberSkinInstance.h"
#include "mem_tag_field_vcall.h"

namespace {
struct Struct_1402163f0_cur;
}

namespace {
// Struct_1402163f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402163f0_cur {
    unsigned char _pad_0[0x8];
    Struct_1402163f0_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402163f0_cur) == 0x10, "Struct_1402163f0_cur layout");
}
extern "C" BSDismemberSkinInstance* sub_1402163f0(void* base /* src: GUESS (medium) */, BSDismemberSkinInstance* o /* src: GUESS (medium) */) {
    if (o == 0) return nullptr;
    Struct_1402163f0_cur* cur = (Struct_1402163f0_cur*)o->GetRTTI();  // vtable slot 2 (+0x10) (src: GUESS (low))
    bool found;
    for (;;) {
        if (cur == 0) {
            found = false;
            break;
        }
        if (cur == base) {
            found = true;
            break;
        }
        cur = cur->next;  // walk the +8 link
    }
    BSDismemberSkinInstance* result = nullptr;  // src: GUESS (low)
    if (found) result = o;
    return result;
}
