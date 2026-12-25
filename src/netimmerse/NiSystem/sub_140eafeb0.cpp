// name: NiSystem_CreateOwnedObject  // src: GUESS (confidence: low) (allocates 0x40-byte MemoryManager block, sets vtable, stores owner and id, deletes via vtable slot 0)
#include "polymorphic_object.h"
#include "types/NiThread.h"
#include "types/MemoryManager.h"
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a41728[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" NiThread* sub_140eafeb0(long long owner /* src: GUESS (low) */, int id /* src: GUESS (low) */) {
    NiThread* obj;  // src: GUESS (medium)
    int value;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (NiThread*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (low)
    if (obj) {
        obj->threadID = 0;
        *(void**)obj = NiThread_vftable;
        value = 0;
        (*(long long*)&obj->affinity) = -1LL;
        obj->priority = 0;
        obj->status = 1;
        // -1 means no id was supplied; fall back to 0
        if (id != -1)
            value = id;
        *(int*)&obj->returnValue = -1;
        obj->thread = nullptr;
        obj->pcName = nullptr;
        obj->stackSize = value;
        *(long long*)&obj->pkProcedure = owner;
    } else {
        obj = 0;
    }
    if (!obj || obj->Create())  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    ((PolymorphicObject*)obj)->DeletingDtor(1);
    return nullptr;
}
