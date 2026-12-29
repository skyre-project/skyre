// name: SameSexAsPC_Condition  // src: EXE (script command table entry 1420814c0 "SameSexAsPC": its condition function)
// SameSex check: sets *a4 to 1.0 on a same-sex match and logs when the TLS debug flag is set; returns 1.
#include "types/PlayerCharacter.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESNPC;
struct PlayerCharacter;

// Opaque_140331500_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331500_arg2;

// Opaque_140331500_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331500_arg3;

extern "C" int TESActorBase_GetSex(TESNPC* a);  // 1403afeb0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837030[];

extern "C" char sub_140331500(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140331500_arg2* arg2 /* src: GUESS (low) */, Opaque_140331500_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium) (global player ref)
    TESBoundObject* playerForm = 0;  // src: GUESS (medium) (form from player ref)
    TESBoundObject* selfForm = 0;  // src: GUESS (medium) (form from self ref)
    *(unsigned long long*)outValue = 0;
    if (self) {
        TESBoundObject* formPtr = self->data.objectReference;  // src: GUESS (medium) (base form of self)
        if ((char)formPtr->formType == 0x2b)
            selfForm = formPtr;
    }
    if (playerRef && ((char*)*(char**)&playerRef->data.objectReference)[0x1a] == 0x2b)
        playerForm = playerRef->data.objectReference;
    if (selfForm && playerForm) {
        int keyPlayer = TESActorBase_GetSex((TESNPC*)playerForm);  // src: GUESS (low) (hash of player form)
        if (TESActorBase_GetSex((TESNPC*)selfForm) == keyPlayer)
            *(unsigned long long*)outValue = 0x3FF0000000000000ULL;
    }
    char* tebTls = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS base from GS)
    char* tlsBlock = *(char**)(tebTls + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread block)
    if (tlsBlock[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_SameSexF, *outValue);
    return 1;
}
