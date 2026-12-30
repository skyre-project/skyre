// name: ResolveProbedFlagsAndSlots  // src: GUESS (confidence: low) (chain of sub_14041e5a0 probes by code, each setting a dword flag bit or a data-pointer slot; no name)
// sub_14041e3c0: flag-probe dispatcher; sets dword flag bits or a data-pointer slot via sub_14041e5a0 checks.
#include "types/BGSKeyword.h"
#include "types/Struct_14041e3c0.h"
#include "global_names.h"  // global names
struct BGSKeyword;
extern "C" bool BGSDefaultObjectManager_IsDefaultObject(void*, BGSKeyword*, int);  // 14041e5a0
extern "C" char DAT_14209ea10[];
extern "C" char DAT_14209e9f0[];

// slots[0]: object probed by sub_14041e5a0; slots[1]: dword flag target; slots[2]: data-pointer target
extern "C" int sub_14041e3c0(Struct_14041e3c0* slots /* src: GUESS (low) */, BGSKeyword* probeCtx /* src: GUESS (low) */) {
    if (probeCtx) {
        if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x13d)) {
            *(int*)slots->outFlags = 0;
            return 0;
        }
        if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x14f)) {
            *(char**)slots->unk10 = g_ClassifyEntryFlagsAndDispatch_data_2;
            return 1;
        }
        if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x150)) {
            *(char**)slots->unk10 = g_ClassifyEntryFlagsAndDispatch_data;
            return 1;
        }
        if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x155) || BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x156)) {
            *(unsigned*)slots->outFlags |= 1u;
        } else {
            if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x157) || BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x158)) {
                *(unsigned*)slots->outFlags |= 2u;
                return 1;
            }
            if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x151) || BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x152)) {
                *(unsigned*)slots->outFlags |= 4u;
                return 1;
            }
            if (BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x153) || BGSDefaultObjectManager_IsDefaultObject(slots->defaultObjectManager, probeCtx, 0x154)) {
                *(unsigned*)slots->outFlags |= 8u;
                return 1;
            }
        }
    }
    return 1;
}
