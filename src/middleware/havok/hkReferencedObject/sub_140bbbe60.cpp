// name: BSTimerModifier::BSTimerModifier  // src: LE_MAP (??0BSTimerModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSTimerModifier,hkbModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/BSTimerModifier.h"
#include "global_names.h"  // global names

struct RefObj;
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04df8[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" char* sub_140bbbe60(BSTimerModifier* self, BSTimerModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    (*(void**)self) = hkbModifier_vftable;
    *(unsigned char*)&self->enable = mod->enable;
    (*(void**)self) = BSTimerModifier_vftable;
    *(unsigned int*)&self->alarmTimeSeconds = *(unsigned int*)&mod->alarmTimeSeconds;
    *(unsigned int*)&self->alarmEventId = mod->alarmEventId;
    self->alarmEventPayload = 0;
    char* alarmEventPayload = (char*)mod->alarmEventPayload;
    if (alarmEventPayload)
        hkReferencedObject_AddReference(alarmEventPayload);
    char* unk60 = (char*)self->alarmEventPayload;
    if (unk60)
        hkReferencedObject_RemoveReference((RefObj*)unk60);
    self->alarmEventPayload = alarmEventPayload;
    *(unsigned char*)&self->resetAlarm = mod->resetAlarm;
    unsigned int unk6C = *(unsigned int*)&mod->secondsElapsed;
    self->userData |= 2ULL;
    *(unsigned int*)&self->secondsElapsed = unk6C;
    return (char*)self;
}
