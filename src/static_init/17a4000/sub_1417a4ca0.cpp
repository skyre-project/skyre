// name: ShutdownStaticObjectArray  // src: GUESS (confidence: low) (loops 0x100-byte elements calling two teardowns each, then frees the global array and zeroes its cou)
// Walks the 0x100-byte object array at DAT_143256070, runs two sub-teardowns per element, then releases the array.
#include "global_names.h"  // global names
extern "C" void* DAT_143256070;
extern "C" unsigned int DAT_143256080;

extern "C" void Script_dtor_42ac0(void*);  // 140342ac0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417a4ca0() {
  char* v0 = (char*)g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator;
  if (v0) {
    if (BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray) {
      unsigned int v1 = BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray;
      do {
        Script_dtor_42ac0(v0 + 0x80);
        Script_dtor_42ac0(v0);
        v0 += 0x100;
        --v1;
      } while (v1);
    }
    BSTArrayHeapAllocator_Deallocate((void**)&g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator);
    BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray = 0;
    BSTArrayBase_dtor_e0ca0((void*)&BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray);
  }
  BSTArrayHeapAllocator_dtor();
}
