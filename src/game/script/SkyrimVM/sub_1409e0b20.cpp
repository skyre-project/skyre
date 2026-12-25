// name: SkyrimVM::ProcessEvent  // src: EXE (TESAmiiboForcedStopDetectionEvent sink at SkyrimVM+0x188, vtable vtbl_141991a50 slot 1)
// sub_1409e0b20: tells the scripts on the player that the search for amiibo figures was stopped: OnAmiiboForcedStopDetection.
// The event only exists on the Nintendo Switch.
#include "bsscript_variable.h"
#include "game_memory.h"
#include "types/BSScript__IFunctionArguments.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter::GetSingleton()
extern "C" int DAT_143259550;  // the guard of the name
extern "C" const char* DAT_143259548;  // the event's name, a BSFixedString
extern "C" void* vtbl_141840210[];  // BSScript::ZeroFunctionArguments
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void BSFixedString_Release_On_ae180();  // 1417ae180: destroys the name at exit
extern "C" void BSScript_ZeroFunctionArguments_dtor(void* arguments);  // 141496cf0: IFunctionArguments::~IFunctionArguments

namespace {
const unsigned int kAllocationTag_Script = 0x14;  // src: GUESS (confidence: medium) (all script code runs under it)

// An event without arguments
struct ZeroArguments {
    void* vtable = vtbl_141840210;
    __forceinline ~ZeroArguments() { BSScript_ZeroFunctionArguments_dtor(&vtable); }
};

__forceinline uint64_t HandleOf(BSScript__IVirtualMachine* impl, PlayerCharacter* player) {
    auto* policy = (BSScript__IObjectHandlePolicy*)impl->GetObjectHandlePolicy1();
    return policy->GetHandleForObject(player->formType, player);
}
}

extern "C" int sub_1409e0b20(BSTEventSinkT<TESAmiiboForcedStopDetectionEvent>* sink /* src: GUESS (high) */) {
    InitStaticOnce(&SkyrimVM_ProcessEvent_e0b20_guard, [] {
        BSFixedString_ctor_b0f90(&g_strOnAmiiboForcedStopDetection, "OnAmiiboForcedStopDetection");
        crt_atexit(BSFixedString_Release_On_ae180);
    });
    game::AllocationTag tag(kAllocationTag_Script);
    SkyrimVM* vm = static_cast<SkyrimVM*>(sink);
    const uint64_t handle = HandleOf(vm->impl, g_pPlayer);  // src: GUESS (high)
    ZeroArguments arguments;
    ((BSScript__IVirtualMachine*)vm->impl)->SendEvent(handle, &g_strOnAmiiboForcedStopDetection, &arguments);
    vm->RelayEvent((void*)handle, &g_strOnAmiiboForcedStopDetection, &arguments.vtable, nullptr);
    return 0;
}
