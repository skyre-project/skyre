// name: hkbAttachmentModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d540 "hkbAttachmentModifier": finish function)
// sub_140addb90: hkbAttachmentModifier-style ctor (null-guarded; sets hkbNode vtable, inits fields, calls base init at +0x38)
#include "types/hkbAttachmentModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dec30[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140addb90(hkbAttachmentModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = -1;
        *(void**)self = hkbAttachmentModifier_vftable;
        return (void**)hkbAttachmentModifier_vftable;
    }
    return (void**)self;
}
