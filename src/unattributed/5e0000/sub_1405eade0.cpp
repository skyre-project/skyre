// name: `anonymous namespace'::SpeakerUpdator::operator()  // src: LE_MAP (??RSpeakerUpdator@?A0x0df90142@@QAE?AW4ForEachResult@BSContainer@@AAUSpeechEntry@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 5.5)
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405eade0_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405eade0_a0 {
    unsigned char _pad_0[0x8];
    float radiusSquared;  // 08  src: GUESS (medium)
};
}
struct Actor;

namespace {
// Struct_1405eade0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405eade0_p {
    unsigned char _pad_0[0x4];
    unsigned char soundHandle[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405eade0_p) == 0x8, "Struct_1405eade0_p layout");
}
// sub_1405eade0 -- resolve target via 14018ff80; if present and usable, compare squared distance (this->pos vs target+0x54) with this+8,
// count the "near" hits at this+0xc, and post the matching callback record on p+4. Always returns true.
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor*);  // 140672e00
extern "C" unsigned int BSAudioUtil_ClampFadeTimeSeconds(float);  // 140cd4860
extern "C" void BSSoundHandle_SetSoundCategory(void*, void*, unsigned short);  // 140cc9790
extern "C" float DAT_1420b4b80;
extern "C" char desc_1420b4c00[];
extern "C" char desc_1420b4c10[];
extern "C" int sub_1405eade0(clib::BSTArray<void>* self, Struct_1405eade0_p* p /* src: GUESS (low) handle manager passed to GetSmartPointer */) {
    RefP28 handle;  // src: GUESS (medium) out-handle holding the resolved pointer
    handle.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(p, &handle.p);
    TESObjectREFR* target = (TESObjectREFR*)(handle.p);  // src: GUESS (high) resolved by GetSmartPointer
    if (target != 0) {
        if (Actor_IsInDialoguewithPlayer((Actor*)target) == 0) {
            float* pos = (float*)self->data;
            float dz = pos[2] - target->data.location.z;
            float dy = pos[1] - target->data.location.y;
            float dx = pos[0] - target->data.location.x;
            void* desc;  // src: GUESS (medium) callback record chosen by the distance test
            if (((Struct_1405eade0_a0*)((void**)self))->radiusSquared <= dx * dx + dy * dy + dz * dz) {
                desc = desc_1420b4c10;
            } else {
                desc = desc_1420b4c00;
                // near hit: bump the counter at this+0xc
                (*(int*)&self->pad0C)++;
            }
            unsigned short descIndex = BSAudioUtil_ClampFadeTimeSeconds(fHighlightSpeechOverlap_Audio);  // src: GUESS (medium) converted from the global float
            BSSoundHandle_SetSoundCategory(&p->soundHandle, desc, descIndex);
        }
    }
    return true;
}
