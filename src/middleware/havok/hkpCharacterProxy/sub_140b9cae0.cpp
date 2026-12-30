// name: hkpCharacterProxy::hkpCharacterProxy  // src: HAVOK_SDK (between matched neighbours of the same object 0.881; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCharacterProxy::hkpCharacterProxy(hkpCharacterProxyCinfo const &))
// Constructs hkpCharacterProxy-style object: sets vtables, zero-inits members, calls post-init, returns this.
#include "types/bhkCharacterProxyCinfo.h"
#include "types/hkpCharacterProxy.h"
#include "global_names.h"

namespace {
// Struct_140b9cae0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9cae0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* hkpCharacterProxyVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140b9cae0_p) == 0x20, "Struct_140b9cae0_p layout");
}
extern "C" char DAT_1419fae40[];
extern "C" char DAT_1419fae70[];
extern "C" char DAT_1419faea8[];
extern "C" void hkpCharacterProxy_updateFromCinfo(void* self, void*);  // 140b9cef0

extern "C" void* sub_140b9cae0(hkpCharacterProxy* val /* src: GUESS (medium) */, bhkCharacterProxyCinfo* cinfo /* src: GUESS (high) */) {
    hkpCharacterProxy* const self_ = val;
    hkpCharacterProxy* p = val;
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    (*(void**)p) = hkpCharacterProxy_vftable;
    ((Struct_140b9cae0_p*)p)->hkpCharacterProxyVtbl = hkpCharacterProxy_vftable_10;
    ((Struct_140b9cae0_p*)p)->unk18 = hkpCharacterProxy_vftable_18;
    self_->manifold.data = 0;
    self_->manifold.size = 0;
    self_->manifold.capacityAndFlags = 0x80000000u;
    self_->bodies.data = 0;
    self_->bodies.size = 0;
    self_->bodies.capacityAndFlags = 0x80000000u;
    self_->phantoms.data = 0;
    self_->phantoms.size = 0;
    self_->phantoms.capacityAndFlags = 0x80000000u;
    self_->overlappingTriggerVolumes.data = 0;
    self_->overlappingTriggerVolumes.size = 0;
    self_->overlappingTriggerVolumes.capacityAndFlags = 0x80000000u;
    self_->shapePhantom = nullptr;
    self_->listeners.data = 0;
    self_->listeners.size = 0;
    self_->listeners.capacityAndFlags = 0x80000000u;
    hkpCharacterProxy_updateFromCinfo(val, cinfo);
    return val;
}
