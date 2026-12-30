// name: BSQueuedResourceCollection::WaitForFormLoadState  // src: GUESS (confidence: medium) (loops on form flags 0x70000000 until settled, pumping ProcessDeferredJobs, Sleep and yield)
// sub_14020cec0 -- wait for a form's load-state bits to settle (spin / yield / pump)
#include "types/Struct_140197870.h"
#include "types/Struct_14020ca20.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14020cec0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020cec0_unk00 {
    unsigned char _pad_0[0xC];
    unsigned int stateFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020cec0_unk00) == 0x10, "Struct_14020cec0_unk00 layout");
}

namespace {
// Struct_14020cec0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020cec0_unk00_2 {
    unsigned char _pad_0[0x888];
    void* unk888;  // 888
};
static_assert(sizeof(Struct_14020cec0_unk00_2) == 0x890, "Struct_14020cec0_unk00_2 layout");
}

namespace {
// Struct_14020cec0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020cec0_tlsSlot {
    Struct_14020cec0_unk00_2* threadBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020cec0_tlsSlot) == 0x8, "Struct_14020cec0_tlsSlot layout");
}
extern "C" void BSQueuedResourceCollection_ProcessRequest(void*, void*);  // 140152b50
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(void*, int);  // 140ecd910
extern "C" unsigned _tls_index;
extern "C" char DAT_14331b50c;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

extern "C" int sub_14020cec0(Struct_140197870* self, Struct_14020ca20* ppForm /* src: GUESS (medium) */, bool noPump /* src: GUESS (low) */) {
    if (ppForm->modelEntry == nullptr) return 1;
    unsigned loadBits = ((Struct_14020cec0_unk00*)ppForm->modelEntry)->stateFlags & 0x70000000;  // src: GUESS (medium)  // load-state bits at form+0xC
    unsigned spinCount = 0;  // src: GUESS (high)
    int yieldBudget = 8;  // src: GUESS (medium)  // yields to the pump path before forcing a job pass
    Struct_14020cec0_tlsSlot* tlsSlot = (Struct_14020cec0_tlsSlot*)((char**)__readgsqword(0x58) + _tls_index);  // src: GUESS (medium)  // per-thread slot
    for (;;) {
        if (loadBits == 0) return 1;
        if (((loadBits + 0xD0000000u) & 0xEFFFFFFFu) == 0) return 0;
        if (loadBits == 0x50000000) return 1;
        if (yieldBudget == 0) {
            BSQueuedResourceCollection_ProcessRequest(&self->entryDatabase, ppForm->modelEntry);
        } else if (!noPump && BSResource_IEntryDB_bPrimaryLoadingThreadActive) {
            if (!((char (*)())(tlsSlot->threadBlock)->unk888)()) {
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else
                    Sleep(1);
            }
        } else {
            BSQueuedResourceCollection_ProcessDeferredJobs(self, 0);
            --yieldBudget;
        }
        loadBits = ((Struct_14020cec0_unk00*)ppForm->modelEntry)->stateFlags & 0x70000000;
    }
}
