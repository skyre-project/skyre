// name: MagicMenu::ProcessHeldQuickRelease  // src: GUESS (confidence: low) (scans self array for kind 0x2e entries, dispatches to ProcessQuickRelease, releases held ref)
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
// sub_140913be0: scans self's 0x78 array, and for each '.'-kind entry calls its vfunc 0x308 and, if true, dispatches via DAT_143230778 vfunc 0x2e0 and sub_1405cab50, then releases the held ref.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140913be0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140913be0_self {
    unsigned char _pad_0[0x78];
    void* entries;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x8];
    unsigned int entryCount;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140913be0_self) == 0x90, "Struct_140913be0_self layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" char DAT_143256180[];
extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct Release {
    char* p;
    ~Release() {
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((r & 0x3ff) == 0) {
                char* o = p + 0x20;
                ((NiRefObject*)o)->DeleteThis();
            }
        }
    }
};
}

extern "C" int sub_140913be0(Struct_140913be0_self* self) {
    char* heldRef = 0;  // src: GUESS (medium) out-param filled by sub_14017ebe0
    char outObj;  // src: GUESS (medium) out buffer passed to vfunc 0x2b0
    BSPointerHandleManagerInterface_GetSmartPointer(ContainerMenu_hContainerRef, &heldRef);
    Release heldGuard{heldRef};  // src: GUESS (medium) releases held ref at scope exit
    TESObjectREFR* heldCopy = (TESObjectREFR*)heldRef;  // src: GUESS (medium) copy of the held ref
    TESObjectREFR* target = 0;  // src: GUESS (low) entry with kind byte 0x3e
    if (heldRef && heldRef[0x1a] == 0x3e)
        target = (TESObjectREFR*)heldRef;
    unsigned index;  // src: GUESS (high) loop counter over self's array
    for (index = 0; index < self->entryCount; ++index) {
        char** entries = (char**)self->entries;  // src: GUESS (medium) entry array at self+0x78
        TESForm* entry = (TESForm*)entries[index];  // src: GUESS (medium) current entry
        if (entry && (char)entry->formType == 0x2e && target) {
            char ok = (*(char (**)(char*))(*(char**)entry + 0x308))((char*)entry);  // src: GUESS (low) vfunc 0x308 result flag
            if (ok) {
                PlayerCharacter* mgrOwner = g_pPlayer;  // src: GUESS (low) global manager object
                MagicCaster* dispatchMgr = (MagicCaster*)(((void* (*)(void*, int))(*(const PlayerCharacter_vtbl**)(mgrOwner))->GetMagicCaster)(mgrOwner, 3));  // src: GUESS (low) manager from vfunc 0x2e0
                dispatchMgr->ProcessQuickRelease((long long*)entry, (long long*)target, 0, 0);
                heldCopy->RemoveItem((unsigned int*)&outObj, entry, 1, 0, 0, 0, 0, 0);
            }
        }
    }
    return 0;
}
