// name: ScaleformFile::MemoryFile::~MemoryFile  // src: EXE (RTTI ScaleformFile::MemoryFile; scalar deleting destructor slot 0 of vtbl_141a9b4b0)
// locals: src: GUESS (confidence: medium) (named from their use)
// ScaleformFile::MemoryFile scalar deleting dtor: vtbl set, node/handle release, base cleanup, optional free.
#include "types/Struct_1411760b0.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141175790_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141175790_v5 {
    unsigned char _pad_0[0x1F8];
    unsigned char entryQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk228;                         // 228
};
static_assert(sizeof(Struct_141175790_v5) == 0x22C, "Struct_141175790_v5 layout");
}

extern "C" char vtbl_141a9b4b0[];
extern "C" char* DAT_14333bd10;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void BSResource_EntryQueue_Push_77120(char* base, Struct_1411760b0* node, unsigned int idx, unsigned long long state);  // 141177120
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141175790(void** self, char flags) {
    *self = vtbl_141a9b4b0;
    Struct_1411760b0* node = (Struct_1411760b0*)self[6];
    if (node) {
        Struct_141175790_v5* resourceManager = (Struct_141175790_v5*)BSResource_EntryDB_ScaleformFil_pInstance;
        long unk0C = node->stateAndRefCount;
        long oldState;
        do {
            for (;;) {
                oldState = unk0C;
                if ((unsigned)unk0C == 0x30000001) break;
                unk0C = _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, unk0C - 1, unk0C);
                if (unk0C == oldState) goto LABEL_6;
            }
            unk0C = _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, 0x40000000, 0x30000001);
        } while ((unsigned)unk0C != 0x30000001);
        BSResource_EntryQueue_Push_77120((char*)&resourceManager->entryQueue, node, resourceManager->unk228 + 1, (unsigned)oldState);
    }
LABEL_6:
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self[2] & ~(uintptr_t)3) + 8), -1) == 1) {
        void* obj = GMemory_pGlobalHeap;
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, (void*)((uintptr_t)self[2] & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            return self;
        }
        operator_delete_sized(self, 0x38);
    }
    return self;
}
