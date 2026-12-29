// name: UISaveLoadManager::RegisterCallbacks  // src: GUESS (confidence: medium) (registers PopulateCharacterList and the other save and load functions)
// sub_1409908a0: registers save/load menu GFx callbacks on the movie view object
#include "types/GMemoryHeap.h"
#include "types/UISaveLoadManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_GFxStrTemp_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GFxStrTemp_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" long long UISaveLoadManager_SetEntryListCallback(char* args);  // 140990d80
extern "C" unsigned int UISaveLoadManager_SaveListChanged();  // 140990dd0
extern "C" void sub_140990e00(char* a);
extern "C" void sub_140990e10(char* a);
extern "C" __int64 sub_140990e20(char* self);
extern "C" void sub_140990e90(char* a);
extern "C" char UISaveLoadManager_SaveGameCallback(char* self);  // 140990ea0
extern "C" void sub_140990f20(char* a);
extern "C" void sub_140990f30(char* a);
extern "C" void sub_140990f40(char* a);
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860

extern "C" char str_141985240[];
extern "C" char str_141985258[];
extern "C" char str_14198526c[];
extern "C" char str_141985274[];
extern "C" char str_141846dd8[];
extern "C" char str_141846e08[];
extern "C" char str_141985280[];
extern "C" char str_141985298[];
extern "C" char str_1419852a8[];
extern "C" char str_1419852b8[];
extern "C" char str_1419852c8[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct GFxStrTemp {
    void* ptr;

    __forceinline GFxStrTemp(const char* s) {
        GString_ctor_fc860(&ptr, s);
    }

    __forceinline ~GFxStrTemp() {
        char* node = (char*)((uintptr_t)ptr & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_GFxStrTemp_node*)node)->unk08[0], -1) == 1) {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            heap->vtbl->Free(heap, node);
        }
    }
};

struct RegTarget {
    void** vtbl;

    __forceinline void Reg(const GFxStrTemp& name, void* fn) {
        (*(void (**)(RegTarget*, const GFxStrTemp*, void*))((char*)vtbl + 8))(this, &name, fn);
    }
};

}  // namespace

extern "C" void sub_1409908a0(UISaveLoadManager* self, RegTarget* a2) {
    (void)((void*)self);
    a2->Reg(GFxStrTemp(str_PopulateCharacterList), (void*)UISaveLoadManager_SetEntryListCallback);
    a2->Reg(GFxStrTemp(str_CharacterSelected), (void*)sub_140990e00);
    a2->Reg(GFxStrTemp(str_SAVE), (void*)sub_140990f40);
    a2->Reg(GFxStrTemp(str_LOAD), (void*)sub_140990f40);
    a2->Reg(GFxStrTemp(str_SaveGame), (void*)sub_140990f30);
    a2->Reg(GFxStrTemp(str_LoadGame), (void*)sub_140990f20);
    a2->Reg(GFxStrTemp(str_PrepSaveGameScreenshot), (void*)UISaveLoadManager_SaveGameCallback);
    a2->Reg(GFxStrTemp(str_IsOKtoLoad), (void*)sub_140990e90);
    a2->Reg(GFxStrTemp(str_DeleteSave), (void*)sub_140990e10);
    a2->Reg(GFxStrTemp(str_ORBISDeleteSave), (void*)sub_140990e20);
    a2->Reg(GFxStrTemp(str_ForceStopSaveListLoading), (void*)UISaveLoadManager_SaveListChanged);
}
