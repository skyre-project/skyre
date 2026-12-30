// name: BSFileWatcher::AllocateWatchSlot  // src: GUESS (confidence: low) (scans 0x80-byte slots for free handle -1, registers named callback, notifies sink on failure)
// Scan a 0x80-byte slot table for a free handle, register a callback thunk, and notify the sink (result 4 on failure).
#include "types/Struct_140648d70.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14064a270_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14064a270_slot {
    unsigned char _pad_0[0x60];
    long long requestHandle;                    // 60  src: GUESS (medium)
    void* callbackName;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14064a270_slot) == 0x70, "Struct_14064a270_slot layout");
}

extern "C" char DAT_141900228[];
extern "C" const char DAT_141b58020[];
extern "C" void BSPlatformManager_ProcessHandleRequestThunk();  // 140649de0
extern "C" void BSPlatform_ClearUserContentEntries(void* p, char b);  // 14064ade0
extern "C" long long FileStreamRequests_Start(void* name, void* functor);  // 1405fe750
extern "C" void std_Xbad_function_call();  // 1415a6bb3

extern "C" unsigned int sub_14064a270(Struct_140648d70* self, unsigned long long a2) {
    unsigned int slotCount = self->entryCount;  // src: GUESS (medium)
    unsigned int slotIndex = 0;  // src: GUESS (high)
    if (slotCount) {
        char* slots = (char*)self->entries;  // src: GUESS (medium)
        do {
            if (*(long long*)(slots + ((unsigned long long)slotIndex << 7) + 0x60) == -1LL) {
                Struct_14064a270_slot* slot = (Struct_14064a270_slot*)(slots + ((unsigned long long)slotIndex << 7));  // src: GUESS (medium)
                void* functor[8];  // src: GUESS (medium) vtable, callback, self-pointer
                const char* callbackName = str_Empty_19;  // src: GUESS (medium)
                functor[0] = std_BSFixedString_BSTArrayHeapAllocator_Ref_vftable;
                self->highestProgress = 0;
                functor[1] = (void*)BSPlatformManager_ProcessHandleRequestThunk;
                functor[7] = functor;
                if (slot->callbackName) callbackName = (const char*)slot->callbackName;
                long long handle = FileStreamRequests_Start((void*)callbackName, functor);  // src: GUESS (medium)
                slot->requestHandle = handle;
                if (handle == -1LL && self->completionCallback) {
                    BSPlatform_ClearUserContentEntries(&self->entries, true);
                    void* sink = self->completionCallback;  // src: GUESS (medium)
                    int secondArg = 2;  // src: GUESS (low)
                    int firstArg = 4;  // src: GUESS (low)
                    if (!sink) {
                        std_Xbad_function_call();
                        __debugbreak();
                    }
                    (*(void (**)(void*, int*, int*))(*(char**)sink + 0x10))(sink, &firstArg, &secondArg);
                }
                return handle == -1LL ? 4u : 0u;  // src: GUESS (low)
            }
            ++slotIndex;
        } while (slotIndex < slotCount);
    }
    if (self->completionCallback) {
        BSPlatform_ClearUserContentEntries(&self->entries, true);
        void* sink = self->completionCallback;  // src: GUESS (medium)
        int secondArg = 0;  // src: GUESS (low)
        int firstArg = 0;  // src: GUESS (low)
        if (!sink) {
            std_Xbad_function_call();
            __debugbreak();
        }
        (*(void (**)(void*, int*, int*))(*(char**)sink + 0x10))(sink, &firstArg, &secondArg);
    }
    return 0;
}
