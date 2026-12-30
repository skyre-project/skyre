// name: hkbAttachmentModifier::hkbAttachmentModifier_140b05490  // src: EXE (constructor, RTTI: sets the vtable of hkbAttachmentModifier after hkbNode and the reference count)
#include "types/hkbAttachmentModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dec30[];
extern "C" hkbAttachmentModifier* sub_140b05490(hkbAttachmentModifier* self /* src: GUESS (high) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->cachedBindables.capacityAndFlags = 0x80000000u;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    *(void**)self = hkbAttachmentModifier_vftable;
    self->sendToAttacherOnAttach.id = 0xFFFFFFFFu;
    self->sendToAttacherOnAttach.payload = 0;
    self->sendToAttacheeOnAttach.id = 0xFFFFFFFFu;
    self->sendToAttacheeOnAttach.payload = 0;
    self->sendToAttacherOnDetach.id = 0xFFFFFFFFu;
    self->sendToAttacherOnDetach.payload = 0;
    self->sendToAttacheeOnDetach.id = 0xFFFFFFFFu;
    self->sendToAttacheeOnDetach.payload = 0;
    self->attachmentSetup = 0;
    self->attacherHandle = 0;
    self->attacheeHandle = 0;
    self->attacheeLayer = 0xFFFFFFFFu;
    self->attacheeRB = 0;
    self->oldMotionType = 0;
    self->oldFilterInfo = 0;
    self->attachment = 0;
    return self;
}
