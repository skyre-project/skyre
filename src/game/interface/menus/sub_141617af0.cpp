// name: UI_DialogYesNo::Create  // src: GUESS (confidence: medium) (allocates UI_DialogYesNo, queues it in a global vector)
// Allocates and initializes a UI_DialogYesNo object, dispatches it, queues it in a global vector, and releases a3/a4 children.
#include "types/UI_Dialog.h"
#include "types/UI_DialogYesNo.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_141617af0_queueEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617af0_queueEnd {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141617af0_queueEnd) == 0x10, "Struct_141617af0_queueEnd layout");
}

namespace {
// Struct_141617af0_holderA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617af0_holderA {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617af0_holderA) == 0x40, "Struct_141617af0_holderA layout");
}

namespace {
// Struct_141617af0_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617af0_queue {
    unsigned char _pad_0[0x8];
    void* queueEnd;                        // 08  src: GUESS (low)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617af0_queue) == 0x18, "Struct_141617af0_queue layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* UI_DialogYesNo_InitChildWidgets(void* obj, void* a, void* b, void* c, void* d);  // 1415e8080
extern "C" void* std_vector_EmplaceReallocate_2f9c0(void* vec, void* pos, void* item);  // 14012f9c0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_14369acb8;
extern "C" char DAT_141b59938[];
extern "C" char DAT_141b5c690[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_141617af0(char* archive /* src: GUESS (low) */, void* anchor /* src: GUESS (low) */, Struct_141617af0_holderA* holderB /* src: GUESS (low) */, Struct_141617af0_holderA* holderA /* src: GUESS (low) */) {
    (void)archive;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        UI_DialogYesNo* dialog = (UI_DialogYesNo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium)
        if (dialog) {
            dialog->UI_Dialog::Construct();
            *(void**)dialog = UI_DialogYesNo_vftable;
            *(void**)&dialog->messageText = 0;
            *(void**)&dialog->unkB8 = 0;
            *(void**)&dialog->unkC0 = 0;
            dialog->yesHandler = 0;
            dialog->noHandler = 0;
            dialog->unk50 = 7;
        } else {
            dialog = 0;
        }
        __m128 params = *(__m128*)kVec4_1320_630_2520_1530;  // src: GUESS (low)
        struct alignas(8) v17_frame {  // frame_fix: retail frame object firstScratch (firstScratch,firstChild), class 25
            char v17[56];               // 00
            void* v18;                  // 38
        } v17_ff;
        typedef char v17_ff_t[56];
        v17_ff_t& firstScratch = v17_ff.v17;
        typedef void* v18_ff_t;
        v18_ff_t& firstChild = v17_ff.v18;
        struct alignas(8) v19_frame {  // frame_fix: retail frame object secondScratch (secondScratch,secondChild), class 25
            char v19[56];               // 00
            void* v20;                  // 38
        } v19_ff;
        typedef char v19_ff_t[56];
        v19_ff_t& secondScratch = v19_ff.v19;
        typedef void* v20_ff_t;
        v20_ff_t& secondChild = v19_ff.v20;
        firstChild = 0;
        char* a4Child = (char*)holderA->callback;  // src: GUESS (medium)
        if (a4Child)
            firstChild = (*(void* (**)(void*, void*))(*(char**)a4Child + 0))(a4Child, firstScratch);
        secondChild = 0;
        char* a3Child = (char*)holderB->callback;  // src: GUESS (medium)
        if (a3Child)
            secondChild = (*(void* (**)(void*, void*))(*(char**)a3Child + 0))(a3Child, secondScratch);
        void* lastResult = UI_DialogYesNo_InitChildWidgets(dialog, &params, anchor, secondScratch, firstScratch);  // src: GUESS (low)
        UI_DialogYesNo* dialogItem = dialog;  // src: GUESS (medium)
        Struct_141617af0_queue* queue = (Struct_141617af0_queue*)(g_MemoryManager_Shutdown_bb9b0_pGlobalMgr + 0x90);  // src: GUESS (medium)
        Struct_141617af0_queueEnd* queueEnd = (Struct_141617af0_queueEnd*)queue->queueEnd;  // src: GUESS (medium)
        if ((void**)queue->capacityEnd == (void**)queueEnd) {
            lastResult = std_vector_EmplaceReallocate_2f9c0(queue, queueEnd, &dialogItem);  // src: GUESS (low)
        } else {
            *(void**)queueEnd = dialogItem;
            queue->queueEnd = &queueEnd->unk08;
        }
        char* a3Child2 = (char*)holderB->callback;  // src: GUESS (medium)
        if (a3Child2) {
            lastResult = (*(void* (**)(void*, bool))(*(char**)a3Child2 + 0x20))(a3Child2, a3Child2 != (char*)holderB);
            holderB->callback = 0;
        }
        char* a4Child2 = (char*)holderA->callback;  // src: GUESS (medium)
        if (a4Child2) {
            lastResult = (*(void* (**)(void*, bool))(*(char**)a4Child2 + 0x20))(a4Child2, a4Child2 != (char*)holderA);
            holderA->callback = 0;
        }
        return lastResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
