// name: GrabActorEffect::Create  // src: GUESS (confidence: medium) (allocates 0xB0 from pool, runs init, sets vptr to GrabActorEffect, returns instance)
// sub_1405c79d0: TLS-tagged pool allocation (0xB0 bytes) of GrabActorEffect, init via sub_1405e6dd0, vptr + zeroed tail fields.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/ValueModifierEffect.h"
#include "types/GrabActorEffect.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f7630[];

namespace {
struct TagScope {
    unsigned* p;  // src: GUESS (medium) tag slot pointer
    unsigned old;  // src: GUESS (medium) saved tag value
    TagScope(unsigned* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x5F; }  // set tag for scope
    ~TagScope() { *p = old; }  // restore tag on exit
};
}

extern "C" GrabActorEffect* sub_1405c79d0(Actor* ctorArg0 /* src: GUESS (low) */, MagicItem* ctorArg1 /* src: GUESS (low) */, Struct_1405baa30* ctorArg2 /* src: GUESS (low) */) {
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) per-thread block
    unsigned* tagSlot = &tlsBase->allocTag;  // src: GUESS (medium) thread tag field
    TagScope guard(tagSlot);  // src: GUESS (medium) RAII tag restore
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    GrabActorEffect* effect = (GrabActorEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (medium) allocated GrabActorEffect
    if (effect) {
        effect->Construct(ctorArg0, ctorArg1, (long long)ctorArg2);  // src: GUESS (low)
        *(char**)effect = GrabActorEffect_vftable;
        effect->unk98 = 0;
        *(unsigned long long*)&effect->grabbedActor = 0;
        *(unsigned short*)&effect->skipSpringUpdate = 0;
    } else {
        effect = 0;
    }
    return effect;  // src: GUESS (low)
}
