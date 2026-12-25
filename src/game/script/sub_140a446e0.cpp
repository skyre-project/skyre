// name: Papyrus_ObjectReference_Activate  // src: EXE (Papyrus native registration "ObjectReference"."Activate")
// Action-ref dispatch: forwards non-null ref to sub_1402f11b0 (TESObjectREFR::ActivateRef), else logs "Action ref cannot be None" via vtable and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
extern "C" char TESObjectREFR_ActivateRef(TESObjectREFR* a, __int64 b, __int64 c, __int64 d, int e, char f);  // 1402f11b0

// Vtable slot 2 is used for the log call; the object's class is not known from the headers.
extern "C" char sub_140a446e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned logFlags /* src: GUESS (low) */, TESObjectREFR* actionArg /* src: GUESS (low) */, TESObjectREFR* actionRef /* src: GUESS (medium) */, char keepFlag /* src: GUESS (low) */) {
    if ((__int64)actionRef)
        return TESObjectREFR_ActivateRef(actionArg, (__int64)actionRef, 0, 0, 1, keepFlag);
    self->PostErrorToLogger_2("Action ref cannot be None", logFlags, 2);
    return 0;
}
