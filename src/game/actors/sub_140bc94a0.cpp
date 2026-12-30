// name: Actor::WaitForFormLoadState  // src: GUESS (confidence: low) (loops on form load-state bits at +0xc, pumps ProcessDeferredJobs, backs off with Sleep)
// sub_140bc94a0 -- wait for a form's load-state bits to settle (spin / yield / pump)
#include "types/Struct_140bc6940.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc94a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc94a0_self {
    unsigned char _pad_0[0xD0];
    unsigned char queuedResources[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc94a0_self) == 0xD8, "Struct_140bc94a0_self layout");
}

namespace {
// Struct_140bc94a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc94a0_unk00 {
    unsigned char _pad_0[0x888];
    void* unk888;  // 888
};
static_assert(sizeof(Struct_140bc94a0_unk00) == 0x890, "Struct_140bc94a0_unk00 layout");
}

namespace {
// Struct_140bc94a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc94a0_slot {
    Struct_140bc94a0_unk00* threadData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc94a0_slot) == 0x8, "Struct_140bc94a0_slot layout");
}
extern "C" unsigned int BSQueuedResourceCollection_FinishJob(void*, void*);  // 140546ee0
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(void*, int);  // 140ecd910
extern "C" unsigned _tls_index;
extern "C" char DAT_14331b50c;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" int sub_140bc94a0(Struct_140bc94a0_self* self, Struct_140bc6940** formHandle /* src: GUESS (medium) */, bool skipPump /* src: GUESS (low) */) {
    if ((*formHandle) == nullptr) return 1;
    unsigned state = *(unsigned*)((char*)*formHandle + 0xc) & 0x70000000;  // src: GUESS (medium) load-state bits at +0xc
    unsigned spins = 0;  // src: GUESS (medium)
    int budget = 8;  // src: GUESS (medium)
    Struct_140bc94a0_slot* slot = (Struct_140bc94a0_slot*)((char**)__readgsqword(0x58) + _tls_index);  // src: GUESS (medium) per-thread slot
    for (;;) {
        if (state == 0) return 1;
        if (((state + 0xD0000000u) & 0xEFFFFFFFu) == 0) return 0;
        if (state == 0x50000000) return 1;
        if (budget == 0) {
            BSQueuedResourceCollection_FinishJob(&self->queuedResources, *formHandle);
        } else if (!skipPump && BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
            if (!((char (*)())(slot->threadData)->unk888)()) {
                // back off: spin briefly, then sleep longer
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else
                    Sleep(1);
            }
        } else {
            BSQueuedResourceCollection_ProcessDeferredJobs(self, 0);
            --budget;
        }
        state = *(unsigned*)((char*)*formHandle + 0xc) & 0x70000000;
    }
}
