// name: ProcessPendingHandleQueue  // src: GUESS (confidence: low) (drains refcounted array, then resolves handles via BSPointerHandle::get against a squared float thre)
// Drains the handle array, then releases refcounted entries whose float key exceeds the threshold.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/Struct_g_Main_DrawWorld_Init_BSTArrayHeapAllocator_el.h"
#include "array_element.h"
struct IMovementState;
struct NiRefObject;

namespace {
// Struct_14065a400_DAT_1433d3e80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065a400_DAT_1433d3e80 {
    unsigned char _pad_0[0x8];
    char* queuedObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14065a400_DAT_1433d3e80) == 0x10, "Struct_14065a400_DAT_1433d3e80 layout");
}

namespace {
// Struct_14065a400_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14065a400_DAT_143230778 {
    unsigned char _pad_0[0xC0];
    unsigned char movementState[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14065a400_DAT_143230778) == 0xC8, "Struct_14065a400_DAT_143230778 layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" long long sub_1406623e0(NiRefObject* obj, float f);
extern "C" long long IMovementState_GetDirectionVector(IMovementState* a, void* b, unsigned char c);  // 1411d5f80

extern "C" unsigned int DAT_1433d3e90;
extern "C" void* DAT_1433d3e80;
extern "C" unsigned int DAT_1420d6814;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_1432307b0;
extern "C" void* DAT_1432307a0;
extern "C" float DAT_1420d9198;

extern "C" void sub_14065a400() {
    unsigned int pendingCount = g_ProcessPendingHandleQueue_BSTArrayBase;  // src: GUESS (medium)
    if (g_ProcessPendingHandleQueue_BSTArrayBase && g_pElem) {
        // Release one reference on each queued object, then clear the queue.
        unsigned int idx = 0;  // src: GUESS (high)
        char** slot = &((Struct_14065a400_DAT_1433d3e80*)g_pElem)->queuedObject;  // src: GUESS (medium)
        do {
            NiRefObject* queuedObj = (NiRefObject*)*slot;  // src: GUESS (medium)
            if (queuedObj && _InterlockedExchangeAdd((volatile long*)&queuedObj->_refCount, -1) == 1)
                queuedObj->DeleteThis();
            slot += 2;
            ++idx;
        } while (idx < pendingCount);
        g_ProcessPendingHandleQueue_BSTArrayBase = 0;
    }
    if (g_BSShaderManager_Initialize_int) {
        if (g_pPlayer->Get3D1(0)) {
            NiAVObject* cached = g_pPlayer->Get3D1(0);  // src: GUESS (low)
            if (!(*(&cached->flags) & 1)) {
                NiAVObject* target = g_pPlayer->Get3D1(0);  // src: GUESS (low)
                sub_1406623e0(target, 0.0f);
            }
        }
        if (g_Main_DrawWorld_Init_BSTArrayBase) {
            float thresholdSq = fMaxFocusShadowMapDistance_Display * fMaxFocusShadowMapDistance_Display;  // src: GUESS (medium)
            struct {
                void* p;
                int n;
            } range = {0, 0};  // src: GUESS (low)
            IMovementState_GetDirectionVector((IMovementState*)((Struct_14065a400_DAT_143230778*)g_pPlayer)->movementState, &range, true);
            if (g_Main_DrawWorld_Init_BSTArrayBase) {
                char* cur = (char*)g_Main_DrawWorld_Init_BSTArrayHeapAllocator;  // src: GUESS (medium)
                char* end = (char*)ARRAY_ELEMENT(Struct_g_Main_DrawWorld_Init_BSTArrayHeapAllocator_el, cur, (unsigned)g_Main_DrawWorld_Init_BSTArrayBase);  // src: GUESS (medium)
                if (cur != end) {
                    do {
                        if (thresholdSq <= *(float*)cur || g_ProcessPendingHandleQueue_BSTArrayBase >= g_BSShaderManager_Initialize_int)
                            break;
                        TESObjectREFR* item = 0;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(cur + 4, &item);
                        TESObjectREFR* itemRef = item;  // src: GUESS (medium)
                        if (item) {
                            NiAVObject* data = item->Get3D2();  // src: GUESS (low)
                            sub_1406623e0(data, *(float*)cur);
                        }
                        if (itemRef) {
                            if ((_InterlockedDecrement((volatile long*)&itemRef->_refCount) & 0x3FF) == 0)
                                static_cast<BSHandleRefObject&>(*itemRef).DeleteThis();
                        }
                        cur += 8;
                    } while (cur != end);
                }
            }
        }
    }
}
