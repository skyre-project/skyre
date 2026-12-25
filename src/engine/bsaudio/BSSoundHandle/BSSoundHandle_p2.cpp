// BSSoundHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSoundHandle.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSoundHandle.cpp.
#include "types/BSSoundHandle.h"
#include "types/BSAudioManager.h"
#include "skd_ints.h"
#include "field_vcall_ref_extra_handle.h"
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610(void*, long long);
// 140cca610
struct BSAudioManager;
extern "C" void* BSAudioManager_GetDuration(void* mgr, int id);

// sub_140cc9af0  name: BSSoundHandle::SetAttenuationCurve  // src: LE_MAP (?SetAttenuationCurve@BSSoundHandle@@QAEXGGGGG@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 6.8 above the next one)
void BSSoundHandle::SetAttenuationCurve(u64 context /* src: GUESS (low) */, unsigned short p3 /* src: GUESS (low) */, unsigned short p4 /* src: GUESS (low) */, unsigned short p5 /* src: GUESS (low) */, unsigned short p6 /* src: GUESS (low) */) {
    SKD_FN(140cc9af0);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int handleId = *handle;  // src: GUESS (medium)
    unsigned short contextLow = context;  // src: GUESS (medium)
    if (handleId != -1) {
        // Fetch the audio manager singleton, then forward the handle to the sub-system.
        BSAudioManager* manager = ((BSAudioManager * (*)(int*, unsigned long long)) BSAudioManager_GetSingleton_ca610)(handle, context);  // src: GUESS (medium) BSAudioManager singleton (sub_140cca610)
        manager->SetAttenuationCurve(handleId, contextLow, p3, p4, p5, p6);
    }
}

// sub_140cc9990  name: BSSoundHandle::GetDuration  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cc9990 -- resolve a handle (int id at *p; -1 = invalid) through the global manager: tail-call
// sub_140ccbfd0(sub_140cca610(), id), else null.
void* BSSoundHandle::GetDuration() {
    SKD_FN(140cc9990);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    int id = *handle;  // src: GUESS (medium)
    if (id != -1) return BSAudioManager_GetDuration(((void* (*)())BSAudioManager_GetSingleton_ca610)(), id);
    return 0;
}
