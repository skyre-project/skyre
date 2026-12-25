// name: Papyrus_Actor_StartCombat  // src: EXE (Papyrus native registration "Actor"."StartCombat")
// sub_140a03090: Papyrus Actor.StartCombat native function
#include "types/BSScript__IVirtualMachine.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
struct TESObjectREFR;

namespace {
struct VObj {
    void** vtbl;
};
}  // namespace

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void TaskQueueInterface_QueueActorStartCombat(void* queue /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */);  // 140668eb0
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
extern "C" void SkyrimScript_LogFormError(const TESForm* item /* src: GUESS (low) */, const void* message /* src: GUESS (low) */, BSScript__IVirtualMachine* obj /* src: GUESS (low) */, int stackId /* src: GUESS (low) */, unsigned int severity /* src: GUESS (low) */);  // 1409cf6e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" char* DAT_1431df300;
extern "C" char* DAT_143242650;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;

    __forceinline BSString(const char* str /* src: GUESS (high) */) {
        data = nullptr;
        len = 0;
        cap = 0;
        if (str) {
            unsigned int slen = 0x15;  // src: GUESS (low)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned int allocSize = 0x16;  // src: GUESS (low)
            char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x16, 0, false);  // src: GUESS (low)
            data = buf;
            uint16_t allocCap = buf != nullptr ? 0x16 : 0;  // src: GUESS (low)
            cap = allocCap;
            if (allocCap < allocSize)
                allocSize = allocCap;
            if (allocSize <= slen)
                slen = allocSize - 1;
            if (buf) {
                if (allocCap >= 1) {
                    if (buf > str && buf <= str + slen) {
                        crt_memmove_s_0c1d0(buf, allocCap, str, slen);
                    } else if (buf != str) {
                        crt_memcpy_s_0c240(buf, allocCap, str, slen);
                    }
                    buf[slen] = 0;
                    if (slen <= 0xFFFF)
                        len = slen;
                    else
                        len = 0xFFFF;
                } else {
                    len = 0;
                }
            }
        }
    }

    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};

// Virtual slot 099 of Actor_vtbl is IsDead(notEssential)
__forceinline bool IsDead(Actor* actor /* src: GUESS (high) */) {
    return (*(const Actor_vtbl**)(actor))->IsDead(actor, false);
}
}  // namespace

extern "C" void sub_140a03090(VObj* vmObj /* src: GUESS (medium) */, int stackId /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */) {
    if (target) {
        if (((char*)self) != TESObjectREFR_pPlayerRefr &&
            !IsDead(self) &&
            !IsDead(target) &&
            self->currentProcess != nullptr &&
            target->currentProcess != nullptr) {
            if (Actor_IsinDialogue(self) && ((char*)target) != TESObjectREFR_pPlayerRefr) {
                SkyrimScript_LogFormError((const TESForm*)self, "Actor is in a dialogue, cannot start combat", (BSScript__IVirtualMachine*)vmObj, stackId, 2);
            } else {
                TaskQueueInterface_QueueActorStartCombat(TaskQueueInterface_pInstance, self, target);
            }
        } else {
            BSString prefix("Cannot start combat: ");  // src: GUESS (low)
            Actor* errActor = self;  // src: GUESS (medium)
            const char* errMsg;  // src: GUESS (medium)
            if (((char*)self) == TESObjectREFR_pPlayerRefr) {
                errMsg = "Actor is the player, cannot start combat";
            } else if (IsDead(self)) {
                errMsg = "Actor is dead, cannot start combat";
                errActor = self;
            } else if (IsDead(target)) {
                errMsg = "Actor is dead, cannot start combat";
                errActor = target;
            } else {
                errMsg = "Actor has no AI process, cannot start combat";
                errActor = self;
                if (self->currentProcess != nullptr) {
                    errActor = target;
                }
            }
            SkyrimScript_LogFormError((const TESForm*)errActor, errMsg, (BSScript__IVirtualMachine*)vmObj, stackId, 2);
        }
    } else {
        ((BSScript__IVirtualMachine*)vmObj)->PostErrorToLogger_2((const char*)("Cannot start combat with a None actor"), stackId, 2);
    }
}
