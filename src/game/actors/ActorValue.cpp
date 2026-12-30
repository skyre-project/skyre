// ActorValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValue.h
#include "types/ActorValue.h"
#include "polymorphic_object.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/ActorValueInfo.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140445550_slotTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140445550_slotTable_h {
    unsigned char _pad_0[0x8];
    unsigned char actorValues[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
}
extern "C" int DAT_1431e7758;
extern "C" int DAT_1431e775c;
extern "C" char DAT_1431e7760;
namespace {
// Struct_140445550_defaults: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140445550_defaults {
    long long useMult;                    // 00  src: GUESS (low)
    int improveMult;                          // 08  src: GUESS (low)
    int improveOffset;                          // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140445550_defaults) == 0x10, "Struct_140445550_defaults layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);

// sub_140445370  name: ActorValue::FreeActorValues  // src: LE_MAP (?FreeActorValues@ActorValue@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140445370: release 0xA4 owned pointers at this+8 (virtual slot 0, delete=1), null them, then clear three globals.
void ActorValue::FreeActorValues() {
    SKD_FN(140445370);
    ActorValue* self /* src: GUESS (medium) */ = this;
    void** owned = (void**)&self->hardcodedActorValues;  // src: GUESS (medium) first of 0xA4 owned slots at this+8
    s64 remaining = 0xA4;  // src: GUESS (high) loop count from the constant
    do {
        if (*owned) {
            ((PolymorphicObject*)(*owned))->DeletingDtor(1);
            *owned = 0;
        }
        ++owned;
        --remaining;
    } while (remaining);
    ActorValue_iFullCacheIndexCounter = 0;
    ActorValue_iPermanentCacheIndexCounter = 0;
    bActorValuesRegistered = 0;
}

// sub_140445550  name: ActorValue::RegisterActorValue  // src: LE_MAP (?RegisterActorValue@ActorValue@@AAAPAVActorValueInfo@@W4Index@1@PADW4Section@1@IP6AMPBVActorValueOwner@@0@ZHZZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Allocates and initialises a 0x128-byte record into slot a2 of a1 (returns 0 if the slot is already set).
ActorValueInfo* ActorValue::RegisterActorValue(int slot /* src: GUESS (medium) */, long long actorValueName /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */, s64 value /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    SKD_FN(140445550);
    char* slotTable /* src: GUESS (medium) */ = (char*)this;
    long long slotIdx = slot;  // src: GUESS (medium)
    // Slot already populated: nothing to create.
    if (((long long*)((Struct_140445550_slotTable_h*)slotTable)->actorValues)[slotIdx])
        return nullptr;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ActorValueInfo* rawMem = (ActorValueInfo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, 0);  // src: GUESS (medium)
    ActorValueInfo* rec;  // src: GUESS (medium)
    if (rawMem)
        rec = (ActorValueInfo*)rawMem->Construct(slot, (const char*)actorValueName);
    else
        rec = 0;
    rec->type = kind;
    rec->flags = flags;
    rec->computeBaseFunc.unk00 = value;
    // Clamp the stored count to at most 15 entries.
    int n = 0xF;  // src: GUESS (medium)
    if (count < 0xF)
        n = count;
    rec->numDependentActorValues = n;
    if (count > 0) {
        int copied = 0;  // src: GUESS (medium)
        if (n > 0) {
            int* src = &count;  // src: GUESS (low)
            int* dst = (int*)&rec->unk074;  // src: GUESS (low)
            do {
                src += 2;
                *dst = *src;
                ++copied;
                ++dst;
            } while (copied < (int)rec->numDependentActorValues);
        }
    }
    if (kind == 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // Three floats: 1.0, 1.0, 20.0 as default values.
        Struct_140445550_defaults* defaults = (Struct_140445550_defaults*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
        if (defaults) {
            defaults->useMult = 0x3F800000;
            defaults->improveMult = 0x3F800000;
            defaults->improveOffset = 0x41A00000;
        }
        rec->skill = defaults;
    }
    if ((flags & 0x40000) != 0)
        rec->isNthAICachedCurrentValue = ActorValue_iFullCacheIndexCounter++;
    if ((flags & 0x80000) != 0)
        rec->isNthAICachedMaxValue = ActorValue_iPermanentCacheIndexCounter++;
    ((char**)((Struct_140445550_slotTable_h*)slotTable)->actorValues)[slotIdx] = (char*)rec;
    return rec;
}
