// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "types/TESDataHandler.h"
#include "types/TESObjectREFR.h"
#include <xmmintrin.h>
#include "field_vcall_ref_extra_handle.h"
#include "field_vcall_fixed_strings_ref.h"
#include <math.h>
#include "types/InventoryEntryData.h"
#include "types/Actor.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include "global_names.h"  // global names
namespace {
// Struct_1401c2be0_aiProcess: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c2be0_aiProcess {
    unsigned char _pad_0[0xD0];
    unsigned char merchantContainer[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
struct TESDataHandler;
using namespace h11;
extern "C" long long InventoryChanges_GetObjectInList(Q self, Q key, Q a2, Q refKey);  // 140234120
extern "C" unsigned long long TESObjectREFR_GetHandle_f60c0(Q self, Q out);  // 1402f60c0
extern "C" unsigned long long ExtraDataList_GetOriginalReference(Q self, Q out);  // 1401642a0
extern "C" unsigned long long TESObjectREFR_GetExtraOwnerForm_ExtraList(Q a0);  // 140300730
extern "C" long long MemoryManager_Allocate_0b9f0(Q size);  // 14010b9f0
extern "C" unsigned long long InventoryEntryData_ctor(Q self, Q entryList, Q a2);  // 140227ef0
extern "C" unsigned long long ExtraDataList_ctor(Q self);  // 140157420
extern "C" unsigned long long ExtraDataList_DuplicateExtraListForContainer(Q self, Q source);  // 14015a520
extern "C" unsigned long long ExtraDataList_SetOriginalReferenceExtra(Q self, Q ahRef);  // 140164150
extern "C" unsigned long long ExtraDataList_RemoveOwnership(Q self);  // 14016e800
extern "C" unsigned long long ItemChange_AddExtraDataHead(Q self, Q newNode, Q mergeExisting);  // 140228290
extern "C" short ExtraDataList_GetCount_648f0(Q self);  // 1401648f0
extern "C" unsigned long long InventoryEntryData_SetCountDelta(Q a0, Q a1);  // 14022a560
extern "C" unsigned long long InventoryChanges_AddChangeItem(Q self, Q entry, Q deleteEntry);  // 14022cd20
extern "C" long long ExtraDataList_GetInventoryChanges(Q self);  // 140164c20
extern "C" unsigned long long InventoryChanges_CreateCopyofList(Q self, Q a1, Q targetRef, Q skipQuestItems);  // 14023d080
extern "C" TESDataHandler* DAT_14219ded8;

// sub_1401c2be0  name: TESDataHandler::FillBarterContainer  // src: LE_MAP (?FillBarterContainer@TESDataHandler@@SA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
char TESDataHandler::FillBarterContainer(TESObjectREFR* self, Actor* owner /* src: GUESS (low) */) {
    SKD_FN(1401c2be0);
    uint refFlags;  // src: GUESS (medium) -- self+0x10 flag word
    int* aiProcess;  // src: GUESS (high) -- owner+0x168
    undefined8 tracker;  // src: GUESS (medium) -- manager tracker at +0xdb8
    longlong* entryData;  // src: GUESS (low)
    short shortVal;  // src: GUESS (low)
    int* result;  // src: GUESS (low)
    InventoryEntryData* trackedEntry;  // src: GUESS (low) [retyped trackedEntry -> InventoryEntryData: GUESS (confidence: medium), read off the code]
    int* refKey;  // src: GUESS (low)
    undefined8 wrapper;  // src: GUESS (low)
    undefined8 actorEntry;  // src: GUESS (low)
    undefined8 refKey2;  // src: GUESS (low)
    longlong aiOwnerRef;  // src: GUESS (low)
    longlong scratch;  // src: GUESS (low) -- out-param slot
    undefined1 scratchBuf[16];  // src: GUESS (low)

    if ((owner != 0) && (self != 0)) {
        refFlags = self->formFlags;
        result = (int*)(ulonglong)(refFlags >> 5);
        if (((refFlags >> 5 & 1) == 0) &&
            (((result = (int*)(ulonglong)(refFlags >> 0xe), (refFlags >> 0xe & 1) == 0 &&
                                                                ((refFlags >> 0xb & 1) == 0)) &&
              (aiProcess = (int*)owner->vendorFaction, aiProcess != (int*)0x0)))) {
            aiOwnerRef = *(longlong*)((Struct_1401c2be0_aiProcess*)aiProcess)->merchantContainer;
            tracker = *(undefined8*)((long long)g_pTESDataHandler + 0xdb8);
            trackedEntry = (InventoryEntryData*)InventoryChanges_GetObjectInList(tracker, ((undefined8)self->data.objectReference), 1, 0);
            if (((trackedEntry != 0) && (entryData = (longlong*)trackedEntry->extraLists, entryData != (longlong*)0x0)) &&
                (*entryData != 0)) {
                refKey = (int*)TESObjectREFR_GetHandle_f60c0(((longlong)self), &scratch);
                result = (int*)ExtraDataList_GetOriginalReference(*entryData, scratchBuf);
                if (*result == *refKey) goto switchD_1401c2cf1_caseD_1d;
            }
            result = (int*)TESObjectREFR_GetExtraOwnerForm_ExtraList(((longlong)self));
            if ((result == aiProcess) && ((longlong)self != aiOwnerRef)) {
                result = nullptr;
                switch (*(undefined1*)((longlong)self->data.objectReference + 0x1a)) {
                case 0x1a:
                case 0x1b:
                case 0x1e:
                case 0x1f:
                case 0x20:
                case 0x21:
                case 0x29:
                case 0x2a:
                case 0x2d:
                case 0x2e:
                case 0x31:
                    scratch = MemoryManager_Allocate_0b9f0(0x18);
                    actorEntry = 0;
                    wrapper = actorEntry;
                    if (scratch != 0) {
                        wrapper = InventoryEntryData_ctor(scratch, ((undefined8)self->data.objectReference), 0);
                    }
                    scratch = MemoryManager_Allocate_0b9f0(0x20);
                    if (scratch != 0) {
                        actorEntry = ExtraDataList_ctor(scratch);
                    }
                    ExtraDataList_DuplicateExtraListForContainer(actorEntry, ((longlong)&self->extraList));
                    refKey2 = TESObjectREFR_GetHandle_f60c0(((longlong)self), &scratch);
                    ExtraDataList_SetOriginalReferenceExtra(actorEntry, refKey2);
                    ExtraDataList_RemoveOwnership(actorEntry);
                    ItemChange_AddExtraDataHead(wrapper, actorEntry, 1);
                    shortVal = ExtraDataList_GetCount_648f0(((longlong)&self->extraList));
                    InventoryEntryData_SetCountDelta(wrapper, (int)shortVal);
                    result = (int*)InventoryChanges_AddChangeItem(tracker, wrapper, 1);
                    break;
                case 0x1c:
                    aiOwnerRef = ExtraDataList_GetInventoryChanges(((longlong)&self->extraList));
                    result = nullptr;
                    if (aiOwnerRef != 0) {
                        result = (int*)InventoryChanges_CreateCopyofList(aiOwnerRef, tracker, ((longlong)self), 0);
                    }
                }
            }
        }
    }
switchD_1401c2cf1_caseD_1d:
    return 0;  // retail xor al, al (bool callback)
}
