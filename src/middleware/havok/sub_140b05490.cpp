// name: hkbAttachmentModifier::hkbAttachmentModifier_140b05490  // src: EXE (constructor, RTTI: sets the vtable of hkbAttachmentModifier after hkbNode and the reference count)
#include "types/hkbAttachmentModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dec30[];
extern "C" hkbAttachmentModifier* sub_140b05490(hkbAttachmentModifier* a1) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    a1->variableBindingSet = 0;
    a1->cachedBindables.data = 0;
    a1->cachedBindables.size = 0;
    a1->cachedBindables.capacityAndFlags = 0x80000000u;
    a1->areBindablesCached = 0;
    *(void**)a1 = hkbNode_vftable;
    *(void**)&a1->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&a1->name);
    a1->id = 0xFFFF;
    a1->cloneState = 0;
    a1->enable = 1;
    *(void**)a1 = hkbAttachmentModifier_vftable;
    a1->sendToAttacherOnAttach.id = 0xFFFFFFFFu;
    a1->sendToAttacherOnAttach.payload = 0;
    a1->sendToAttacheeOnAttach.id = 0xFFFFFFFFu;
    a1->sendToAttacheeOnAttach.payload = 0;
    a1->sendToAttacherOnDetach.id = 0xFFFFFFFFu;
    a1->sendToAttacherOnDetach.payload = 0;
    a1->sendToAttacheeOnDetach.id = 0xFFFFFFFFu;
    a1->sendToAttacheeOnDetach.payload = 0;
    a1->attachmentSetup = 0;
    a1->attacherHandle = 0;
    a1->attacheeHandle = 0;
    a1->attacheeLayer = 0xFFFFFFFFu;
    a1->attacheeRB = 0;
    a1->oldMotionType = 0;
    a1->oldFilterInfo = 0;
    a1->attachment = 0;
    return a1;
}
