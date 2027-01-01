// name: TelekinesisEffect::Create  // src: GUESS (confidence: medium) (allocates 0xB0-byte object, runs base init, sets vtable and fields, returns it)
// sub_1405e69d0: TLS-tagged factory; allocates 0xB0-byte TelekinesisEffect, runs ctor, sets vtable/fields.
#include "mem_context.h"
#include "types/ActiveEffect.h"
#include "types/TelekinesisEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
#include "new_object.h"
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418fcc48[];

MADE_BY_WITH(ActiveEffect, 0xB0, 1405baa30, (void*, void*, void*), "PEAX00");
namespace made {
namespace {
struct TelekinesisEffect : ActiveEffect {
    __forceinline TelekinesisEffect(void* a0, void* a1, void* a2) : ActiveEffect(a0, a1, a2) {
        ::TelekinesisEffect* effect = (::TelekinesisEffect*)this;
        *(void**)effect = TelekinesisEffect_vftable;  // vtable
        effect->unk90 = 0;
        effect->moveVelocity = 0;
        effect->throwVelocity = 0;
        effect->grabbedObject = 0;
        effect->state = 0;
        *(unsigned short*)&effect->throwObject = 0;
    }
};
}
}  // namespace made

// Makes one TelekinesisEffect.
extern "C" void* sub_1405e69d0(TESObjectREFR* initArg0 /* src: GUESS (low) */, MagicItem* initArg1 /* src: GUESS (low) */, long long initArg2 /* src: GUESS (low) */) throw(...) {
    AutoMemContext context(MC_GAME_EFFECTS);
    return new made::TelekinesisEffect(initArg0, initArg1, (void*)initArg2);
}
