// name: GFxLoadCSSTask::GFxLoadCSSTask  // src: GUESS (confidence: high) (constructor: sets the vtables of GFxTask and then GFxLoadCSSTask (141a2adb8) and stores the arguments)
// sub_140d3d990: constructs a ref-counted object (vftable stores, sub-object init from a5), returns this.
#include "types/GVClass_141a2aa40.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d3d990_a5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d990_a5 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d3d990_a5) == 0x28, "Struct_140d3d990_a5 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2adb8[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" GVClass_141a2aa40* sub_140d3d990(GVClass_141a2aa40* self, char* pls /* src: GUESS (medium) */, unsigned long long* level0Path /* src: GUESS (medium) */, unsigned long long* url /* src: GUESS (medium) */, Struct_140d3d990_a5* xmlholder /* src: GUESS (medium) */) {
    self->unk10 = 0x20001;
    *(void* volatile*)self = GRefCountImplCore_vftable;
    *(void* volatile*)self = GFxTask_vftable;
    self->unk08 = 1;
    *(void* volatile*)self = DAT_141a2adb8;
    self->unk14 = 0;
    if (pls)
        RefCountImpl_AddRef(pls);
    self->loadStates = pls;
    GString_ctor_fc640(&self->levelPath, level0Path);
    GString_ctor_fc640(&self->url, url);
    void* v = xmlholder->unk20;
    if (v) {
        RefCountImpl_AddRef(v);
        v = xmlholder->unk20;
    }
    self->unk30 = v;
    self->unk38 = 0;
    void* unk20 = xmlholder->unk20;
    if (unk20)
        RefCountImpl_Release(unk20);
    GASValue_dtor((char*)xmlholder);
    return self;
}
