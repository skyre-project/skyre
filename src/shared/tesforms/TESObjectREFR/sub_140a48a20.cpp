// name: Papyrus_ObjectReference_SetActorCause  // src: EXE (Papyrus native registration "ObjectReference"."SetActorCause")
// sub_140a48a20: once-guarded 0x18 alloc + sub_140441cb0 on a4, then tail-dispatch vfunc +0x280 of a3
#include "types/MemoryManager.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/Actor.h"

// Opaque_140a48a20_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48a20_alloc;

struct Ctx;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" void* ActorCause_ctor(void* self, TESObjectREFR* ref);  // 140441cb0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_140a48a20(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, long long unused2 /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (medium) */, Actor* ref /* src: GUESS (medium) */) {
    try {
        Ctx* wrapper;  // src: GUESS (medium) (result of the ref wrapper build, or null)
        if (ref) {
            // one-time init guard for the allocator before first use
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_140a48a20_alloc* alloc /* src: GUESS (medium) */ = (Opaque_140a48a20_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
            if (alloc)
                wrapper = (Ctx*)ActorCause_ctor(alloc, ref);
            else
                wrapper = 0;
        } else {
            wrapper = 0;
        }
        // tail-dispatch through the object's vtable slot at +0x280 (beyond the known vtbl, so raw offset)
        return ((long long (*)(void*, void*))(*(TESObjectREFR_vtbl**)obj)->SetActorCause)(obj, wrapper);
    } catch (...) {
        throw;
    }
}
