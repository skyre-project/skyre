// name: ResolveAITargetViaDispatcher  // src: GUESS (confidence: low) (zeroes local record, probes it, dispatches dispatcher vtbl slot 1, falls back to slot 4 on failure)
// sub_1412356c0: zero a local record, probe via sub_141236380, dispatch vtbl[1] on a2, then sub_141236100 with fallback vtbl[4].
#include "types/Struct_141236100.h"

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

// Opaque_1412356c0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412356c0_arg4;

// Opaque_1412356c0_outRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412356c0_outRecord;
namespace {
struct Loc {
    char v16[12];
    int v17;
    char v18[16];
    char v19[16];
    char v20[16];
    long long v21;
    int v22;
};

extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(void* a, void* b);  // 141236380: PathSegment_FillLinkRecord
extern "C" void* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0: GetThreadLocalAIInstance
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(void* a, void* b, void* c);  // 141236100: AIProcess_ApplyRotatedOffsetPose

}  // namespace
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1412356c0(Struct_141236100* self /* src: GUESS (low) */, void* dispatcher /* src: GUESS (low) */, Opaque_1412356c0_outRecord* outRecord /* src: GUESS (low) */, Opaque_1412356c0_arg4* extra /* src: GUESS (low) */) {
    Loc probe;  // src: GUESS (medium) local record filled by the probe call
    *(long long*)&probe.v16[4] = 0;
    *(long long*)&probe.v18[0] = 0;
    *(long long*)&probe.v18[8] = 0;
    *(long long*)&probe.v20[0] = 0;
    *(long long*)&probe.v20[8] = 0;
    *(long long*)&probe.v19[0] = 0;
    *(long long*)&probe.v19[8] = 0;
    probe.v17 = 0;
    probe.v21 = 0;
    probe.v22 = 0;
    if (!MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(self, probe.v16))
        return 0;
    unsigned char (**vt)(void*, void*, void*, void*) =  // src: GUESS (medium) vtable slot 1 of dispatcher
        (unsigned char (**)(void*, void*, void*, void*))(*(char**)dispatcher + 8);
    Opaque_141234f40_cdata* helperResult = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (medium) helper result passed to slot 1
    if (!(*vt)(dispatcher, probe.v16, helperResult, outRecord))
        return 0;
    char isApplied = MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(self, outRecord, extra);  // src: GUESS (medium) result of final call
    if (!isApplied)
        (*(void (**)(void*))(*(char**)dispatcher + 0x20))(dispatcher);  // fallback via vtbl slot 4
    return isApplied;
}
