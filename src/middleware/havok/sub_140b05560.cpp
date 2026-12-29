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

extern "C" hkbAttachmentModifier* sub_140b05560(hkbAttachmentModifier* a1, hkbAttachmentModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)a1, (char*)mod);
    *(void* volatile*)a1 = hkbModifier_vftable;
    a1->enable = (unsigned char)mod->enable;
    *(void**)a1 = hkbAttachmentModifier_vftable;
    a1->sendToAttacherOnAttach.payload = 0;
    a1->sendToAttacherOnAttach.id = -1;
    a1->sendToAttacheeOnAttach.id = -1;
    a1->sendToAttacheeOnAttach.payload = 0;
    a1->sendToAttacherOnDetach.id = -1;
    a1->sendToAttacherOnDetach.payload = 0;
    a1->sendToAttacheeOnDetach.id = -1;
    a1->sendToAttacheeOnDetach.payload = 0;
    a1->attachmentSetup = 0;
    a1->attacherHandle = 0;
    a1->attacheeHandle = 0;
    a1->attacheeRB = 0;
    a1->oldMotionType = 0;
    a1->oldFilterInfo = 0;
    a1->attachment = 0;
    hkString_memCpy((char*)&a1->sendToAttacherOnAttach, (char*)&mod->sendToAttacherOnAttach, (char*)(size_t)0x5Cu);
    if (mod->attachmentSetup) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* ob = tls->heap;
        hkbAttachmentSetup* v5 = (hkbAttachmentSetup*)ob->blockAlloc(0x30u);
        v5->memSizeAndFlags = 0x30;
        char* v6 = (char*)hkbAttachmentSetup_ctor(v5, mod->attachmentSetup);
        char* v7 = (char*)a1->attachmentSetup;
        if (v7 && v7 != v6)
            hkReferencedObject_RemoveReference((RefObj*)v7);
        *(char**)&a1->attachmentSetup = v6;
    }
    return a1;
}
