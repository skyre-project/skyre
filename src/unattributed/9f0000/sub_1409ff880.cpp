// name: Papyrus_Actor_DispelSpell  // src: EXE (Papyrus native registration "Actor"."DispelSpell")
// sub_1409ff880: conditional 32-bit fill from global or sub_14017e4b0, then forwards to sub_140669010; returns 1
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_1409ff880_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ff880_arg2;

extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" void TaskQueueInterface_QueueTask_69010(void* a, unsigned* b, SpellItem* c);  // 140669010
extern "C" void* DAT_143242650;
extern "C" unsigned int DAT_14219e55c;

extern "C" char sub_1409ff880(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) */, Opaque_1409ff880_arg2* arg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, SpellItem* context /* src: GUESS (low) */) {
    unsigned int fillValue;  // src: GUESS (low)
    // refcount low 10 bits nonzero (or no object) -> compute value via helper
    if (!self || (self->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&fillValue, self);
    } else {
        fillValue = BSUntypedPointerHandle_16_10_hNull;
    }
    TaskQueueInterface_QueueTask_69010(TaskQueueInterface_pInstance, &fillValue, context);
    return 1;
}
