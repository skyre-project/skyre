// name: hkbBehaviorGraph::getOrCreateStateListenerClone  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; from the map at +0xF0, or a new clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lookup-or-create of a cached entry at this+0xf0; slow path builds a 0x10-byte record via TLS allocator and registers it.
#include "types/hkMemoryAllocator.h"
#include "types/BSiStateTaggingUtils__BSiStateTaggingStateListener.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ace490_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbBehaviorGraph at the same offsets
struct Struct_140ace490_a1 {
    unsigned char _pad_0[0xF0];
    void* stateListenerTemplateToCloneMap;  // F0
};
static_assert(sizeof(Struct_140ace490_a1) == 0xF8, "Struct_140ace490_a1 layout");
}

namespace {
// Struct_140ace490_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace490_v8 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int entryCount;                 // 08  src: GUESS (low)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ace490_v8) == 0x10, "Struct_140ace490_v8 layout");
}

struct Map;

extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void* hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* a, void* b, int c);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" void* sub_140ace490(Struct_140ace490_a1* self, BSiStateTaggingUtils__BSiStateTaggingStateListener* stateListener) {
    char* unkF0 = (char*)self->stateListenerTemplateToCloneMap;
    void* result;
    if (!unkF0 || (result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unkF0, stateListener, 0)) == 0) {
        result = ((void* (*)(char*))(*(BSiStateTaggingUtils__BSiStateTaggingStateListener_vtbl**)(stateListener))->clone)((char*)stateListener);
        if (!result)
            return result;
        if (!self->stateListenerTemplateToCloneMap) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            Struct_140ace490_v8* object = (Struct_140ace490_v8*)mm->blockAlloc(0x10);
            if (object) {
                object->entries = 0;
                object->entryCount = 0;
                object->hashMask = 0xFFFFFFFF;
            }
            self->stateListenerTemplateToCloneMap = object;
        }
        hkMapBase_insert_a6a60((Map*)self->stateListenerTemplateToCloneMap, hkContainerHeapAllocator_s_alloc, (unsigned long long)stateListener, (unsigned long long)result);
    }
    hkReferencedObject_AddReference((char*)result);
    return result;
}
