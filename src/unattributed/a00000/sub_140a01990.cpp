// name: Papyrus_Actor_PlaySubGraphAnimation  // src: EXE (Papyrus native registration "Actor"."PlaySubGraphAnimation")
// locals: src: GUESS (confidence: medium) (named from their use)
// Sends an animation graph event via the actor's AnimGraphManager; formats an error if the event fails.
#include "polymorphic_object.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSAnimationGraphManager;
struct BSScript__IVirtualMachine;
struct TESForm;

// Opaque_140a01990_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a01990_a4;

struct VObj;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned char BSAnimationGraphManager_SendEventToSubManagers(BSAnimationGraphManager* a, void* b);  // 140bc1600
extern "C" char DAT_1419957a8[];
extern "C" char DAT_1419957d8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a01990(BSScript__Internal__VirtualMachine* self, unsigned stackId /* src: GUESS (medium) */, Actor* actor, Opaque_140a01990_a4* eventName /* src: GUESS (medium) */)  // rcx = VM, edx = stack ID, r8 = actor (retail: mov rbx,r8; lea rcx,[r8+0x38]), r9 = event name
{
    void* managerHolder[2];
    char Buffer[1024];
    void* eventString;
    managerHolder[1] = (void*)0xFFFFFFFFFFFFFFFEULL;
    managerHolder[0] = 0;
    char* sub = (char*)actor + 0x38;
    if ((*(unsigned char (**)(void*, void**))(*(char**)sub + 0x10))(sub, managerHolder)) {
        BSFixedString_ctor_b1040(&eventString, eventName);
        if (!BSAnimationGraphManager_SendEventToSubManagers((BSAnimationGraphManager*)managerHolder[0], &eventString)) {
            crt_sprintf_s_18990(Buffer, 0x400, str_FailedToSendEventSForUnspecifiedReasons, eventString);
            SkyrimScript_LogFormError(actor, Buffer, self, stackId, 2);
        }
        BSFixedString_Release(&eventString);
    } else {
        SkyrimScript_LogFormError(actor, str_ActorDidNotHaveAValidAnimationGraphManager, self, stackId, 2);
    }
    void* manager = managerHolder[0];
    if (manager) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)manager + 8), -1) == 1)
            ((PolymorphicObject*)manager)->DeletingDtor(1);
    }
}
