// name: hkbBehaviorGraph::getNodeClone  // src: LE_MAP (?getNodeClone@hkbBehaviorGraph@@QBEPAVhkbNode@@PAV2@@Z, grow rv6 G1)
// sub_140ace3b0 -- resolve: if (o->+0x42 != 2 && this->+0xe0) { r = sub_140aa6960(this->+0xe0, o, 0); return r ? r : o; } return o.
#include "types/Struct_140ace3b0.h"
#include "types/BGSGamebryoSequenceGenerator.h"
#include "mem_tag_field_vcall.h"
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, void*, int);  // 140aa6960
extern "C" void* sub_140ace3b0(Struct_140ace3b0* self, BGSGamebryoSequenceGenerator* o) {
    if ((o->cloneState) != 2 && self->unkE0 != 0) {
        void* r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->unkE0, o, 0);
        if (r == 0) r = o;
        return r;
    }
    return o;
}
