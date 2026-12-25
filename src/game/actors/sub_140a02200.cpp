// name: Papyrus_Actor_SetAlpha  // src: EXE (Papyrus native registration "Actor"."SetAlpha")
// sub_140a02200: set AI-process alpha (clamped to [0,1], +2.0 if !a5) or report missing AI process
#include "types/AIProcess.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;

extern "C" void AIProcess_SetAlphaMult(void* a, float b);  // 1407270d0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a02200(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned reportArg /* src: GUESS (low) */, Actor* obj, float alpha /* src: GUESS (medium) */, char skipBias /* src: GUESS (low) */) {
    AIProcess* aiProcess = obj->currentProcess;  // src: GUESS (medium)
    if (aiProcess) {
        // clamp alpha to [0,1] using SSE scalar ops
        __m128 clampedAlpha = _mm_max_ss(_mm_set_ss(alpha), _mm_setzero_ps());  // src: GUESS (medium)
        clampedAlpha = _mm_min_ss(clampedAlpha, _mm_set_ss(1.0f));
        if (!skipBias)
            clampedAlpha = _mm_add_ss(clampedAlpha, _mm_set_ss(2.0f));
        AIProcess_SetAlphaMult(aiProcess, _mm_cvtss_f32(clampedAlpha));
        obj->UpdateAlpha();
    } else {
        SkyrimScript_LogFormError((const TESForm*)obj, "has no AI process and so cannot have its alpha set", self, reportArg, 2);
    }
}
