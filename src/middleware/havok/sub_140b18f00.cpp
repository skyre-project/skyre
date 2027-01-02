// name: hkbTimerModifier::hkbTimerModifier  // src: LE_MAP (??0hkbTimerModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbModifier,hkbTimerModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copy-constructs hkbTimerModifier from src (base copy ctor, vtable stores, field copies, refcounted ptr swap).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbTimerModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e1ef0[];
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" hkbTimerModifier* sub_140b18f00(hkbTimerModifier* self, hkbTimerModifier* that /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)that);
    *(void**)self = hkbModifier_vftable;
    *(unsigned char*)&self->enable = that->enable;
    *(void**)self = hkbTimerModifier_vftable;
    self->alarmTimeSeconds = that->alarmTimeSeconds;
    self->alarmEvent.id = (unsigned int)that->alarmEvent.id;
    self->alarmEvent.payload = nullptr;
    char* payload = (char*)that->alarmEvent.payload;
    if (payload)
        hkReferencedObject_AddReference(payload);
    char* oldPayload = (char*)self->alarmEvent.payload;
    if (oldPayload)
        hkReferencedObject_RemoveReference((RefObj*)oldPayload);
    *(char**)&self->alarmEvent.payload = payload;
    *(unsigned int*)&self->secondsElapsed = 0;
    return self;
}
