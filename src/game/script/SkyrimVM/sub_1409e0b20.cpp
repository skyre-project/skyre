// name: SkyrimVM::ProcessEvent  // src: EXE (TESAmiiboForcedStopDetectionEvent sink at SkyrimVM+0x188, vtable vtbl_141991a50 slot 1)
// sub_1409e0b20: tells the scripts on the player that the search for amiibo figures was stopped: OnAmiiboForcedStopDetection.
// The event only exists on the Nintendo Switch.
#include "crt_static_once.h"
#include "game_memory.h"
#include "types/BSScript__IFunctionArguments.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "types/SkyrimVM.h"
#include "static_fixed_name.h"
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;  // PlayerCharacter::GetSingleton()
extern "C" void* vtbl_141840210[];  // BSScript::ZeroFunctionArguments
extern "C" void BSScript_ZeroFunctionArguments_dtor(void* arguments);  // 141496cf0: IFunctionArguments::~IFunctionArguments

namespace {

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

extern "C" int sub_1409e0b20(BSTEventSinkT<TESAmiiboForcedStopDetectionEvent>* sink /* src: GUESS (high) */) throw(...) {
    static StaticFixedName name("OnAmiiboForcedStopDetection");
    AutoMemContext tag(MC_VM_SYSTEM);
    SkyrimVM* vm = static_cast<SkyrimVM*>(sink);
    const uint64_t handle = HandleOf(vm->impl, g_pPlayer);  // src: GUESS (high)
    ZeroArguments arguments;
    ((BSScript__IVirtualMachine*)vm->impl)->SendEvent(handle, &name, &arguments);
    vm->RelayEvent((void*)handle, &name, &arguments.vtable, nullptr);
    return 0;
}
