// name: hkbAttachmentModifier::hkbAttachmentModifier  // src: LE_MAP (??0hkbAttachmentModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbAttachmentModifier,hkbModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbAttachmentSetup.h"
#include "types/hkbAttachmentModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419dec30[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" hkbAttachmentSetup* hkbAttachmentSetup_ctor(hkbAttachmentSetup* a, void* b);  // 140b26f40
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbAttachmentModifier* sub_140b05560(hkbAttachmentModifier* self /* src: GUESS (high) */, hkbAttachmentModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void* volatile*)self = hkbModifier_vftable;
    self->enable = (unsigned char)mod->enable;
    *(void**)self = hkbAttachmentModifier_vftable;
    self->sendToAttacherOnAttach.payload = 0;
    self->sendToAttacherOnAttach.id = -1;
    self->sendToAttacheeOnAttach.id = -1;
    self->sendToAttacheeOnAttach.payload = 0;
    self->sendToAttacherOnDetach.id = -1;
    self->sendToAttacherOnDetach.payload = 0;
    self->sendToAttacheeOnDetach.id = -1;
    self->sendToAttacheeOnDetach.payload = 0;
    self->attachmentSetup = 0;
    self->attacherHandle = 0;
    self->attacheeHandle = 0;
    self->attacheeRB = 0;
    self->oldMotionType = 0;
    self->oldFilterInfo = 0;
    self->attachment = 0;
    hkString_memCpy((char*)&self->sendToAttacherOnAttach, (char*)&mod->sendToAttacherOnAttach, (char*)(size_t)0x5Cu);
    if (mod->attachmentSetup) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* ob = tls->heap;
        hkbAttachmentSetup* setupNew = (hkbAttachmentSetup*)ob->blockAlloc(0x30u);
        setupNew->memSizeAndFlags = 0x30;
        char* setupInit = (char*)hkbAttachmentSetup_ctor(setupNew, mod->attachmentSetup);
        char* oldSetup = (char*)self->attachmentSetup;
        if (oldSetup && oldSetup != setupInit)
            hkReferencedObject_RemoveReference((RefObj*)oldSetup);
        *(char**)&self->attachmentSetup = setupInit;
    }
    return self;
}
