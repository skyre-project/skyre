// name: Papyrus_Game_FindClosestActor  // src: EXE (Papyrus native registration "Game"."FindClosestActor")
// Builds a float3 from args and calls sub_140787e10 to get a refcounted result; returns it (or null), releasing the temp ref.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a24700_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a24700_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140a24700_RefHold_p) == 0x28, "Struct_140a24700_RefHold_p layout");
}

struct ProcessLists;

// Opaque_140a24700_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24700_ctx2;

// Opaque_140a24700_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24700_result;

extern "C" ProcessLists* DAT_14219e570;
extern "C" void ProcessLists_GetClosestActorWithinRangeOfPoint(void* obj, float* v, float f, void** out, bool b);  // 140787e10

namespace {
struct RefHold {
    void* p;  // src: GUESS (medium) refcounted object, released in dtor
    unsigned long long st;
    ~RefHold() {
        if (p) {
            char* o = (char*)((Struct_140a24700_RefHold_p*)p)->unk20;
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

extern "C" void* sub_140a24700(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) unused first arg */, Opaque_140a24700_ctx2* ctx2 /* src: GUESS (low) unused second arg */, s64 ctx3 /* src: GUESS (low) unused third arg */, float posX /* src: GUESS (medium) pos x */, float posY /* src: GUESS (medium) pos y */, float posZ /* src: GUESS (medium) pos z */, float radius /* src: GUESS (high) radius */) {
    RefHold h;
    h.st = 0xFFFFFFFFFFFFFFFEull;
    h.p = 0;
    float pos[3];  // src: GUESS (high) position vector passed to callee
    pos[0] = posX;
    pos[1] = posY;
    pos[2] = posZ;
    // The out slot is &h.p; the callee takes (obj, pos, radius, out, bool), so ctx3 must not be passed here.
    ProcessLists_GetClosestActorWithinRangeOfPoint(ProcessLists_pInstance, pos, radius, &h.p, false);
    Opaque_140a24700_result* result = (Opaque_140a24700_result*)h.p;  // src: GUESS (high) returned ref, ownership kept by caller
    return result;
}
