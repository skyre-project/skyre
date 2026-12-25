// name: InitStaticSmartPtrSlots  // src: GUESS (confidence: low) (three slots each release-if-set, zero a dword, then call ca0/f30; looks like static init of globals)
// Guarded three-slot reset: release-if-set, zero dword, then call ca0/f30 on each slot.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143244f80;
extern "C" unsigned DAT_143244f90;
extern "C" void* DAT_143244f68;
extern "C" unsigned DAT_143244f78;
extern "C" void* DAT_143244f50;
extern "C" unsigned DAT_143244f60;

extern "C" void sub_14179b420() {
    try {
        if (DAT_143244f80) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_143244f80);
            DAT_143244f90 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_143244f90);
        BSTArrayHeapAllocator_dtor((void*)&DAT_143244f80);

        if (DAT_143244f68) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_143244f68);
            DAT_143244f78 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_143244f78);
        BSTArrayHeapAllocator_dtor((void*)&DAT_143244f68);

        if (GetEscapeStateSingleton_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&GetEscapeStateSingleton_static_data);
            DAT_143244f60 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_143244f60);
        BSTArrayHeapAllocator_dtor((void*)&GetEscapeStateSingleton_static_data);
    } catch (...) {
        throw;
    }
}
