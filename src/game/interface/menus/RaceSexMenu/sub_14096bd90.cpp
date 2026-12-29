// name: RaceSexMenu::RefreshPlayerModel  // src: GUESS (confidence: low) (calls Update3DModel_Impl on the global actor's process after a form change, then releases a refcount)
// sub_14096bd90: flush/refresh gate on global ctx; conditional handler dispatch then refcounted release.
#include "types/PlayerCharacter.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSAnimationGraphManager.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct TESActorBase;
struct PlayerCharacter;

extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);  // 14069dcd0
extern "C" void AIProcess_Update3DModel_Impl(AIProcess* param_1, void* param_2);  // 1406f6720
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" int sub_140972150(char** a1);
extern "C" long long BSAnimationGraphManager_ForEachAnimationGraph_723f0(long long a, void* b);  // 1409723f0

extern "C" long long sub_14096bd90() {
    TESForm* form = (TESForm*)Actor_GetActorBase(g_pPlayer);  // src: GUESS (medium)
    form->AddChange(0x800);
    PlayerCharacter* actor = g_pPlayer;  // src: GUESS (medium)
    AIProcess_Set3DUpdateFlag(actor->currentProcess, (char*)4);
    AIProcess_Update3DModel_Impl(actor->currentProcess, g_pPlayer);
    BSAnimationGraphManager* outRef = 0;  // src: GUESS (low) [retyped outRef -> BSAnimationGraphManager: GUESS (confidence: low), read off the code]
    IAnimationGraphManagerHolder* subObj = &static_cast<IAnimationGraphManagerHolder&>(*(Actor*)actor);  // src: GUESS (low)
    long long result = ((long long (*)(void*, long long*))(*(const IAnimationGraphManagerHolder_vtbl**)subObj)->GetAnimationGraphManagerImpl)(subObj, (long long*)&outRef);
    if ((char)result)
        result = BSAnimationGraphManager_ForEachAnimationGraph_723f0((long long)outRef, (void*)sub_140972150);
    BSAnimationGraphManager* obj = outRef;  // src: GUESS (low)
    if (outRef) {
        // release the reference; dispatch the final destroy when the count hits zero
        result = (long)_InterlockedExchangeAdd((volatile long*)&outRef->_refCount, -1);
        if ((int)result == 1)
            return ((long long (*)(void*, long long))(*(const BSAnimationGraphManager_vtbl**)obj)->__vecDelDtor)(obj, 1);
    }
    return result;
}
