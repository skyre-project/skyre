// name: hkpGskfAgent::hkpGskfAgent  // src: LE_MAP (??0hkpGskfAgent@@IAE@ABVhkpCdBody@@0PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpGskfAgent)
// sub_140cc3720: hkpGskfAgent constructor (base ctor call, vptr store, +0x40 = 0, returns this)
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpCdBody.h"
#include "global_names.h"
extern "C" void hkpGskBaseAgent_ctor(void*, void*, void*, void*);  // 140cc2ef0
extern "C" char DAT_141a1eef0[];
namespace {
struct Obj_sub_140cc3720 {
    void* __vftable;
    unsigned char _pad_8[0x38];
    unsigned char unk40;
};
}
extern "C" void* sub_140cc3720(Obj_sub_140cc3720* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpSimpleConstraintContactMgr* mgr) {
    hkpGskBaseAgent_ctor(self, bodyA, bodyB, mgr);
    self->__vftable = hkpGskfAgent_vftable;
    *(unsigned*)(&self->unk40) = 0;
    return self;
}
