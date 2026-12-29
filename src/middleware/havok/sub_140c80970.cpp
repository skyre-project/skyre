#include "global_names.h"
// name: hkpMoppAgent::hkpMoppAgent  // src: LE_MAP (??0hkpMoppAgent@@IAE@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpMoppAgent)
// sub_140c80970: hkpMoppAgent ctor -- base ctor, then set vftable, return this
extern "C" void hkpBvTreeAgent_ctor(void* self, long long a2);  // 140c7d920
extern "C" char DAT_141a1a100[];

namespace {
struct Obj_sub_140c80970 {
    void* __vftable;
};
}
extern "C" void* sub_140c80970(Obj_sub_140c80970* a1, long long a2) {
    hkpBvTreeAgent_ctor(a1, a2);
    a1->__vftable = hkpMoppAgent_vftable;
    return a1;
}
