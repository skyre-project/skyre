// DisableHeavyItemsFunc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisableHeavyItemsFunc.h
#include "types/DisableHeavyItemsFunc.h"
#include "types/TESForm.h"
#include "types/TESWeightForm.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/InventoryChanges.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14090f760.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 14017ebe0
namespace {
struct RefRel {
    char* p;
    // Drops the refcount on the temp object and frees it when it reaches zero.
    __forceinline ~RefRel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1);
            if (((unsigned)(old - 1) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void DisableHeavyItemsFunc_FindEncumbrance(Struct_14090f760* self, int* p);
extern "C" int DAT_143230774;

// sub_14090f7d0  name: DisableHeavyItemsFunc::IsItemTooHeavy  // src: LE_MAP (?IsItemTooHeavy@DisableHeavyItemsFunc@@QBE_NPBVTESBoundObject@@I_NAAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 4.0 above the next one)
// sub_14090f7d0: picks start/end float pair by flag, scales callee result, stores int quotient or fallback; returns success.
char DisableHeavyItemsFunc::IsItemTooHeavy(TESForm* form /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, char useFirstPair /* src: GUESS (medium) */, int* outCount /* src: GUESS (medium) */) {
    SKD_FN(14090f7d0);
    float* rangePairs /* src: GUESS (medium) */ = (float*)this;
    float start;  // src: GUESS (medium)
    float end;  // src: GUESS (medium)
    if (useFirstPair) {
        start = rangePairs[0];
        end = rangePairs[1];
    } else {
        start = rangePairs[2];
        end = rangePairs[3];
    }
    float weight = TESWeightForm::GetFormWeight(form);  // src: GUESS (medium)
    // clamp weight to non-negative before dividing
    weight = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(weight), _mm_setzero_ps()));
    if (weight <= 0.0f || ((float)count * weight + start) <= end) {
        *outCount = count;
        return 0;
    }
    *outCount = (int)(long long)((end - start) / weight);
    return 1;
}

// sub_14090fa80  name: DisableHeavyItemsFunc::FindEncumbrance  // src: LE_MAP (?FindEncumbrance@DisableHeavyItemsFunc@@IAEXAAV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.1)
// sub_14090fa80: resolve handle to float pair (a1+8, a1+0xC), zero a1[0..1], release refcounted temp.
void DisableHeavyItemsFunc::FindEncumbrance(unsigned* handle /* src: GUESS (medium) */) {
    SKD_FN(14090fa80);
    Struct_14090f760* out /* src: GUESS (medium) */ = (Struct_14090f760*)this;
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &resolved);
    RefRel refGuard;  // src: GUESS (medium)
    refGuard.p = resolved;
    Actor* ref = (Actor*)resolved;  // src: GUESS (medium)
    if (ref) {
        Actor* actor = 0;  // src: GUESS (medium)
        // 0x3E at +0x1A marks an actor form type
        if ((char)ref->formType == 0x3e)
            actor = ref;
        if (actor && !((TESObjectREFR*)actor)->IsDead(0)) {
            InventoryChanges* inv = (InventoryChanges*)actor->MakeInventoryChanges();  // src: GUESS (medium)
            float weight;  // src: GUESS (medium)
            if (inv)
                weight = inv->GetInventoryWeight();
            else
                weight = 0.0f;
            out->unk08 = weight;
            out->containerMaxEncumbrance = actor->GetMaxCarryWeight();
            goto tail;
        }
    }
    // 0x7F7FFFFF is FLT_MAX, used as the "no value" sentinel
    *(unsigned int*)&out->unk08 = 0;
    *(unsigned int*)&out->containerMaxEncumbrance = 0x7F7FFFFF;
tail:
    out->unk00 = 0;
    out->unk04 = 0x7F7FFFFF;
}

// sub_14090f790  name: DisableHeavyItemsFunc::DisableHeavyItemsFunc  // src: LE_MAP (??0DisableHeavyItemsFunc@@QAE@AAV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@0@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.2 above the next one)
// sub_14090f790: sets flag at +0x10, picks int source by global compare, calls sub_14090fa80, returns self.
Struct_14090f760* DisableHeavyItemsFunc::Construct_14090f790(int* src /* src: GUESS (medium) */, int* alt /* src: GUESS (medium) */) {
    SKD_FN(14090f790);
    Struct_14090f760* self /* src: GUESS (high) */ = (Struct_14090f760*)this;
    // flag byte at +0x10 marks the menu value as initialised
    self->unk10 = 1;
    // fall back to the alternate source when the primary matches the global
    if (*src == hPlayer)
        src = alt;
    int value = *src;  // src: GUESS (medium)
    DisableHeavyItemsFunc_FindEncumbrance(self, &value);
    return self;
}
