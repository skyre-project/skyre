// name: PushMenuViewport  // src: GUESS (confidence: medium) (ends the open display and copies a 0x34 byte viewport onto the stack that BeginDisplay reads)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct GFxDrawTextManager;

namespace {
// Struct_1415d3280_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d3280_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned int resultIndex;                 // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d3280_entry) == 0x34, "Struct_1415d3280_entry layout");
}

namespace {
// Struct_1415d3280_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d3280_record {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned int resultIndex;                 // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d3280_record) == 0x34, "Struct_1415d3280_record layout");
}

extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420db6f0[];
extern "C" long long GFxDrawTextManager_EndDisplay(GFxDrawTextManager*);  // 141181bb0

extern "C" unsigned long long sub_1415d3280(Struct_1415d3280_record* record /* src: GUESS (low) 0x30+ byte input record copied into queue */) {
    int pendingAction = g_MenuManager_UpdateViewportLayout_int_5;  // src: GUESS (medium) pending-action code, 0 = none
    if (pendingAction) {
        // Flush the deferred action before queueing the new request.
        switch (pendingAction) {
        case 1:
            (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
            break;
        case 2:
            GFxDrawTextManager_EndDisplay((GFxDrawTextManager*)g_pGFxDrawTextManager);
            break;
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
    unsigned long long resultIndex = (unsigned int)g_MenuManager_UpdateViewportLayout_int_6;  // src: GUESS (medium) returned slot index when queue is full
    int queueCount = g_MenuManager_UpdateViewportLayout_int_6;  // src: GUESS (medium) number of queued entries
    if (queueCount < 7) {
        // Queue holds at most 7 entries of 0x34 bytes each.
        __m128 block = _mm_loadu_ps((float*)record);  // src: GUESS (low) first 16 bytes of record
        g_MenuManager_UpdateViewportLayout_int_6 = queueCount + 1;
        s64 slotOffset = 0x34LL * (queueCount + 1);  // src: GUESS (medium) byte offset of new slot
        Struct_1415d3280_entry* entry = (Struct_1415d3280_entry*)&g_MenuManager_UpdateViewportLayout_vector[slotOffset];  // src: GUESS (medium) destination slot in queue
        _mm_storeu_ps((float*)entry, block);
        _mm_storeu_ps((float*)&entry->unk10, _mm_loadu_ps((float*)&record->unk10));
        _mm_storeu_ps((float*)&entry->unk20, _mm_loadu_ps((float*)&record->unk20));
        resultIndex = record->resultIndex;
        entry->resultIndex = resultIndex;
    }
    return resultIndex;  // src: GUESS (low)
}
