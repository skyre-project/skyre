// name: ReleaseGlobalSingleton  // src: GUESS (confidence: low) (tears down member subobjects at fixed offsets, frees a 0x348-byte block, then nulls the global; owni)
// sub_140615570: tear down global singleton at DAT_143223e18 (member cleanups, free 0x348-byte object, clear global)
#include "types/BGSSaveLoadGame.h"
#include <windows.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

// Opaque_140615570_sub330: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140615570_sub330;

extern "C" BGSSaveLoadGame* DAT_143223e18;

extern "C" long long BGSSaveLoadChangesMap_dtor(void* p);  // 140613050
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long sub_140612e60(void*);
extern "C" long long BGSSaveLoadHistory_dtor(void* p);  // 14061f7c0
extern "C" long long BGSSaveLoadFormIDMap_dtor(void* p);  // 140614b40
extern "C" void BGSSaveLoadQueuedSubBufferMap_dtor(void* p);  // 140638900
extern "C" long long BSTHashMap_dtor_93b10(void* p);  // 140293b10
extern "C" long long sub_140631740(void* p);
extern "C" void sub_14061b060(void* p);
extern "C" void TESFileCollection_dtor(void* p);  // 1401c6a00

typedef void (*fn_p)(void*);
typedef void (*fn_pu)(void*, unsigned int);

extern "C" void sub_140615570() {
    BGSSaveLoadGame* singleton = pSaveLoadGame;  // src: GUESS (medium)
    if (singleton) {
        // sub-object at +0x330 is released first, then its storage is freed
        Opaque_140615570_sub330* sub330 = (Opaque_140615570_sub330*)singleton->changesMap;  // src: GUESS (low)
        if (sub330) {
            BGSSaveLoadChangesMap_dtor(sub330);
            ((fn_pu)operator_delete_sized)(sub330, 0x38);
        }
        if (singleton->loadFormData.data) {
            BSTArrayHeapAllocator_Deallocate(&singleton->loadFormData);
            singleton->loadFormData.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&singleton->loadFormData.size);
        BSTArrayHeapAllocator_dtor(&singleton->loadFormData);
        BGSSaveLoadHistory_dtor(&singleton->history);
        BGSSaveLoadFormIDMap_dtor(&singleton->formIDMap);
        BGSSaveLoadQueuedSubBufferMap_dtor(&singleton->queuedSubBuffersMap);
        sub_140612e60(&singleton->reconstructFormsMap);
        BSTHashMap_dtor_93b10((char*)SCATTER_BODY(&singleton->changedFormIDs));
        sub_140631740(&singleton->references);
        sub_14061b060((char*)SCATTER_BODY(&singleton->queuedInitPackageLocations));
        BGSSaveLoadFormIDMap_dtor(&singleton->worldspaceFormIDMap);
        TESFileCollection_dtor(singleton);
        // the singleton block itself is 0x348 bytes; free it after its members are torn down
        ((fn_pu)operator_delete_sized)(singleton, 0x348);
    }
    pSaveLoadGame = 0;
}
