// name: ReleaseStaticEventSources  // src: GUESS (confidence: low) (three guarded release sequences on globals, each zeroing a dword and calling ca0/f30; static_init fo)
// Three guarded release sequences over globals 0x1431a5770/58/40 (call ed0 on holder, zero dword, call ca0, call f30).
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long DAT_1431a5770;
extern "C" unsigned int DAT_1431a5780;
extern "C" long long DAT_1431a5758;
extern "C" unsigned int DAT_1431a5768;
extern "C" long long DAT_1431a5740;
extern "C" unsigned int DAT_1431a5750;

extern "C" void sub_141747e00() throw(...) {
  try {
    if (LocationCleared_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&LocationCleared_GetEventSource_static_BSTArrayHeapAllocator_2);
      LocationCleared_GetEventSource_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&LocationCleared_GetEventSource_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor((void*)&LocationCleared_GetEventSource_static_BSTArrayHeapAllocator_2);
    __nop();
    if (LocationCleared_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&LocationCleared_GetEventSource_static_BSTArrayHeapAllocator);
      LocationCleared_GetEventSource_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&LocationCleared_GetEventSource_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor((void*)&LocationCleared_GetEventSource_static_BSTArrayHeapAllocator);
    __nop();
    if (LocationCleared_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&LocationCleared_GetEventSource_static_data);
      LocationCleared_GetEventSource_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&LocationCleared_GetEventSource_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&LocationCleared_GetEventSource_static_data);
    __nop();
  } catch (...) {
    throw;
  }
}
