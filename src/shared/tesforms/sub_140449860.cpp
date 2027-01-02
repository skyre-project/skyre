// name: BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit> >::QInstance: function-local static of 0x1a0 bytes, a table of 16 creators; callers look a world location type up in it by name; stands between functions of IAIWorldLocation)
// sub_140449860 -- function-local-static getter: lazily initialises the global object at
// DAT_1431e77a0 under the thread-safe-static guard DAT_1431e7948 (inline init: zero a 0x1a0
// region at +8, clear qword +0xc / dword +0x14, vtable-ish ptr DAT_1420b0f08 at +0x18, clear
// qword +0x1a0; registers atexit dtor_14178af70) and returns the object.
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_14178af70(void);
void* memset(void*, int, unsigned long long);
}

extern "C" void* sub_140449860(void) noexcept {
    return creator_managers::WorldLocations::GetSingleton();
}
