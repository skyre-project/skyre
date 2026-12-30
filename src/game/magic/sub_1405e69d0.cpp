// name: TelekinesisEffect::Create  // src: GUESS (confidence: medium) (allocates 0xB0-byte object, runs base init, sets vtable and fields, returns it)
// sub_1405e69d0: TLS-tagged factory; allocates 0xB0-byte TelekinesisEffect, runs ctor, sets vtable/fields.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ActiveEffect.h"
#include "types/TelekinesisEffect.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418fcc48[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q) {
        old = *q;
        *q = 0x5F;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" void* sub_1405e69d0(TESObjectREFR* initArg0 /* src: GUESS (low) */, MagicItem* initArg1 /* src: GUESS (low) */, long long initArg2 /* src: GUESS (low) */) {
    // per-thread slot; TagScope sets 0x5F here and restores it on return
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tag((unsigned*)&tls->memContext);  // src: GUESS (low) RAII guard for the TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    TelekinesisEffect* effect = (TelekinesisEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, false);  // src: GUESS (medium) new TelekinesisEffect instance
    if (effect) {
        effect->Construct(initArg0, initArg1, (void*)initArg2);  // src: GUESS (low)
        *(void**)effect = TelekinesisEffect_vftable;  // vtable
        effect->unk90 = 0;
        *(long long*)&effect->moveVelocity = 0;
        *(long long*)&effect->grabbedObject = 0;
        *(unsigned short*)&effect->throwObject = 0;
    } else {
        effect = 0;
    }
    return effect;  // src: GUESS (low)
}
