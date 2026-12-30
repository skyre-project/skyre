// name: Script::GetVATSTargetHeightConditionFunction  // src: LE_MAP (?GetVATSTargetHeightConditionFunction@Script@@SA_NPAVTESObjectREFR@@PAX1AAN@Z, matched by unique string "VATS Target Height >> %0.2f"; was: Script_GetVATSTargetHeightConditionFunction (src: FNV_XBOX_PDB))
// VATS: compute target-height delta into *out, log it under TLS debug flag; returns true.
#include "types/NiAVObject.h"
#include "types/Struct_14032f6c0.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140336ec0_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140336ec0_hit {
    unsigned char _pad_0[0x8];
    float height;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140336ec0_hit) == 0xC, "Struct_140336ec0_hit layout");
}

// Opaque_140336ec0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336ec0_unused2;

// Opaque_140336ec0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336ec0_unused3;

namespace {
// Struct_140336ec0_altNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140336ec0_altNode {
    unsigned char _pad_0[0xEC];
    float unkEC;  // EC
};
static_assert(sizeof(Struct_140336ec0_altNode) == 0xF0, "Struct_140336ec0_altNode layout");
}

extern "C" void* DAT_1431a5720;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" Struct_14032f6c0* VATS_GetFirstQueuedCommand(void* a);  // 140806d70
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

namespace {
// Drops the reference taken on the target when the scope exits.
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            (*(void (**)(void*))(*(char**)(p + 0x20) + 8))(p + 0x20);
    }
};
}

extern "C" char sub_140336ec0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140336ec0_unused2* unused2 /* src: GUESS (low) */, Opaque_140336ec0_unused3* unused3 /* src: GUESS (low) */, double* outHeight /* src: GUESS (medium) */) {
    Actor* lockedTarget = 0;  // src: GUESS (low)
    char nodeBuf[32];  // src: GUESS (low)
    *(unsigned long long*)outHeight = 0;
    Struct_14032f6c0* manager = VATS_GetFirstQueuedCommand(VATS_pInstance);  // src: GUESS (low)
    if (manager) {
        RefGuard g = {0};
        TESObjectREFR* resolved = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&manager->targetHandle, (char**)&resolved);
        int slot = manager->unk10;  // src: GUESS (low)
        TESObjectREFR* target = resolved;  // src: GUESS (medium)
        g.p = (char*)target;
        if (target) {
            NiAVObject* altNode = target->Get3D2();  // src: GUESS (low)
            float height;  // src: GUESS (medium)
            unsigned mode;  // src: GUESS (low)
            Struct_140336ec0_hit* hit;  // src: GUESS (low)
            if (slot != -1 && target->formType == 0x3e)
                lockedTarget = (Actor*)target;
            if (lockedTarget) {
                mode = g_pPlayer->RequestLOSLocation(lockedTarget, 3);
                hit = (Struct_140336ec0_hit*)lockedTarget->CalculateLOSLocation((unsigned*)nodeBuf, mode);
                height = hit->height;
            } else if (altNode) {
                height = altNode->worldBound.center.z;
            } else {
                height = target->data.location.z;
            }
            // Delta between the target's height and the player's Z.
            *(double*)outHeight = (double)(float)(height - g_pPlayer->data.location.z);
        }
    }
    // Debug log only when the TLS debug flag is set.
    if (((char**)__readgsqword(0x58))[g_tls_index][0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, "VATS Target Height >> %0.2f", *outHeight);
    return 1;
}
