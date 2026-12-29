// name: AddToContainer_Execute  // src: EXE (script command table entry 14208a0c0 "AddToContainer": its execute function)
// sub_14035a500: binds an object to a resolved handle (rebind/notify on change) and returns success.
#include "types/NiRefObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESContainer.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESBoundObject;
struct TESContainer;
struct TESObjectREFR;

// Opaque_14035a500_oldOwner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14035a500_oldOwner;

namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if ((((unsigned)old - 1u) & 0x3FFu) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" bool InventoryChanges_RemoveReference(void* self, TESObjectREFR* obj, Actor* arg3, char flag);  // 140230cc0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void HUDMenu_ShowPlayerItemMessage(TESBoundObject* item, unsigned int n, bool added, bool notify, const char* name);  // 140935d60
extern "C" TESContainer* TESObjectREFR_GetCalcLevel_e8660(TESObjectREFR* h);  // 1402e8660
extern "C" void TESObjectREFR_MarkAsPickedUp(TESObjectREFR* self);  // 1402f38a0
extern "C" long long TESObjectREFR_AddReferenceItem(TESObjectREFR* h, TESObjectREFR* self, int n, unsigned char a, char b);  // 1402e7b60
extern "C" long long DAT_1431df300;

extern "C" bool sub_14035a500(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, Script* activeScript /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, int* offset /* src: GUESS (low) */) {
    int suppressMsg = 0;  // src: GUESS (low) -- the 2nd extracted argument (retail [rsp+0x50], passed as stack slot 4)
    long long newOwner = 0;  // src: GUESS (medium) -- resolved handle, compared against DAT_1431df300
    if (!Script_ParseParameters((char*)self, (char*)scriptData, (unsigned*)offset, refr, (long long)sourceRef, activeScript, (long long)locals, &newOwner, &suppressMsg))
        return false;
    if (refr && TESContainer_ContainerCanHoldType(*(char*)((char*)refr->data.objectReference + 0x1a)) && newOwner && TESObjectREFR_GetCalcLevel_e8660((TESObjectREFR*)newOwner)) {
        unsigned handle;  // src: GUESS (medium) -- +0x70 handle of refr
        ExtraDataList_GetContainerReferenceHandle((char*)refr + 0x70, &handle);
        char* oldOwner = 0;  // src: GUESS (medium) -- current holder resolved from handle
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &oldOwner);
        RefGuard guard;  // src: GUESS (low) -- releases oldOwner's ref on scope exit
        guard.p = oldOwner;
        Opaque_14035a500_oldOwner* oldOwnerRaw = (Opaque_14035a500_oldOwner*)oldOwner;  // src: GUESS (low)
        if ((long long)oldOwnerRaw != newOwner) {
            if (oldOwnerRaw) {
                unsigned long long oldOwnerLink = TESObjectREFR_GetInventoryChanges((char*)oldOwnerRaw);  // src: GUESS (low)
                if (oldOwnerLink)
                    InventoryChanges_RemoveReference((long long**)oldOwnerLink, refr, (Actor*)newOwner, 0);
            } else {
                TESObjectREFR_MarkAsPickedUp(refr);
                TESObjectREFR_AddReferenceItem((TESObjectREFR*)newOwner, refr, 1u, true, false);
            }
            if (newOwner == TESObjectREFR_pPlayerRefr && !suppressMsg)
                HUDMenu_ShowPlayerItemMessage(refr->data.objectReference, 1u, true, true, nullptr);
        }
    }
    return true;
}
