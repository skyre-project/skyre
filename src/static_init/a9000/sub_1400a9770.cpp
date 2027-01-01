// name: AutoRegisterMovementAgentCreator_MovementTweenerAgentAnimationDriven_Init  // src: GUESS (confidence: medium) (vtable labels name the AnimationDriven creator; callee sub_1407aad00 yields the "Animation Driven" key)
#include "creator_managers.h"

extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00();  // 1407aad00
extern "C" auto_register::Creator DAT_14324fe80;
extern "C" char vtbl_141931eb8[];
extern "C" char vtbl_141931ef8[];
extern "C" void sub_14179e190();

extern "C" void sub_1400a9770() {
    {
        void*& key = *(void**)MovementTweenerAgentAnimationDriven_GetAgentType_aad00();
        DAT_14324fe80.vftable = vtbl_141931eb8;
        DAT_14324fe80.Register<creator_managers::MovementAgents>(key);
        DAT_14324fe80.vftable = vtbl_141931ef8;
        creator_managers::SetMovementAgentSaveNumber((char)137, &key);
    }
    crt_atexit(sub_14179e190);
}
