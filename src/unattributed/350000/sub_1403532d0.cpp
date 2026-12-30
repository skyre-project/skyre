// name: DisableAllActors_Execute  // src: EXE (script command table entry 142086f10 "DisableAllActors": its execute function)
// sub_1403532d0: iterate 4 tables of item handles, release/flag non-actor refs, return 1.
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1403532d0_item: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of Script, field names from there)
struct Struct_1403532d0_item {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0xC];
    unsigned char header[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403532d0_item) == 0x30, "Struct_1403532d0_item layout");
}

// Known callee names (comment use only): sub_1415a97da = RTDynamicCast,
// sub_1402676c0 = BSPointerHandle::get, sub_140345830 = QueueItemForDeferredProcessing.
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void Script_AddPendingDisabledReference(TESObjectREFR* item, char flag);  // 140345830
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" ProcessLists* DAT_14219e570;

// ctx is the 6th argument (retail mov rbp, [rsp+88h] = slot 6); slot 5 is unused.
extern "C" char sub_1403532d0(SCRIPT_PARAMETER* self /* src: GUESS (low) (unused in body) */, SCRIPT_FUNCTION__ScriptData* reserved2 /* src: GUESS (low) (unused in body) */, TESObjectREFR* obj /* src: GUESS (low) (passed to RTDynamicCast) */, TESObjectREFR* reserved4 /* src: GUESS (low) (unused in body) */, Script* reserved5 /* src: GUESS (low) (unused in body) */, ScriptLocals* ctx /* src: GUESS (medium) (flag byte set when an item is queued) */) {
    char* excludedRef = (char*)RTDynamicCast_a97da(obj, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (result compared against each item, skipped)
    long long tableOff = 0;  // src: GUESS (medium) (byte offset stepping 0x18 per table)
    int tablesLeft = 4;  // src: GUESS (high) (do/while counts 4 tables down to 0)
    ProcessLists* mgr = ProcessLists_pInstance;  // src: GUESS (low) (global pointer re-read each iteration)
    do {
        unsigned handleIdx = 0;  // src: GUESS (medium) (index into the handle array)
        char* entries = (char*)mgr->allProcesses[0];  // src: GUESS (low) (table list hanging off the global)
        if (*(unsigned*)(entries + tableOff + 0x10)) {
            do {
                char* handles = *(char**)(entries + tableOff);  // src: GUESS (low) (handle array base)
                char* handle = 0;  // src: GUESS (medium) (out param of BSPointerHandle::get)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handles + handleIdx, &handle);
                Struct_1403532d0_item* item = (Struct_1403532d0_item*)handle;  // src: GUESS (medium) (resolved reference, null when handle is empty)
                if (item && (char*)item != excludedRef && !((unsigned char)(item->formFlags >> 11) & 1)) {
                    Script_AddPendingDisabledReference((TESObjectREFR*)item, 0);
                    ((char*)ctx)[8] |= 1;
                }
                if (item) {
                    // refcount release; on last release, drop the held object
                    unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) - 1;  // src: GUESS (medium) (value after atomic decrement)
                    if ((newRefCount & 0x3FF) == 0) {
                        char* releaseTarget = (char*)&item->header;  // src: GUESS (low) (embedded object with a release vfunc at +8)
                        ((NiRefObject*)releaseTarget)->DeleteThis();
                    }
                }
                ++handleIdx;
                mgr = ProcessLists_pInstance;
                entries = (char*)mgr->allProcesses[0];
            } while (handleIdx < *(unsigned*)(entries + tableOff + 0x10));
        }
        tableOff += 0x18;
        --tablesLeft;
    } while (tablesLeft);
    return 1;
}
