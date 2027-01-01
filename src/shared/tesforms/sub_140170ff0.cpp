// name: BaseExtraList::AddOrUpdateExtraData  // src: GUESS (confidence: medium) (locks self+0x18, finds type 0x5B extra, updates it in place or allocates 0x38-byte entry and adds it)
// sub_140170ff0: copy or create extra data 0x5B on BaseExtraList
#include "mem_context.h"
#include "types/ExtraFactionChanges.h"
#include "types/MemoryManager.h"
#include "types/ExtraDataList.h"
#include <stddef.h>


extern "C" void* ExtraDataList_Add(char* self, void* arg);  // 14017e0e0
extern "C" long long* BaseExtraList_GetExtraByType(long long self, unsigned long long typeId);  // 14017e840
#include <stdint.h>
#include "global_names.h"  // global names

// ExtraDataList in sub_140170ff0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void ExtraFactionChanges_AddFactionChanges(char* self, char* src);  // 140185eb0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520

namespace {

struct LockScope {
    char* lock;  // src: GUESS (medium)
    __forceinline LockScope(char* l /* src: GUESS (medium) */) : lock(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}  // namespace

extern "C" void sub_140170ff0(ExtraDataList* self /* src: GUESS (high) */, ExtraFactionChanges* src /* src: GUESS (high) */) {
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium) allocation tag applied while this function runs
    LockScope lock((char*)&self->_lock);  // src: GUESS (medium) guards the list at +0x18
    ExtraFactionChanges* extra = (ExtraFactionChanges*)BaseExtraList_GetExtraByType((long long)self, 0x5B);  // src: GUESS (medium)
    if (!extra) {
        // one-time init of the allocator handle before first use
        ExtraFactionChanges* newExtra = (ExtraFactionChanges*)MemoryManager::Instance().Allocate(0x38, 0, false);  // src: GUESS (medium)
        if (newExtra)
            newExtra = (ExtraFactionChanges*)newExtra->Construct_1401856a0((char*)src);
        ExtraDataList_Add((char*)self, newExtra);
    } else {
        // existing entry: refresh its payload and the 8-byte field at +0x28
        ExtraFactionChanges_AddFactionChanges((char*)extra, (char*)&src->factionChanges);
        *(long long*)&extra->crimeFaction = (long long)src->crimeFaction;
    }
}
